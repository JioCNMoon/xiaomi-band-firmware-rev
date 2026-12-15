// FUN_0c4f9750 @ 0xc4f9750  (thumb)

int FUN_0c4f9750(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar4 = FUN_0c4c0ef4(param_3,param_4);
  if ((int)uVar4 == 0) {
    iVar1 = FUN_0c4f0f80(param_1,(int)((ulonglong)uVar4 >> 0x20),param_3,param_4);
    if ((*(int *)(iVar1 + 0x148) != 0) && (uVar4 = FUN_0c4ee058(), (int)uVar4 != 0)) {
      iVar2 = FUN_0c4c1d88(param_1,(int)((ulonglong)uVar4 >> 0x20),param_7,param_8,0x2cc0915c);
      if (iVar2 != 0) {
        uVar4 = FUN_0c4c1798(param_1,0);
        FUN_0c4c1b5c(param_1,(int)((ulonglong)uVar4 >> 0x20),param_7,param_8,0x2cc0915c);
        FUN_0ca4ef40(3,0,0x2cc25dec,0x2cc25da4,0x2cb,0x2cc25da4,uVar4);
      }
    }
    uVar4 = FUN_0c4f94c8(param_1,iVar1,param_5);
    iVar1 = (int)uVar4;
    if (iVar1 != 0) {
      iVar2 = FUN_0c4c1014(param_1,(int)((ulonglong)uVar4 >> 0x20),param_9,param_10,param_7,param_8)
      ;
      if (iVar2 != 0) {
        uVar4 = FUN_0c4d4674(iVar1);
        uVar5 = FUN_0c4c225c(param_1,(int)((ulonglong)uVar4 >> 0x20),param_9,param_10);
        uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        if ((int)uVar5 != 0) {
          iVar2 = 0;
          do {
            uVar6 = FUN_0c4c22f4(param_1,uVar3,param_9,param_10,iVar2);
            uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
            uVar7 = FUN_0c4c2644(param_1,uVar3,(int)uVar6,uVar3,0);
            FUN_0c4c1044(param_1,(int)((ulonglong)uVar7 >> 0x20),(int)uVar6,uVar3);
            if ((int)uVar7 == 0) {
              FUN_0ca4ef40(3,0,0x2cc25e54,0x2cc25e3c,0x2af,0,iVar2);
              uVar3 = extraout_r1_00;
            }
            else {
              uVar3 = FUN_0c4ca2a8((int)uVar4,(int)uVar7);
              FUN_0c4d46a8(iVar1,uVar3);
              uVar3 = extraout_r1;
            }
            iVar2 = iVar2 + 1;
          } while ((int)uVar5 != iVar2);
        }
      }
      return iVar1;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc25dbc,0x2cc25da4,0x2c3,0x2cc25da4);
  }
  return 0;
}


