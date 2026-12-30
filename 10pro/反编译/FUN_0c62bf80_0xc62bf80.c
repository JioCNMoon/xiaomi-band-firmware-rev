// FUN_0c62bf80 @ 0xc62bf80  (thumb)

undefined4 FUN_0c62bf80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar2 = FUN_0c6090a4();
  FUN_0c60a3cc(param_1,iVar2,1);
  FUN_0c609128(param_1,1);
  iVar1 = iVar2 >> 0x1f;
  uVar3 = extraout_r1;
  if (0 < iVar2) {
    iVar4 = iVar2;
    iVar5 = iVar1;
    do {
      FUN_0c60a7d8(param_1,1,iVar4,iVar5,param_4);
      bVar6 = iVar4 == 0;
      iVar4 = iVar4 + -1;
      iVar5 = iVar5 - (uint)bVar6;
      uVar3 = extraout_r1_00;
    } while (iVar5 != iVar1 - (uint)(iVar2 == 0) || iVar4 != 0);
  }
  FUN_0c609dbc(param_1,uVar3,iVar2,iVar1);
  FUN_0c60a6d8(param_1,1,0x2cca20d8);
  return 1;
}


