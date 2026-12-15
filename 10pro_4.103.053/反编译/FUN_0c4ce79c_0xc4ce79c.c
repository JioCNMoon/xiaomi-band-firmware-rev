// FUN_0c4ce79c @ 0xc4ce79c  (thumb)

void FUN_0c4ce79c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auStack_29 [5];
  
  uVar6 = FUN_0c4c225c(param_2);
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  if ((int)uVar6 != 0) {
    iVar5 = 0;
    do {
      uVar7 = FUN_0c4c22f4(param_2,uVar3,param_3,param_4,iVar5);
      uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
      uVar3 = (undefined4)uVar7;
      uVar7 = FUN_0c4c0fec();
      iVar1 = (int)((ulonglong)uVar7 >> 0x20);
      if ((int)uVar7 != 0) {
        uVar7 = FUN_0c4c1d88(param_2,0x2ccd0384,uVar3,uVar4,0x2ccd0384);
        iVar1 = (int)((ulonglong)uVar7 >> 0x20);
        if ((int)uVar7 != 0) {
          iVar1 = FUN_0c4c21f4(param_2,iVar1,uVar3,uVar4,0x2ccd0384);
          if (iVar1 != 0) {
            auStack_29[0] = 0;
            uVar2 = FUN_0c4cdef0(param_1,iVar1,auStack_29);
            FUN_0c4c19e0(param_2,iVar1);
            uVar7 = FUN_0c4c642c(param_2,extraout_r1_00,uVar3,uVar4);
            uVar8 = FUN_0c4c0ef4();
            if ((int)uVar8 == 0) {
              FUN_0c4c2014(param_2,0x2ccd0384,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x2ccd0384,
                           uVar2);
            }
            else {
              FUN_0c4c2014(param_2,(int)((ulonglong)uVar8 >> 0x20),uVar3,uVar4,0x2ccd0384,uVar2);
            }
            FUN_0ca57f88(uVar2);
            iVar1 = extraout_r1_01;
          }
        }
      }
      iVar5 = iVar5 + 1;
      FUN_0c4c1044(param_2,iVar1,uVar3,uVar4);
      uVar3 = extraout_r1;
    } while ((int)uVar6 != iVar5);
  }
  return;
}


