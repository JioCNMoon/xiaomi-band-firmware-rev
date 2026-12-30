// FUN_0c70a942 @ 0xc70a942  (thumb)

void FUN_0c70a942(void)

{
  byte bVar1;
  uint uVar2;
  uint in_r3;
  int iVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  uint in_r12;
  uint in_lr;
  bool bVar4;
  
code_r0x0c70a942:
  if (in_r3 == unaff_r10) {
    FUN_0c70a6d4(*unaff_r5,*unaff_r8);
    in_r3 = unaff_r9;
    goto LAB_0c70a8c6;
  }
  if (unaff_r10 <= in_r3 && in_r3 != unaff_r10) {
    if (in_r3 == 0xe8e550c3) {
      bVar1 = *(byte *)(unaff_r7 + 5);
      uVar2 = 0x907acbe;
      in_r3 = 0xe33d43cb;
      goto LAB_0c70a910;
    }
    if (in_r3 != 0xfd09fae7) {
      bVar4 = in_r3 == 0xe33d43cb;
      goto LAB_0c70a8f0;
    }
    in_r3 = unaff_r10;
    if ((*(byte *)(unaff_r7 + 4) & 1) != 0) goto LAB_0c70a8c6;
    in_r3 = unaff_r9;
    goto LAB_0c70a8c6;
  }
  if (in_r3 == in_r12) {
    FUN_0c70a6dc(*unaff_r5);
    in_r3 = 0xa3102df0;
    goto LAB_0c70a8c6;
  }
  if (in_r12 <= in_r3 && in_r3 != in_r12) {
    if (in_r3 != unaff_r9) goto LAB_0c70a8ce;
    goto LAB_0c70a962;
  }
  if (in_r3 == 0xb37fde0b) {
    return;
  }
  if (in_r3 != 0xc3b00592) goto LAB_0c70a8ce;
LAB_0c70a95a:
  in_r3 = 0x3059eb30;
LAB_0c70a8c6:
  do {
    in_r12 = 0xc83bcb86;
    in_lr = 0xa2566f7c;
LAB_0c70a8ce:
    if (in_r3 == 0xa3102df0) {
LAB_0c70a8fa:
      in_r3 = 0x5d5ce861;
      goto LAB_0c70a8c6;
    }
    if (0xa3102df0 < in_r3) goto code_r0x0c70a942;
    if (in_r3 == 0x3059eb30) {
      in_r3 = 0xb37fde0b;
      goto LAB_0c70a8c6;
    }
    if (0x3059eb30 < in_r3) {
      if (in_r3 == 0x9f052667) {
        unaff_r5 = (undefined4 *)((int)register0x00000054 + -8);
        unaff_r8 = (int *)((int)register0x00000054 + -0x10);
        *(bool *)(unaff_r7 + 5) = unaff_r4 == 0;
        *(int *)((int)register0x00000054 + -8) = unaff_r4;
        *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r6;
        in_r3 = 0xe8e550c3;
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
        goto LAB_0c70a8c6;
      }
      if (in_r3 < 0x9f052668) {
        if (in_r3 == 0x5d5ce861) goto LAB_0c70a95a;
        if (in_r3 == 0x8f2ff9fa) {
          *(int *)((int)register0x00000054 + -8) = unaff_r4;
          *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r6;
          in_r3 = 0x9f052667;
          register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
          goto LAB_0c70a8c6;
        }
        goto LAB_0c70a8ce;
      }
      if (in_r3 != in_lr) goto LAB_0c70a8ce;
      FUN_0c70a6dc(*unaff_r5);
LAB_0c70a962:
      in_r3 = 0xc83bcb86;
      goto LAB_0c70a8c6;
    }
    if (in_r3 == 0x1caaaa7e) {
      iVar3 = *unaff_r8;
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      *(char *)(unaff_r7 + 4) = (char)iVar3;
      in_r3 = 0xfd09fae7;
      goto LAB_0c70a8c6;
    }
    if (in_r3 < 0x1caaaa7f) {
      if (in_r3 == 0x907acbe) goto LAB_0c70a8fa;
      bVar4 = in_r3 == 0xb53f4cc;
LAB_0c70a8f0:
      if (bVar4) break;
      goto LAB_0c70a8ce;
    }
    if (in_r3 != unaff_r11) goto LAB_0c70a8ce;
    bVar1 = *(byte *)(unaff_r7 + 7) | *(byte *)(unaff_r7 + 6);
    uVar2 = 0x9f052667;
    in_r3 = 0x8f2ff9fa;
LAB_0c70a910:
    if ((bVar1 & 1) != 0) {
      in_r3 = uVar2;
    }
  } while( true );
  in_r3 = 0x1caaaa7e;
  goto LAB_0c70a8c6;
}


