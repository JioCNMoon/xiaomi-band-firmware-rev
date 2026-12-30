// FUN_0c410aac @ 0xc410aac  (thumb)

void FUN_0c410aac(void)

{
  int iVar1;
  ushort uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  byte *unaff_r7;
  short sVar10;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  char in_stack_00000000;
  int in_stack_00000004;
  uint in_stack_00000008;
  uint in_stack_0000000c;
  int iStack0000003c;
  
  iStack0000003c = in_r3;
code_r0x0c410aac:
  do {
    iStack0000003c = iStack0000003c - unaff_r4;
    if (in_stack_00000004 == 0) {
      if (unaff_r8 < 0x4b1) {
        sVar10 = (short)unaff_r8 + 0xf0;
        goto LAB_0c410abe;
      }
      unaff_r8 = 0x4b0;
    }
    else if (299 < unaff_r8) {
      sVar10 = (short)unaff_r8 + -0xf0;
LAB_0c410abe:
      unaff_r8 = (int)sVar10;
    }
    unaff_r4 = iStack0000003c;
    if (unaff_r8 <= iStack0000003c) {
      iVar5 = FUN_0c0653c0();
      unaff_r4 = (iVar5 % 6) * 0x3c + unaff_r8;
    }
    do {
      while( true ) {
        do {
          do {
            do {
              uVar2 = (ushort)unaff_r5;
              while( true ) {
                unaff_r5 = (int)(short)(uVar2 - 1);
                uVar7 = (uint)*unaff_r7;
                cVar3 = (char)unaff_r10;
                if ((unaff_r5 != -1) && (0 < unaff_r4)) break;
                *unaff_r7 = *unaff_r7 + cVar3;
                if (((unaff_r4 < 1) ||
                    (in_stack_00000000 = in_stack_00000000 + -1, in_stack_00000000 == '\0')) ||
                   (unaff_r4 = ((uint)(unaff_r4 >> 1) / 0x3c) * 0x3c, unaff_r4 < 1)) {
                  return;
                }
                unaff_r10 = 0;
                uVar2 = (ushort)*unaff_r7;
              }
            } while (unaff_r7[unaff_r5 * 0xc + 4] != in_stack_00000008);
            uVar4 = *(int *)(unaff_r7 + unaff_r9 * unaff_r5 + 0xc) -
                    *(int *)(unaff_r7 + unaff_r5 * 0xc + 8);
          } while (uVar4 < unaff_r4 + 0xb4U);
          if ((0x12bf < uVar4) && (iVar5 = uVar7 + unaff_r10, iVar5 < 0x77)) goto LAB_0c410a6c;
        } while ((unaff_r5 == 0) || ((int)(uVar7 - 1) <= unaff_r5));
        uVar4 = (uint)unaff_r7[unaff_r5 * 0xc + -8];
        if (uVar4 == unaff_r11) {
          iVar5 = unaff_r9 * (unaff_r5 + -1);
          iVar9 = *(int *)(unaff_r7 + iVar5 + 0xc);
          *(int *)(unaff_r7 + iVar5 + 0xc) = iVar9 + unaff_r4;
          *(int *)(unaff_r7 + unaff_r5 * 0xc + 8) = iVar9 + unaff_r4;
          goto code_r0x0c410aac;
        }
        if (uVar4 != 0) break;
        if (unaff_r7[unaff_r5 * 0xc + 0x10] == unaff_r11) {
          iVar5 = *(int *)(unaff_r7 + unaff_r9 * unaff_r5 + 0xc) - unaff_r4;
          *(int *)(unaff_r7 + unaff_r9 * unaff_r5 + 0xc) = iVar5;
          *(int *)(unaff_r7 + unaff_r5 * 0xc + 0x14) = iVar5;
          goto code_r0x0c410aac;
        }
      }
    } while ((uVar4 != in_stack_0000000c) || (0x76 < (int)(uVar7 + unaff_r10)));
    sVar10 = (short)(uVar7 + unaff_r10);
    while( true ) {
      sVar10 = sVar10 + -1;
      iVar5 = (int)sVar10;
      if (iVar5 < unaff_r5) break;
      iVar9 = iVar5 * unaff_r9 + unaff_r9;
      iVar5 = unaff_r9 * iVar5;
      uVar6 = *(undefined4 *)(unaff_r7 + iVar5 + 8);
      uVar8 = *(undefined4 *)(unaff_r7 + iVar5 + 0xc);
      *(undefined4 *)(unaff_r7 + iVar9 + 4) = *(undefined4 *)(unaff_r7 + iVar5 + 4);
      *(undefined4 *)(unaff_r7 + iVar9 + 8) = uVar6;
      *(undefined4 *)(unaff_r7 + iVar9 + 0xc) = uVar8;
    }
    iVar5 = *(int *)(unaff_r7 + unaff_r5 * 0xc + 8);
    unaff_r7[unaff_r5 * 0xc + 4] = (byte)unaff_r11;
    unaff_r10 = (int)(char)(cVar3 + '\x01');
    *(int *)(unaff_r7 + unaff_r9 * unaff_r5 + 0xc) = iVar5 + unaff_r4;
    *(int *)(unaff_r7 + unaff_r5 * 0xc + 0x14) = iVar5 + unaff_r4;
  } while( true );
LAB_0c410a6c:
  while (iVar5 = (int)(short)((short)iVar5 + -1), unaff_r5 <= iVar5) {
    iVar9 = unaff_r9 * (iVar5 + 2);
    iVar1 = unaff_r9 * iVar5;
    uVar6 = *(undefined4 *)(unaff_r7 + iVar1 + 8);
    uVar8 = *(undefined4 *)(unaff_r7 + iVar1 + 0xc);
    *(undefined4 *)(unaff_r7 + iVar9 + 4) = *(undefined4 *)(unaff_r7 + iVar1 + 4);
    *(undefined4 *)(unaff_r7 + iVar9 + 8) = uVar6;
    *(undefined4 *)(unaff_r7 + iVar9 + 0xc) = uVar8;
  }
  iVar5 = *(int *)(unaff_r7 + unaff_r9 * unaff_r5 + 0xc) +
          ((uint)(*(int *)(unaff_r7 + unaff_r9 * unaff_r5 + 0xc) -
                 *(int *)(unaff_r7 + unaff_r5 * 0xc + 8)) / 0x78) * -0x3c;
  *(int *)(unaff_r7 + unaff_r9 * unaff_r5 + 0xc) = iVar5;
  *(int *)(unaff_r7 + unaff_r5 * 0xc + 0x14) = iVar5;
  *(int *)(unaff_r7 + unaff_r5 * unaff_r9 + unaff_r9 + 0xc) = iVar5 + unaff_r4;
  unaff_r10 = (int)(char)(cVar3 + '\x02');
  unaff_r7[unaff_r5 * 0xc + 0x10] = (byte)unaff_r11;
  *(int *)(unaff_r7 + unaff_r5 * 0xc + 0x20) = iVar5 + unaff_r4;
  goto code_r0x0c410aac;
}


