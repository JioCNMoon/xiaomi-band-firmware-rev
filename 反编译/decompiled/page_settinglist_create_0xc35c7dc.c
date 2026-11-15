/* page_settinglist_create @ 0xc35c7dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void page_settinglist_create(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r3;
  int iVar3;
  int iVar4;
  
  uVar1 = _DAT_0c35c820;
  iVar4 = _DAT_0c35c81c + 0x66;
  iVar3 = _DAT_0c35c81c;
  do {
    while (iVar2 = func_0x0c35822c(*(undefined1 *)(iVar3 + -1),iVar3), iVar2 != 0) {
      iVar3 = iVar3 + 2;
      func_0x0c130d74(3,uVar1);
      if (iVar3 == iVar4) goto code_r0x0c35c80c;
    }
    iVar3 = iVar3 + 2;
  } while (iVar3 != iVar4);
code_r0x0c35c80c:
  func_0x0c130d74(6,uRam0c35c828,uRam0c35c824,0x33,in_r3);
  return;
}

