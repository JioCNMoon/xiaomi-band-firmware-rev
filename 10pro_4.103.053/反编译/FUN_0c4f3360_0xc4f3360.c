// FUN_0c4f3360 @ 0xc4f3360  (thumb)

undefined4
FUN_0c4f3360(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 auStack_24 [2];
  
  iVar1 = FUN_0c4c21f4(param_2);
  if ((iVar1 != 0) && (uVar2 = func_0x0c5975d8(), uVar2 < 0xff)) {
    auStack_24[0] = FUN_0c514b9c(iVar1);
    FUN_0c4f2bf4(*param_1,0x43,0xb7,5,auStack_24);
    FUN_0c4c19e0(param_2,iVar1);
  }
  uVar6 = FUN_0c4c204c(param_2,0x2ccd0384,param_3,param_4,0x2ccd0384);
  uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar3 = (undefined4)uVar6;
  iVar1 = FUN_0c4c1014(param_2,uVar4,uVar3,uVar4);
  if (iVar1 == 0) {
    return 1;
  }
  uVar6 = FUN_0c4c2570(param_2,0,uVar3,uVar4,0,0);
  uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
  if ((int)uVar6 != 0) {
    auStack_24[0] = FUN_0c514b9c();
    FUN_0c4f2bf4(*param_1,0x99,0xb7,5,auStack_24);
    FUN_0c4c19e0(param_2,(int)uVar6);
    uVar5 = extraout_r1;
  }
  FUN_0c4c1044(param_2,uVar5,uVar3,uVar4);
  return 1;
}


