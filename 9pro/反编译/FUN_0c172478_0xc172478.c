// FUN_0c172478 @ 0xc172478  (thumb)

undefined4 FUN_0c172478(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined8 uVar3;
  undefined1 auStack_30 [24];
  
  if (param_4 == -1) {
    FUN_0c14e910(param_1,auStack_30,0);
    FUN_0c14e63a(auStack_30,0x2f);
    uVar3 = FUN_0c14ec14(param_1,extraout_r1,param_3,0xffffffff,0x6e);
    uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar2 = FUN_0c14e810(auStack_30,uVar1,(int)uVar3,uVar1);
    if (iVar2 == 0) {
      FUN_0c14e63a(auStack_30,0x2f);
      uVar3 = FUN_0c14ec14(param_1,extraout_r1_00,param_3,0xffffffff,0x6f);
      uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar2 = FUN_0c14e810(auStack_30,uVar1,(int)uVar3,uVar1);
      if (iVar2 == 0) {
        uVar1 = FUN_0c14efb0(auStack_30);
        return uVar1;
      }
    }
    FUN_0c14b038(auStack_30);
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0c14d2cc();
  }
  return uVar1;
}


