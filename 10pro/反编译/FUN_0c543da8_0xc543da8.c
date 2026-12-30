// FUN_0c543da8 @ 0xc543da8  (thumb)

void FUN_0c543da8(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_r3;
  ushort *puVar4;
  int unaff_r5;
  int iVar5;
  byte unaff_r6;
  char *unaff_r7;
  uint unaff_r8;
  char cVar6;
  int unaff_r10;
  
  do {
    *(undefined4 *)(unaff_r7 + 8) = in_r3;
    *(undefined4 *)(unaff_r7 + 0xc) = in_r3;
    *(undefined4 *)(unaff_r7 + 0x10) = in_r3;
    iVar1 = FUN_0c543448();
    iVar5 = unaff_r5 * unaff_r8 + 0xc;
    iVar1 = FUN_0c130bb0(iVar1 + iVar5,0x3a);
    if (iVar1 == 0) {
LAB_0c543e6c:
      FUN_0c130d20(3,0x2cbce610,0x2cbce5d8,0x2cd35840);
      cVar6 = '\0';
    }
    else {
      iVar2 = FUN_0c130bb0(iVar1 + 1,0x2d);
      if ((iVar2 == 0) || (0x13 < (ushort)((short)iVar2 - (short)(iVar1 + 1)))) goto LAB_0c543e6c;
      FUN_0c130bd8();
      cVar6 = *unaff_r7;
    }
    unaff_r7[0x14] = '\0';
    unaff_r7[0x15] = '\0';
    unaff_r7[0x16] = '\0';
    unaff_r7[0x17] = '\0';
    unaff_r7[0x18] = '\0';
    unaff_r7[0x19] = '\0';
    unaff_r7[0x1a] = '\0';
    unaff_r7[0x1b] = '\0';
    unaff_r7[0x1c] = '\0';
    unaff_r7[0x1d] = '\0';
    unaff_r7[0x1e] = '\0';
    unaff_r7[0x1f] = '\0';
    unaff_r7[0x20] = '\0';
    unaff_r7[0x21] = '\0';
    unaff_r7[0x22] = '\0';
    unaff_r7[0x23] = '\0';
    unaff_r7[0x24] = '\0';
    unaff_r7[0x25] = '\0';
    unaff_r7[0x26] = '\0';
    unaff_r7[0x27] = '\0';
    iVar1 = FUN_0c543448();
    iVar1 = FUN_0c130bb0(iVar1 + unaff_r10,0x3a);
    if (iVar1 == 0) {
LAB_0c543e82:
      FUN_0c130d20(3,0x2cbce63c,0x2cbce5d8,0x2cd35828);
    }
    else {
      uVar3 = func_0x0c4c85b0(iVar1 + 1);
      if (0x13 < uVar3) goto LAB_0c543e82;
      func_0x0c4c8db0(unaff_r7 + 0x14,iVar1 + 1,uVar3 + 1);
    }
    if (((cVar6 != '\0') && (unaff_r7[0x14] != '\0')) && (iVar1 = func_0x0c4c9518(), iVar1 == 0)) {
      if (3 < *puRam20119f38) {
        FUN_0c543448();
        FUN_0c130d20(3,0x2cbce664,0x2cbce5d8,0x2cd35858);
        return;
      }
      puVar4 = puRam20119f38 + (uint)*puRam20119f38 * 0x330 + 1;
      iVar1 = FUN_0c543448();
      func_0x0c4c8db0(puVar4,iVar1 + iVar5,0x660);
      *puRam20119f38 = *puRam20119f38 + 1;
    }
    unaff_r6 = unaff_r6 + 1;
    iVar1 = FUN_0c543448();
    unaff_r8 = (uint)unaff_r6;
    if (*(ushort *)(iVar1 + 10) <= unaff_r8) {
      return;
    }
    in_r3 = 0;
    unaff_r5 = 0x660;
    unaff_r7[0] = '\0';
    unaff_r7[1] = '\0';
    unaff_r7[2] = '\0';
    unaff_r7[3] = '\0';
    unaff_r7[4] = '\0';
    unaff_r7[5] = '\0';
    unaff_r7[6] = '\0';
    unaff_r7[7] = '\0';
  } while( true );
}


