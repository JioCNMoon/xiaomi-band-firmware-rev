// FUN_0c41279c @ 0xc41279c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c41279c(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r7;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    uVar2 = unaff_r7 + 2;
    if (uVar2 >> 0x11 != 0 && !SCARRY4(unaff_r7,2)) {
      FUN_0c408560();
      func_0x0c4c83f0();
      if (cRam200cee75 == '\0') {
        if (cRam200ceedd == '\0') goto LAB_0c4127e8;
        uVar2 = *(uint *)(*(int *)(iRam2010dcc4 + 0xc) + 0x14);
      }
      else {
        uVar2 = *(uint *)(*(int *)(iRam2010dcc4 + 8) + 0x14);
      }
    }
    if (uVar2 != 0) {
      func_0x0c4c8ef0();
      iVar1 = func_0x0c4c9578();
      goto joined_r0x0c41280a;
    }
  }
LAB_0c4127e8:
  FUN_0c130d20(4,0x2cb8d854,0x2cb8d6ac,0x2cd1b890);
  func_0x0c4c9188();
  iVar1 = func_0x0c4c9578();
joined_r0x0c41280a:
  if (iVar1 == 0) {
    func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd1b840);
    return;
  }
  func_0x0c4c81d8();
  func_0x0c4c9550();
  return;
}


