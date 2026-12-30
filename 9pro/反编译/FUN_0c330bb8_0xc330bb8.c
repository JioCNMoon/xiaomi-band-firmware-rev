// FUN_0c330bb8 @ 0xc330bb8  (thumb)

void FUN_0c330bb8(void)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int unaff_r4;
  undefined2 unaff_r5;
  int unaff_r7;
  short unaff_r9;
  char in_ZR;
  
code_r0x0c330bb8:
  if (in_ZR == '\0') goto LAB_0c330c2e;
  sVar1 = *(short *)(unaff_r4 + 0x13);
  while (sVar1 != 0x2b29) {
LAB_0c330c2e:
    while( true ) {
      do {
        unaff_r4 = FUN_0c32732c();
        if (unaff_r4 == 0) goto LAB_0c330c3e;
        unaff_r9 = *(short *)(unaff_r4 + 4);
      } while (unaff_r9 == 0);
      if (-1 < (int)((uint)*(ushort *)(unaff_r4 + 2) << 0x1c)) break;
      iVar3 = FUN_0c06674e(unaff_r4 + 7);
      if (iVar3 == 0) {
        iVar3 = FUN_0c06674e(unaff_r4 + 0x15);
        in_ZR = iVar3 == 0;
        goto code_r0x0c330bb8;
      }
    }
    sVar1 = *(short *)(unaff_r4 + 7);
  }
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined2 *)(unaff_r7 + 0xc) = unaff_r5;
  *(undefined2 *)(unaff_r7 + 0xe) = 1;
  psVar2 = (short *)FUN_0c30e954(5);
  psVar2[1] = 1;
  *psVar2 = unaff_r9;
  *(undefined1 *)(psVar2 + 2) = 7;
  FUN_0c32a5a0(unaff_r7 + 8,psVar2);
LAB_0c330c3e:
  FUN_0c070790();
  return;
}


