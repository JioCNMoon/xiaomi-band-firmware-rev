// FUN_0c6120c4 @ 0xc6120c4  (thumb)

undefined4 FUN_0c6120c4(undefined4 param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 < 7) {
    uVar1 = FUN_0c5f6ed4();
    FUN_0c90cda8();
    iVar2 = param_3 + param_2 * 0x1c;
    FUN_0c5f6f20(uVar1,0,*(undefined4 *)(iVar2 + 0x10),0,0,*(undefined1 *)(iVar2 + 0x18),
                 *(undefined1 *)(iVar2 + 0x20));
    FUN_0c611eac(uVar1,param_2,param_2 * 0x1c + 0x10 + param_3);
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


