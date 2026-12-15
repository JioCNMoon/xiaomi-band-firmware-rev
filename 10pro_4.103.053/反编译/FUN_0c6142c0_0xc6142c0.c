// FUN_0c6142c0 @ 0xc6142c0  (thumb)

undefined4 FUN_0c6142c0(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 < *(int *)(param_3 + 0x14)) {
    uVar1 = FUN_0c5f6ed4();
    iVar3 = param_3 + param_2 * 0x1c;
    FUN_0c90cda8();
    FUN_0c5f6f20(uVar1,0,*(undefined4 *)(iVar3 + 0x18),0,0,*(undefined1 *)(iVar3 + 0x20),
                 *(undefined1 *)(iVar3 + 0x28));
    iVar2 = FUN_0c5f7a38(uVar1);
    FUN_0c5f7aa4(uVar1,0);
    if (*(int *)(iVar3 + 0x30) != 0) {
      func_0x0c5964a8(uVar1);
      func_0x0c5964a8(iVar2,*(undefined4 *)(iVar3 + 0x30));
      func_0x0c595e50(uVar1,*(undefined4 *)(iVar3 + 0x30),7,param_3);
      func_0x0c595e50(iVar2,*(undefined4 *)(iVar3 + 0x30),7,param_3);
    }
    if (iVar2 != 0) {
      func_0x0c5964b8(iVar2,4);
      if (*(int *)(param_3 + param_2 * 0x1c + 0x28) == 5) {
        FUN_0c88e544(*(undefined4 *)(param_3 + 0x10),iVar2);
      }
    }
    iVar2 = FUN_0c5f77ac(uVar1);
    if (iVar2 != 0) {
      FUN_0c909364(iVar2,0x20119f8c,0xff,0);
    }
    iVar2 = FUN_0c5f78a4(uVar1);
    if (iVar2 != 0) {
      FUN_0c909364(iVar2,0x20119f68,0x66,0);
    }
    return uVar1;
  }
  return 0;
}


