/* demonstrate_write_city_info @ 0xc010dc8 */

void demonstrate_write_city_info(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_r3;
  byte *unaff_r4;
  int unaff_r5;
  short sVar6;
  int unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int iVar7;
  int in_lr;
  char in_stack_00000014;
  uint in_stack_00000018;
  int in_stack_0000001c;
  
code_r0x0c010dc8:
  for (; in_lr <= unaff_r5; unaff_r5 = (int)(short)((short)unaff_r5 + -1)) {
    *(undefined4 *)(unaff_r8 + unaff_r5 * 0xc + 0x10) =
         *(undefined4 *)(unaff_r8 + unaff_r5 * 0xc + 4);
    *(undefined4 *)(unaff_r8 + unaff_r5 * 0xc + 0x14) =
         *(undefined4 *)(unaff_r8 + unaff_r5 * 0xc + 8);
    *(undefined4 *)(unaff_r8 + unaff_r5 * 0xc + 0x18) =
         *(undefined4 *)(unaff_r8 + unaff_r5 * 0xc + 0xc);
  }
  unaff_r7 = (int)(char)((char)unaff_r7 + '\x01');
  unaff_r4[4] = (byte)unaff_r9;
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 8) + in_r3;
  *(int *)(unaff_r4 + 0x14) = *(int *)(unaff_r4 + 8) + in_r3;
code_r0x0c010d3c:
  do {
    unaff_r11 = unaff_r11 - in_r3;
    if (in_stack_0000001c == 0) {
      if (unaff_r6 < 0x4b1) {
        sVar6 = (short)unaff_r6 + 0xf0;
        goto code_r0x0c010d4e;
      }
      unaff_r6 = 0x4b0;
    }
    else if (299 < unaff_r6) {
      sVar6 = (short)unaff_r6 + -0xf0;
code_r0x0c010d4e:
      unaff_r6 = (int)sVar6;
    }
    in_r3 = unaff_r11;
    if (unaff_r6 <= unaff_r11) {
      iVar2 = func_0x0c0293a8();
      in_r3 = (iVar2 % 6) * 0x3c + unaff_r6;
    }
    do {
      while( true ) {
        do {
          do {
            do {
              unaff_r10 = unaff_r10 + -1;
              unaff_r4 = unaff_r4 + -0xc;
              while( true ) {
                in_lr = (int)(short)unaff_r10;
                uVar4 = (uint)*unaff_r8;
                if ((in_lr != -1) && (0 < in_r3)) break;
                *unaff_r8 = *unaff_r8 + (char)unaff_r7;
                if (((in_r3 < 1) ||
                    (in_stack_00000014 = in_stack_00000014 + -1, in_stack_00000014 == '\0')) ||
                   (in_r3 = ((uint)(in_r3 >> 1) / 0x3c) * 0x3c, in_r3 < 1)) {
                  return;
                }
                unaff_r7 = 0;
                unaff_r10 = (int)(short)(*unaff_r8 - 1);
                unaff_r4 = unaff_r8 + (*unaff_r8 - 1) * 0xc;
              }
            } while (unaff_r4[4] != in_stack_00000018);
            uVar1 = *(int *)(unaff_r4 + 0xc) - *(int *)(unaff_r4 + 8);
          } while (uVar1 < in_r3 + 0xb4U);
          if ((0x12bf < uVar1) && (iVar2 = uVar4 + unaff_r7, iVar2 < 0x77)) goto code_r0x0c010d10;
        } while ((in_lr == 0) || ((int)(uVar4 - 1) <= unaff_r10));
        uVar1 = (uint)unaff_r4[-8];
        if (unaff_r9 == uVar1) {
          iVar2 = *(int *)unaff_r4;
          *(int *)unaff_r4 = iVar2 + in_r3;
          *(int *)(unaff_r4 + 8) = iVar2 + in_r3;
          goto code_r0x0c010d3c;
        }
        if (uVar1 == 0) break;
        if ((uVar1 == 3) && ((int)(uVar4 + unaff_r7) < 0x77)) {
          unaff_r5 = (int)(short)((short)(uVar4 + unaff_r7) + -1);
          goto code_r0x0c010dc8;
        }
      }
    } while (unaff_r4[0x10] != unaff_r9);
    iVar2 = *(int *)(unaff_r4 + 0xc) - in_r3;
    *(int *)(unaff_r4 + 0xc) = iVar2;
    *(int *)(unaff_r4 + 0x14) = iVar2;
  } while( true );
code_r0x0c010d10:
  while (iVar2 = (int)(short)((short)iVar2 + -1), in_lr <= iVar2) {
    iVar7 = iVar2 + 2;
    uVar3 = *(undefined4 *)(unaff_r8 + iVar2 * 0xc + 8);
    uVar5 = *(undefined4 *)(unaff_r8 + iVar2 * 0xc + 0xc);
    *(undefined4 *)(unaff_r8 + iVar7 * 0xc + 4) = *(undefined4 *)(unaff_r8 + iVar2 * 0xc + 4);
    *(undefined4 *)(unaff_r8 + iVar7 * 0xc + 8) = uVar3;
    *(undefined4 *)(unaff_r8 + iVar7 * 0xc + 0xc) = uVar5;
  }
  iVar2 = *(int *)(unaff_r4 + 0xc) +
          ((uint)(*(int *)(unaff_r4 + 0xc) - *(int *)(unaff_r4 + 8)) / 0x78) * -0x3c;
  *(int *)(unaff_r4 + 0xc) = iVar2;
  *(int *)(unaff_r4 + 0x14) = iVar2;
  *(int *)(unaff_r4 + 0x18) = iVar2 + in_r3;
  unaff_r4[0x10] = (byte)unaff_r9;
  *(int *)(unaff_r4 + 0x20) = iVar2 + in_r3;
  unaff_r7 = (int)(char)((char)unaff_r7 + '\x02');
  goto code_r0x0c010d3c;
}

