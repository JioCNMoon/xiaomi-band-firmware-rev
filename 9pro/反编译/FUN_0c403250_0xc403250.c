// FUN_0c403250 @ 0xc403250  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c403212) */

void FUN_0c403250(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint in_r3;
  int unaff_r4;
  uint *unaff_r5;
  uint *puVar4;
  byte *unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  uint *unaff_r10;
  int unaff_r11;
  uint uStack00000000;
  int iStack00000004;
  
  do {
    if (in_r3 != 0) {
      iStack00000004 = *unaff_r8;
      uStack00000000 = in_r3;
      FUN_0c461c20(*(undefined4 *)(unaff_r4 + 0xc),10,*unaff_r5,unaff_r5[1]);
    }
    uStack00000000 = (uint)unaff_r7[0x8c];
    if (uStack00000000 != 0) {
      iStack00000004 = unaff_r8[0x23];
      FUN_0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0xb,*unaff_r5,unaff_r5[1]);
    }
    uVar2 = *unaff_r5;
    uVar3 = unaff_r5[1];
    *(uint *)(unaff_r4 + 0x40) = uVar2;
    *(uint *)(unaff_r4 + 0x44) = uVar3;
    iStack00000004 = 0;
    uStack00000000 = (uint)(400 < *(ushort *)(unaff_r11 + (int)unaff_r7 * 2));
    FUN_0c461c20(*(undefined4 *)(unaff_r4 + 0xc),9,uVar2,uVar3);
    puVar4 = unaff_r5;
    do {
      unaff_r8 = unaff_r8 + 1;
      unaff_r7 = unaff_r7 + 1;
      unaff_r9 = unaff_r9 + 0x96;
      if (puVar4 == unaff_r10) {
        return;
      }
      unaff_r5 = puVar4 + 2;
      puVar1 = puVar4 + 3;
      puVar4 = unaff_r5;
    } while (*puVar1 < *(uint *)(unaff_r4 + 0x44) ||
             *(uint *)(unaff_r4 + 0x44) - *puVar1 < (uint)(*unaff_r5 <= *(uint *)(unaff_r4 + 0x40)))
    ;
    uStack00000000 = 0x96;
    iStack00000004 = unaff_r9;
    FUN_0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0);
    in_r3 = (uint)*unaff_r7;
  } while( true );
}


