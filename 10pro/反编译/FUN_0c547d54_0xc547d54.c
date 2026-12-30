// FUN_0c547d54 @ 0xc547d54  (thumb)

void FUN_0c547d54(void)

{
  int iVar1;
  short unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r9;
  
  if (unaff_r5 < 4) goto LAB_0c5474b8;
  if (*(char *)(unaff_r6 + 0xad5) == '\0') {
    if (unaff_r5 == 4) goto LAB_0c5474b8;
    if (*(char *)(unaff_r6 + 0xb37) != '\0') {
      iVar1 = 4;
      goto LAB_0c5482f8;
    }
  }
  else {
    iVar1 = 3;
LAB_0c5482f8:
    iVar1 = iVar1 * 0x62 + unaff_r9 + 0x198e;
    func_0x0c4c8db0(unaff_r9 + 0x1a52,iVar1,0x62);
    func_0x0c4c8980(iVar1,0,0x62);
    if ((*(char *)(unaff_r6 + 0xad5) != '\0') || (unaff_r5 < 5)) goto LAB_0c5474b8;
  }
  if (*(char *)(unaff_r6 + 0xb37) != '\0') {
    func_0x0c4c8db0(unaff_r9 + 0x1ab4,unaff_r9 + 0x1b16,0x62);
    func_0x0c4c8980(unaff_r9 + 0x1b16,0,0x62);
  }
LAB_0c5474b8:
  *(short *)(unaff_r6 + 0x98c) = *(short *)(unaff_r6 + 0x98c) - unaff_r4;
  FUN_0c130d20(6,0x2cbd1310,0x2cbd229c,0x2cd35484);
  FUN_0c543b24();
  FUN_0c543180();
  FUN_0c542f5c(8);
  return;
}


