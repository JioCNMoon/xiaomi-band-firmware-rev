// page_sport @ 0xc110f7c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint page_sport(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r5;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0c454bb0(unaff_r7 + 4);
    if (iVar1 == 0) {
      *(undefined1 *)(unaff_r5 + 9) = 0;
      *(char *)(unaff_r5 + 0xc) = *(char *)(unaff_r5 + 0xc) + '\x01';
      uVar2 = FUN_0c44e7e0();
      if (uVar2 == 0xd) {
        uVar2 = FUN_0c10fcfc(*(undefined4 *)(unaff_r7 + 4));
        uVar2 = uVar2 & 0xffff | (uint)*(ushort *)(unaff_r7 + 8);
        if (uVar2 != 0) {
          uVar2 = 0xff;
        }
      }
      else {
        *(undefined1 *)(unaff_r5 + 3) = 0;
        *(undefined1 *)(unaff_r5 + 0xb) = 0;
      }
      FUN_0c110ea4(unaff_r7 + 4);
    }
    else {
      uVar2 = 0xff;
    }
  }
  return uVar2;
}


