/* system_router_onDestroy @ 0xc3b4fc4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void system_router_onDestroy(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_r3;
  int unaff_r4;
  
  if (in_r3 != 0) {
    func_0x0c3b2628(*(undefined4 *)(unaff_r4 + 4),_DAT_0c3b5004,2);
    func_0x0c3b2410(*(undefined4 *)(unaff_r4 + 4),*(undefined4 *)(unaff_r4 + 0x18));
    uVar4 = uRam0c3b500c;
    uVar3 = uRam0c3b5008;
    uVar2 = uRam0c3b4ff4;
    *(undefined4 *)(unaff_r4 + 0x18) = 0;
    *(undefined1 *)(unaff_r4 + 0x42) = 0;
    func_0x0c130d74(6,uVar4,uVar2,uVar3);
  }
  iVar1 = iRam0c3b4ff0;
  func_0x0c130d74(6,uRam0c3b4ff8,uRam0c3b4ff4,*(undefined1 *)(unaff_r4 + 0x11));
  if ((*(char *)(iVar1 + 0x23) != '\x01') && (*(char *)(iVar1 + 0x24) != '\x01')) {
    return;
  }
  *(undefined4 *)(unaff_r4 + 8) = 0;
  *(undefined4 *)(unaff_r4 + 0xc) = 0xffffffff;
  *(undefined1 *)(unaff_r4 + 0x10) = 0;
  func_0x0c3b4658();
  return;
}

