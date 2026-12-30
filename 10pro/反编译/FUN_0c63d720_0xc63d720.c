// FUN_0c63d720 @ 0xc63d720  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c63d810) */

void FUN_0c63d720(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int in_r3;
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  byte *unaff_r6;
  uint unaff_r8;
  undefined4 unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  byte in_CY;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr8;
  undefined4 in_cr12;
  
  bVar1 = bRam20125722;
  if (unaff_r11 == 0 && in_CY <= unaff_r11) {
    bVar2 = *unaff_r6 + 1;
    *unaff_r6 = bVar2;
    if (in_r3 == 0 && unaff_r10 == 0) goto LAB_0c63d738;
LAB_0c63d748:
    if (5 < bVar1) goto LAB_0c63d6d8;
  }
  else {
    if (unaff_r10 != 0 || unaff_r10 < (2000 < unaff_r8)) {
      *unaff_r6 = 0;
      FUN_0c130d20(6,0x2cc0ee0c);
      bVar1 = bRam20125722;
      goto LAB_0c63d748;
    }
    bVar2 = *unaff_r6;
LAB_0c63d738:
    if (1 < bVar2) {
      bVar1 = bRam20125722 + 1;
      bRam20125722 = bRam20125722 + 1;
      goto LAB_0c63d748;
    }
    if (bRam20125722 < 6) goto LAB_0c63d752;
LAB_0c63d6d8:
    bRam20125722 = 0;
    *unaff_r6 = 0;
    FUN_0c130d20(6,0x2cc0ee38);
  }
  if (9 < *unaff_r6) {
    iVar3 = 0;
    FUN_0c124180(0x2cc0ee70,0x2d6);
    software_interrupt(0x3b);
    *(short *)(iVar3 + 0x18) = (short)iVar3;
    *(short *)(iVar3 + 0x18) = (short)iVar3;
    coprocessor_loadlong(0xc,in_cr2,0x312);
    coprocessor_function(0xc,3,6,in_cr2,in_cr8,in_cr0);
    coprocessor_function(0xc,0,6,in_cr2,in_cr12,in_cr0);
    coprocessor_function(0xc,7,6,in_cr2,in_cr0,in_cr0);
    if (cRam201070a8 == '\0') {
      return;
    }
    FUN_0c130d20(6,0x2cc0eec0,0x2cd492cc,0x12);
    func_0x0c4c8798(0);
    uRam20125864 = 0x12;
    FUN_0c14a59c(1,0x20125830,&UNK_0c6ff85d,0,100);
    func_0x0c4c8798(&UNK_0c6fd7c9);
    return;
  }
LAB_0c63d752:
  *unaff_r5 = unaff_r4;
  unaff_r5[1] = unaff_r9;
  return;
}


