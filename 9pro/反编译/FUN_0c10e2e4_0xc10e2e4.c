// FUN_0c10e2e4 @ 0xc10e2e4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c10e2e4(void)

{
  ushort uVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  
  scroll_end_handle();
  iVar4 = iRam200bbce0;
  if ((iRam200bbce0 != 0) && (iRam200bbbe8 != 0)) {
    *_FUN_0c10e334 = 0x304;
    piVar5 = piRam200bbd08;
    *piRam200bbd08 = iVar4;
    uVar3 = uRam200bbc31;
    iVar2 = iRam200bbbe8;
    piVar5[3] = iRam200bbbe8;
    *(undefined1 *)((int)piVar5 + 0xb75) = uVar3;
    if (iVar2 != 0) {
      uVar1 = *(ushort *)(iVar4 + 1);
      uRam200bcd4c = (ushort)((uVar1 & 0xff) << 8) | uVar1 >> 8;
      return 0;
    }
  }
  return 0xff;
}


