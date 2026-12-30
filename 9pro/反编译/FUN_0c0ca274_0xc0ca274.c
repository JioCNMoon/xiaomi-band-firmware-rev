// FUN_0c0ca274 @ 0xc0ca274  (thumb)

undefined4 FUN_0c0ca274(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint unaff_r4;
  int iVar4;
  int unaff_r5;
  ushort unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  undefined4 unaff_r11;
  
  do {
    uVar1 = FUN_0c0b626c();
    if (unaff_r10 <= *(uint *)(unaff_r5 + 4)) {
      uVar2 = *(uint *)(unaff_r5 + 4) - unaff_r10;
      if (uVar2 < uVar1) {
        if ((unaff_r9 != 0x686d7478) && (unaff_r9 != 0x766d7478)) goto LAB_0c0ca2d0;
        uVar1 = uVar2 & 0xfffffffc;
      }
      uVar2 = 0;
      iVar3 = *(int *)(unaff_r8 + 0x9c);
      do {
        if (unaff_r4 <= (uVar2 & 0xffff)) {
          iVar4 = iVar3 + unaff_r4 * 0x10;
          *(int *)(iVar3 + unaff_r4 * 0x10) = unaff_r9;
          *(undefined4 *)(iVar4 + 4) = unaff_r11;
          *(uint *)(iVar4 + 8) = unaff_r10;
          *(uint *)(iVar4 + 0xc) = uVar1;
          unaff_r4 = unaff_r4 + 1 & 0xffff;
          break;
        }
        iVar4 = uVar2 * 0x10;
        uVar2 = uVar2 + 1;
      } while (unaff_r9 != *(int *)(iVar3 + iVar4));
    }
LAB_0c0ca2d0:
    unaff_r6 = unaff_r6 + 1;
    if (*(ushort *)(unaff_r7 + 0x14) <= unaff_r6) {
      *(short *)(unaff_r8 + 0x98) = (short)unaff_r4;
      FUN_0c0b6dca();
      return *(undefined4 *)(unaff_r7 + 8);
    }
    unaff_r9 = FUN_0c0b626c();
    unaff_r11 = FUN_0c0b626c();
    unaff_r10 = FUN_0c0b626c();
  } while( true );
}


