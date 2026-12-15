// FUN_0c9c7726 @ 0xc9c7726  (thumb)

int FUN_0c9c7726(byte *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 uVar11;
  byte *unaff_r6;
  byte *unaff_r8;
  undefined4 *unaff_r9;
  int iVar12;
  int unaff_r10;
  byte *unaff_r11;
  undefined8 uVar13;
  uint in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  uint in_stack_00000018;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  byte *pbStack_20;
  undefined4 *puStack_1c;
  byte *pbStack_18;
  undefined4 uStack_14;
  
  pbVar7 = (byte *)0x2cbbe670;
  pbStack_20 = (byte *)0x2cbbe670;
  puStack_1c = param_2;
  pbStack_18 = param_1;
  uStack_14 = param_4;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_4;
    uVar2 = FUN_0c9c4dc0();
    param_2[1] = uVar2;
  }
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    param_1 = *(byte **)(param_1 + 8);
  }
  else {
    param_1 = param_1 + 1;
  }
  iVar3 = FUN_0ca46c70(param_1);
  if (iVar3 == -1) {
    piVar4 = (int *)FUN_0ca40254(0);
    if (*piVar4 != 2) {
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar11 = *puVar5;
      uVar2 = FUN_0c9c4d78();
      if (param_2 == (undefined4 *)0x0) {
        iVar3 = FUN_0c9c771c(&pbStack_20);
        pbVar1 = (byte *)(iVar3 + 0x20);
        do {
          pbVar9 = pbVar7;
          if (unaff_r11 != (byte *)0x0) {
            pbStack_20 = pbVar7;
            pbVar1 = (byte *)FUN_0c9c1eac(unaff_r11,unaff_r10);
            pbVar9 = pbStack_20;
          }
          pbVar7 = pbStack_18 + (int)pbVar9;
          while( true ) {
            do {
              pbVar10 = unaff_r8;
              puVar5 = puStack_1c;
              unaff_r9 = unaff_r9 + -1;
              pbVar8 = pbVar10 + -4;
              *(undefined4 *)pbVar8 = *unaff_r9;
              iVar3 = (int)pbRam00000000;
              if (pbRam00000004 == (byte *)unaff_r9) {
                pbStack_18 = pbVar7;
                pbRam00000004 = pbVar8;
                pbRam00000008 = unaff_r6;
                if (pbRam00000000 != (byte *)0x0) {
                  iVar12 = (int)pbRam0000000c - (int)pbRam00000000;
                  pbRam00000000 = pbVar9;
                  pbRam0000000c = pbVar7;
                  FUN_0c9c1eac(iVar3,iVar12);
                  pbVar9 = pbRam00000000;
                  pbVar7 = pbRam0000000c;
                }
                pbRam0000000c = pbVar7;
                pbRam00000000 = pbVar9;
                if (pbRam00000004 != pbRam00000008) {
                  uVar6 = (uint)(iRam00000010 + iRam00000014) >> 3;
                  iVar3 = iRam00000010 + iRam00000014 + (uVar6 / 7) * -0x38;
                  iVar12 = *(int *)(pbRam00000004 + (uVar6 / 7) * 4) + iVar3 * 0x48;
                  if (iVar12 != 0) {
                    *(undefined4 *)(*(int *)(pbRam00000004 + (uVar6 / 7) * 4) + iVar3 * 0x48) =
                         uStack_14;
                    *(uint *)(iVar12 + 4) = in_stack_0000000c;
                    *(undefined4 *)(iVar12 + 8) = in_stack_00000010;
                    *(undefined4 *)(iVar12 + 0xc) = in_stack_00000014;
                    uVar2 = puVar5[1];
                    uVar11 = puVar5[2];
                    *(undefined4 *)(iVar12 + 0x10) = *puVar5;
                    *(undefined4 *)(iVar12 + 0x14) = uVar2;
                    *(undefined4 *)(iVar12 + 0x18) = uVar11;
                    *(undefined4 *)(iVar12 + 0x20) = in_stack_00000028;
                    *(undefined4 *)(iVar12 + 0x24) = in_stack_0000002c;
                    *(undefined4 *)(iVar12 + 0x28) = in_stack_00000030;
                    *(undefined4 *)(iVar12 + 0x2c) = in_stack_00000034;
                    *(undefined4 *)(iVar12 + 0x30) = in_stack_00000038;
                    *(undefined4 *)(iVar12 + 0x34) = in_stack_0000003c;
                    *(undefined4 *)(iVar12 + 0x38) = in_stack_00000040;
                    *(undefined4 *)(iVar12 + 0x3c) = in_stack_00000044;
                    *(undefined4 *)(iVar12 + 0x40) = in_stack_00000048;
                    *(undefined4 *)(iVar12 + 0x44) = in_stack_0000004c;
                    iRam00000014 = iRam00000014 + 1;
                    return 1;
                  }
                }
                iRam00000014 = iRam00000014 + 1;
                FUN_0c9c4dc0();
                iVar3 = FUN_0ca3e3ec(uStack_14);
                if (iVar3 == -1) {
                  FUN_0ca40254();
                  FUN_0c9c4d78();
                }
                if ((in_stack_00000018 & 1) != 0) {
                  FUN_0c9c1eac(in_stack_00000020,in_stack_00000018 & 0xfffffffe);
                }
                if ((in_stack_0000000c & 1) != 0) {
                  FUN_0c9c1eac(in_stack_00000014,in_stack_0000000c & 0xfffffffe);
                }
                return 1;
              }
              unaff_r8 = pbVar8;
            } while (pbVar9 != pbVar8);
            if (pbVar7 <= unaff_r6) break;
            iVar3 = ((int)pbVar7 - (int)unaff_r6 >> 2) + 1 >> 1;
            iVar12 = iVar3 * 4;
            unaff_r8 = pbVar9 + iVar3 * 4;
            if (unaff_r6 == pbVar9) {
              unaff_r6 = unaff_r6 + iVar12;
            }
            else {
              pbVar1 = (byte *)func_0x0cbbb490(unaff_r8,pbVar9);
              unaff_r6 = unaff_r6 + iVar12;
            }
          }
          unaff_r10 = (int)pbVar7 - (int)pbVar9;
          uVar6 = (unaff_r10 >> 2) * 2;
          if (uVar6 == 0) {
            uVar6 = 4;
            pbStack_18 = (byte *)0x4;
          }
          else {
            if (0x3fffffff < uVar6) {
              uVar13 = FUN_0ca47fd4(pbVar1);
              piVar4 = (int *)((ulonglong)uVar13 >> 0x20);
              iVar3 = (int)uVar13;
              if (piVar4 != (int *)0x0) {
                *piVar4 = 0;
                iVar12 = FUN_0c9c4dc0();
                piVar4[1] = iVar12;
              }
              if ((*(char *)(iVar3 + 8) == '\0') ||
                 ((iVar12 = FUN_0c9c6da8(iVar3,piVar4), iVar12 == 0 &&
                  ((piVar4 == (int *)0x0 || (*piVar4 == 0)))))) {
                *(undefined1 *)(iVar3 + 8) = 1;
                FUN_0c9c6b5c(iVar3,piVar4);
              }
              return iVar3;
            }
            pbStack_18 = (byte *)((unaff_r10 >> 2) << 3);
            uVar6 = uVar6 + 3 & 0xfffffffc;
          }
          pbVar7 = (byte *)FUN_0c9c1e5c(pbStack_18);
          iVar3 = (int)unaff_r6 - (int)pbVar8;
          unaff_r8 = pbVar7 + uVar6;
          unaff_r6 = unaff_r8 + iVar3;
          pbVar1 = pbVar7;
          unaff_r11 = pbVar9;
          if (unaff_r8 != unaff_r6) {
            uVar6 = iVar3 - 4;
            if ((uVar6 < 0x19) || (pbVar1 = pbVar10, unaff_r8 == pbVar10)) {
              pbVar10 = pbVar10 + -8;
              pbVar9 = unaff_r8;
              do {
                pbVar10 = pbVar10 + 4;
                pbVar8 = pbVar9 + 4;
                *(undefined4 *)pbVar9 = *(undefined4 *)pbVar10;
                pbVar9 = pbVar8;
              } while (unaff_r6 != pbVar8);
            }
            else {
              uVar6 = (uVar6 >> 2) + 1;
              pbVar1 = pbVar8;
              pbVar9 = unaff_r8;
              do {
                uVar2 = *(undefined4 *)(pbVar1 + 4);
                *(undefined4 *)pbVar9 = *(undefined4 *)pbVar1;
                *(undefined4 *)(pbVar9 + 4) = uVar2;
                pbVar9 = pbVar9 + 8;
                pbVar1 = pbVar1 + 8;
              } while (pbVar9 != unaff_r8 + (uVar6 >> 1) * 8);
              pbVar1 = (byte *)(uVar6 & 0xfffffffe);
              pbStack_20 = pbVar7;
              if ((uVar6 & 1) != 0) {
                *(undefined4 *)(unaff_r8 + (int)pbVar1 * 4) =
                     *(undefined4 *)(pbVar8 + (int)pbVar1 * 4);
              }
            }
          }
        } while( true );
      }
      *param_2 = uVar11;
      param_2[1] = uVar2;
    }
    iVar3 = 0;
  }
  else {
    iVar3 = 1;
  }
  return iVar3;
}


