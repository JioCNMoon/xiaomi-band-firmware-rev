//  @ 0xc0e0b08  (thumb)

undefined4 FUN_0c0e0b08(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_2 == 0) {
    uVar2 = 6;
  }
  else {
    uVar3 = func_0x0c486004();
    uVar3 = func_0x0c4860d8((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x40590000,param_4);
    uVar4 = func_0x0c486004(param_2);
    func_0x0c48632c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                    (int)((ulonglong)uVar4 >> 0x20));
    fVar1 = (float)func_0x0c4866c8();
    if (fVar1 < 50.0) {
      uVar2 = 0;
    }
    else if ((fVar1 < 50.0 != NAN(fVar1)) || (60.0 < fVar1)) {
      if ((fVar1 == 60.0 || fVar1 < 60.0 != NAN(fVar1)) || (70.0 < fVar1)) {
        if ((fVar1 == 70.0 || fVar1 < 70.0 != NAN(fVar1)) || (80.0 < fVar1)) {
          if (fVar1 == 80.0 || fVar1 < 80.0 != NAN(fVar1)) {
            uVar2 = 5;
          }
          else if (fVar1 <= 90.0) {
            uVar2 = 4;
          }
          else {
            uVar2 = 5;
          }
        }
        else {
          uVar2 = 3;
        }
      }
      else {
        uVar2 = 2;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}


