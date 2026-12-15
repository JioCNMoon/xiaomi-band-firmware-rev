// FUN_0c9c771c @ 0xc9c771c  (thumb)

int FUN_0c9c771c(void)

{
  undefined4 uVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined4 uVar12;
  byte *unaff_r6;
  byte *unaff_r8;
  undefined4 *unaff_r9;
  int iVar13;
  int unaff_r10;
  byte *unaff_r11;
  undefined8 uVar14;
  uint in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  uint in_stack_00000010;
  undefined4 in_stack_00000018;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  byte *pbStack_28;
  undefined4 *puStack_24;
  byte *pbStack_20;
  undefined4 uStack_1c;
  
  uVar14 = FUN_0ca47fd4();
  puVar6 = (undefined4 *)((ulonglong)uVar14 >> 0x20);
  pbVar2 = (byte *)uVar14;
  pbVar8 = (byte *)0x2cbbe670;
  uStack_1c = 0;
  pbStack_28 = (byte *)0x2cbbe670;
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = 0;
    puStack_24 = puVar6;
    pbStack_20 = pbVar2;
    uVar1 = FUN_0c9c4dc0();
    uVar14 = CONCAT44(puStack_24,pbStack_20);
    puVar6[1] = uVar1;
  }
  puStack_24 = (undefined4 *)((ulonglong)uVar14 >> 0x20);
  pbStack_20 = (byte *)uVar14;
  if ((int)((uint)*pbVar2 << 0x1f) < 0) {
    pbVar2 = *(byte **)(pbVar2 + 8);
  }
  else {
    pbVar2 = pbVar2 + 1;
  }
  iVar3 = FUN_0ca46c70(pbVar2);
  if (iVar3 == -1) {
    piVar4 = (int *)FUN_0ca40254(0);
    if (*piVar4 != 2) {
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar12 = *puVar5;
      uVar1 = FUN_0c9c4d78();
      if (puVar6 == (undefined4 *)0x0) {
        iVar3 = FUN_0c9c771c(&pbStack_28);
        pbVar2 = (byte *)(iVar3 + 0x20);
        do {
          pbVar10 = pbVar8;
          if (unaff_r11 != (byte *)0x0) {
            pbStack_28 = pbVar8;
            pbVar2 = (byte *)FUN_0c9c1eac(unaff_r11,unaff_r10);
            pbVar10 = pbStack_28;
          }
          pbVar8 = pbVar10 + (int)pbStack_20;
          while( true ) {
            do {
              pbVar11 = unaff_r8;
              puVar6 = puStack_24;
              unaff_r9 = unaff_r9 + -1;
              pbVar9 = pbVar11 + -4;
              *(undefined4 *)pbVar9 = *unaff_r9;
              iVar3 = (int)pbRam00000000;
              if (pbRam00000004 == (byte *)unaff_r9) {
                pbStack_20 = pbVar8;
                pbRam00000004 = pbVar9;
                pbRam00000008 = unaff_r6;
                if (pbRam00000000 != (byte *)0x0) {
                  iVar13 = (int)pbRam0000000c - (int)pbRam00000000;
                  pbRam00000000 = pbVar10;
                  pbRam0000000c = pbVar8;
                  FUN_0c9c1eac(iVar3,iVar13);
                  pbVar10 = pbRam00000000;
                  pbVar8 = pbRam0000000c;
                }
                pbRam0000000c = pbVar8;
                pbRam00000000 = pbVar10;
                if (pbRam00000004 != pbRam00000008) {
                  uVar7 = (uint)(iRam00000010 + iRam00000014) >> 3;
                  iVar3 = iRam00000010 + iRam00000014 + (uVar7 / 7) * -0x38;
                  iVar13 = *(int *)(pbRam00000004 + (uVar7 / 7) * 4) + iVar3 * 0x48;
                  if (iVar13 != 0) {
                    *(undefined4 *)(*(int *)(pbRam00000004 + (uVar7 / 7) * 4) + iVar3 * 0x48) =
                         uStack_1c;
                    *(uint *)(iVar13 + 4) = in_stack_00000004;
                    *(undefined4 *)(iVar13 + 8) = in_stack_00000008;
                    *(undefined4 *)(iVar13 + 0xc) = in_stack_0000000c;
                    uVar1 = puVar6[1];
                    uVar12 = puVar6[2];
                    *(undefined4 *)(iVar13 + 0x10) = *puVar6;
                    *(undefined4 *)(iVar13 + 0x14) = uVar1;
                    *(undefined4 *)(iVar13 + 0x18) = uVar12;
                    *(undefined4 *)(iVar13 + 0x20) = in_stack_00000020;
                    *(undefined4 *)(iVar13 + 0x24) = in_stack_00000024;
                    *(undefined4 *)(iVar13 + 0x28) = in_stack_00000028;
                    *(undefined4 *)(iVar13 + 0x2c) = in_stack_0000002c;
                    *(undefined4 *)(iVar13 + 0x30) = in_stack_00000030;
                    *(undefined4 *)(iVar13 + 0x34) = in_stack_00000034;
                    *(undefined4 *)(iVar13 + 0x38) = in_stack_00000038;
                    *(undefined4 *)(iVar13 + 0x3c) = in_stack_0000003c;
                    *(undefined4 *)(iVar13 + 0x40) = in_stack_00000040;
                    *(undefined4 *)(iVar13 + 0x44) = in_stack_00000044;
                    iRam00000014 = iRam00000014 + 1;
                    return 1;
                  }
                }
                iRam00000014 = iRam00000014 + 1;
                FUN_0c9c4dc0();
                iVar3 = FUN_0ca3e3ec(uStack_1c);
                if (iVar3 == -1) {
                  FUN_0ca40254();
                  FUN_0c9c4d78();
                }
                if ((in_stack_00000010 & 1) != 0) {
                  FUN_0c9c1eac(in_stack_00000018,in_stack_00000010 & 0xfffffffe);
                }
                if ((in_stack_00000004 & 1) != 0) {
                  FUN_0c9c1eac(in_stack_0000000c,in_stack_00000004 & 0xfffffffe);
                }
                return 1;
              }
              unaff_r8 = pbVar9;
            } while (pbVar10 != pbVar9);
            if (pbVar8 <= unaff_r6) break;
            iVar3 = ((int)pbVar8 - (int)unaff_r6 >> 2) + 1 >> 1;
            iVar13 = iVar3 * 4;
            unaff_r8 = pbVar10 + iVar3 * 4;
            if (unaff_r6 == pbVar10) {
              unaff_r6 = unaff_r6 + iVar13;
            }
            else {
              pbVar2 = (byte *)func_0x0cbbb490(unaff_r8,pbVar10);
              unaff_r6 = unaff_r6 + iVar13;
            }
          }
          unaff_r10 = (int)pbVar8 - (int)pbVar10;
          uVar7 = (unaff_r10 >> 2) * 2;
          if (uVar7 == 0) {
            uVar7 = 4;
            pbStack_20 = (byte *)0x4;
          }
          else {
            if (0x3fffffff < uVar7) {
              uVar14 = FUN_0ca47fd4(pbVar2);
              piVar4 = (int *)((ulonglong)uVar14 >> 0x20);
              iVar3 = (int)uVar14;
              if (piVar4 != (int *)0x0) {
                *piVar4 = 0;
                iVar13 = FUN_0c9c4dc0();
                piVar4[1] = iVar13;
              }
              if ((*(char *)(iVar3 + 8) == '\0') ||
                 ((iVar13 = FUN_0c9c6da8(iVar3,piVar4), iVar13 == 0 &&
                  ((piVar4 == (int *)0x0 || (*piVar4 == 0)))))) {
                *(undefined1 *)(iVar3 + 8) = 1;
                FUN_0c9c6b5c(iVar3,piVar4);
              }
              return iVar3;
            }
            pbStack_20 = (byte *)((unaff_r10 >> 2) << 3);
            uVar7 = uVar7 + 3 & 0xfffffffc;
          }
          pbVar8 = (byte *)FUN_0c9c1e5c(pbStack_20);
          iVar3 = (int)unaff_r6 - (int)pbVar9;
          unaff_r8 = pbVar8 + uVar7;
          unaff_r6 = unaff_r8 + iVar3;
          pbVar2 = pbVar8;
          unaff_r11 = pbVar10;
          if (unaff_r8 != unaff_r6) {
            uVar7 = iVar3 - 4;
            if ((uVar7 < 0x19) || (pbVar2 = pbVar11, unaff_r8 == pbVar11)) {
              pbVar11 = pbVar11 + -8;
              pbVar10 = unaff_r8;
              do {
                pbVar11 = pbVar11 + 4;
                pbVar9 = pbVar10 + 4;
                *(undefined4 *)pbVar10 = *(undefined4 *)pbVar11;
                pbVar10 = pbVar9;
              } while (unaff_r6 != pbVar9);
            }
            else {
              uVar7 = (uVar7 >> 2) + 1;
              pbVar2 = pbVar9;
              pbVar10 = unaff_r8;
              do {
                uVar1 = *(undefined4 *)(pbVar2 + 4);
                *(undefined4 *)pbVar10 = *(undefined4 *)pbVar2;
                *(undefined4 *)(pbVar10 + 4) = uVar1;
                pbVar10 = pbVar10 + 8;
                pbVar2 = pbVar2 + 8;
              } while (pbVar10 != unaff_r8 + (uVar7 >> 1) * 8);
              pbVar2 = (byte *)(uVar7 & 0xfffffffe);
              pbStack_28 = pbVar8;
              if ((uVar7 & 1) != 0) {
                *(undefined4 *)(unaff_r8 + (int)pbVar2 * 4) =
                     *(undefined4 *)(pbVar9 + (int)pbVar2 * 4);
              }
            }
          }
        } while( true );
      }
      *puVar6 = uVar12;
      puVar6[1] = uVar1;
    }
    iVar3 = 0;
  }
  else {
    iVar3 = 1;
  }
  return iVar3;
}


