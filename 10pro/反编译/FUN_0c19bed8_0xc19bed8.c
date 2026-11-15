// FUN_0c19bed8 @ 0xc19bed8  (FUN_0c3a2658)

undefined4 FUN_0c19bed8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1 + 8;
  iVar4 = *(int *)(param_1 + 4);
  iVar1 = func_0x0c184a90(iVar3);
  if ((((iVar4 == iVar1) && (*(uint *)(param_1 + 4) < 0x401)) &&
      (iVar1 = func_0x0c184e54(iVar3,0,param_3,*(uint *)(param_1 + 4),param_4), 0 < iVar1)) &&
     (iVar1 = func_0x0c184964(iVar3,0), iVar1 != 0)) {
    param_1 = param_1 + 0x14;
    iVar1 = func_0x0c184e54(param_1,0);
    if (((0 < iVar1) && (uVar2 = func_0x0c184a80(iVar3), 0x7f < uVar2)) &&
       ((iVar1 = func_0x0c184964(param_1,0), iVar1 != 0 &&
        ((uVar2 = func_0x0c184a80(param_1), 1 < uVar2 &&
         (iVar1 = func_0x0c184db4(param_1,iVar3), iVar1 < 0)))))) {
      return 0;
    }
  }
  return 0xffffbe00;
}


