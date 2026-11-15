/* square @ 0xc5f103c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 square(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 in_r3;
  
  iVar3 = _DAT_0c5f1080;
  iVar2 = func_0x0c31b258(_DAT_0c5f1084,_DAT_0c5f1080,0x40,in_r3,in_r3);
  uVar1 = _DAT_0c5f1084;
  if (iVar2 == 0x40) {
    *(undefined1 *)(iVar3 + 0xd) = 0;
    *(undefined1 *)(iVar3 + 10) = 0;
    *(undefined1 *)(iVar3 + 8) = 0;
    *(undefined2 *)(iVar3 + 3) = 0;
    *(undefined1 *)(iVar3 + 5) = 0;
    iVar3 = func_0x0c5f7b0c(uVar1,iVar3,0x40);
    if (iVar3 == 0) {
      func_0x0c5ed2f0(uRam0c5f1088);
      return 1;
    }
  }
  func_0x0c5ed2f0(uRam0c5f108c);
  return 0;
}

