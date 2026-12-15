// charger_supply_3 @ 0xc24e590  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c24e73a) */

undefined4 charger_supply_3(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar1;
  
  if (unaff_r9 == 0xbb) {
    if (-1 < unaff_r4 << 2) {
      if (((int)((uint)*(byte *)(*(int *)(unaff_r6 + 0x74) + unaff_r4 * 0x10 + 0xc) << 0x1e) < 0) &&
         (unaff_r5 == 8)) {
        FUN_0c276e3c();
      }
      else {
        FUN_0c276e3c();
      }
      goto LAB_0c24e57c;
    }
  }
  else if ((-1 < unaff_r4 << 2) &&
          ((int)((uint)*(byte *)(*(int *)(unaff_r6 + 0x74) + unaff_r4 * 0x10 + 0xc) << 0x1e) < 0)) {
    FUN_0c276e3c();
    goto LAB_0c24e57c;
  }
  FUN_0c276e3c();
LAB_0c24e57c:
  *(short *)(unaff_r7 + 0x1c) = (short)unaff_r4;
  FUN_0c276d7c();
  iVar1 = *(int *)(unaff_r7 + 0x18);
  if (-1 < iVar1) {
    FUN_0c276e3c();
    *(int *)(unaff_r7 + 0x1c) = iVar1;
    FUN_0c276d7c();
    *(undefined4 *)(*(int *)(unaff_r6 + 0x124) + iVar1 * 0x14 + 8) = *(undefined4 *)(unaff_r8 + 4);
  }
  return *(undefined4 *)(unaff_r7 + 0x10);
}


