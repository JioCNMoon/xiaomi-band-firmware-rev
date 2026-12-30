// FUN_0c86fa84 @ 0xc86fa84  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c86fb30) */
/* WARNING: Removing unreachable block (ram,0x0c86f954) */

void FUN_0c86fa84(void)

{
  int iVar1;
  int in_r3;
  undefined1 unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int iVar2;
  int unaff_r10;
  uint *unaff_r11;
  
  *(char *)(unaff_r7 + 0xb) = (char)unaff_r6;
  *(undefined1 *)(unaff_r7 + 0xb) = unaff_r4;
  if (in_r3 << 0x1f < 0) {
    FUN_0c688864(unaff_r11[2],*unaff_r11 & 0xfffffffe);
  }
  iVar2 = *(int *)(unaff_r7 + 0xc) - *(int *)(unaff_r7 + 0x14);
  if ((iVar2 < 1) ||
     (iVar1 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x30))
                        (*(int **)(unaff_r7 + 0x18),*(int *)(unaff_r7 + 0x14),iVar2), iVar2 == iVar1
     )) {
    *(undefined4 *)(unaff_r10 + 0xc) = 0;
  }
  else {
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0xe0) + -0xc) + unaff_r7 + 0xe0;
    FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 5);
  }
  Nfc_NfcID_OPEN_TAI(unaff_r7 + 0x28);
  FUN_0c14e068();
  uRam0c86fc04 = *unaff_r11;
  uRam0c86fc08 = unaff_r11[1];
  uRam0c86fc0c = unaff_r11[2];
                    /* WARNING: Read-only address (ram,0x0c86fc04) is written */
                    /* WARNING: Read-only address (ram,0x0c86fc08) is written */
                    /* WARNING: Read-only address (ram,0x0c86fc0c) is written */
  *(undefined4 *)(unaff_r7 + 0xe4) = 0x2ccca4bc;
  *(int *)(unaff_r7 + 0xd8) = in_r3 + 6;
  *(undefined4 *)(unaff_r7 + 0x118) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0xe0) = unaff_r6;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x104) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x10c),*(uint *)(unaff_r7 + 0x104) & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0xe4);
  FUN_0c14e034(*(undefined4 *)(unaff_r7 + 0x20),0x2ccca584);
  iIK(unaff_r7 + 0x118);
  **(undefined4 **)(unaff_r7 + 0x24) = 0xc86fc05;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
  }
  *(int *)(unaff_r7 + 0x48) = in_r3 + 6;
  *(undefined4 *)(unaff_r7 + 0x88) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x54) = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x74) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x7c),*(uint *)(unaff_r7 + 0x74) & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x54);
  FUN_0c14e034(unaff_r7 + 0x48,0x2ccca584);
  iIK(unaff_r7 + 0x88);
  return;
}


