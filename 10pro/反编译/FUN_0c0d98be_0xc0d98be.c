// FUN_0c0d98be @ 0xc0d98be  (thumb)

undefined4
FUN_0c0d98be(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            float param_7,float param_8,undefined4 param_9)

{
  undefined4 uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  
  if (param_7 == param_5 || param_7 < param_5 != (NAN(param_7) || NAN(param_5))) {
    if (param_8 == param_6 || param_8 < param_6 != (NAN(param_8) || NAN(param_6))) {
      bVar2 = param_7 < param_4;
      bVar3 = param_7 == param_4;
      bVar4 = NAN(param_7) || NAN(param_4);
      if (!bVar3 && bVar2 == bVar4) {
        param_9 = 3;
      }
    }
    else {
      bVar2 = param_7 < param_1;
      bVar3 = param_7 == param_1;
      bVar4 = NAN(param_7) || NAN(param_1);
      if (!bVar3 && bVar2 == bVar4) {
        param_9 = 1;
      }
    }
    if (bVar3 || bVar2 != bVar4) {
      param_9 = 4;
    }
    return param_9;
  }
  if (param_8 != param_6 && param_8 < param_6 == (NAN(param_8) || NAN(param_6))) {
    if (param_7 == param_2 || param_7 < param_2 != (NAN(param_7) || NAN(param_2))) {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
    return uVar1;
  }
  if (param_7 == param_3 || param_7 < param_3 != (NAN(param_7) || NAN(param_3))) {
    uVar1 = 3;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}


