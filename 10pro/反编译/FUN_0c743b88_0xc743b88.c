// FUN_0c743b88 @ 0xc743b88  (thumb)

void FUN_0c743b88(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  undefined2 uVar4;
  byte *pbVar5;
  int *piVar6;
  uint uVar7;
  ushort *puVar8;
  int iVar9;
  uint uVar10;
  ushort *puVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  int *piVar15;
  int iVar16;
  undefined4 *puVar17;
  uint uVar18;
  byte *pbVar19;
  undefined1 uVar20;
  uint uVar21;
  code *pcVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  ushort auStack_2a [3];
  
  auStack_2a[0] = param_3[3];
  uVar21 = (uint)param_3[1];
  piVar6 = (int *)FUN_0c72ad7c(*piRam2013bdbc + 8,0x26,2,auStack_2a);
  if ((*(ushort *)((int)param_3 + uVar21 + 4) + 4 == (uint)*param_3 - (uint)param_3[1]) &&
     (piVar6 != (int *)0x0)) {
    uVar10 = (uint)*(ushort *)((int)param_3 + uVar21 + 6);
    if ((uVar10 & 0xfffffffb) == 1) {
      if (uVar10 == 5) {
        if ((*(byte *)((int)piVar6 + 0x2b) & 1) == 0) goto LAB_0c743bca;
      }
      else if ((*(byte *)((int)piVar6 + 0x2b) & 1) != 0) goto LAB_0c743bca;
      pbVar12 = (byte *)((int)param_3 + *param_3 + 4);
      pbVar14 = (byte *)((int)param_3 + uVar21 + 0xc);
      pbVar5 = (byte *)((int)param_3 + uVar21 + 8);
      while (pbVar14 <= pbVar12) {
        uVar21 = (uint)*pbVar5;
        uVar10 = (uint)*(ushort *)(pbVar5 + 2);
        bVar1 = pbVar5[1];
        if (uVar21 < 0x16) {
          if (-1 < (int)(uVar21 << 0x1f)) {
LAB_0c743d34:
            if (*(byte *)((int)piVar6 + 0x29) == bVar1) {
              FUN_0c72a0f0(0x2cc80c70,bVar1);
            }
            else {
              *(byte *)((int)piVar6 + 0x29) = bVar1;
            }
            iVar23 = 0;
LAB_0c743d42:
            if (uVar21 - 1 < 0x1a) goto LAB_0c743d48;
            uVar13 = (uint)*(byte *)((int)piVar6 + 0x2b);
            pbVar19 = pbVar5 + uVar10 + 4;
            goto LAB_0c743d8a;
          }
          for (iVar23 = *piVar6; iVar23 != 0; iVar23 = *(int *)(iVar23 + -8)) {
LAB_0c743e0a:
            if (*(byte *)(iVar23 + 6) == bVar1) {
              if (uVar21 == 1) goto LAB_0c743d48;
              if (*(byte *)(iVar23 + 7) == uVar21) goto LAB_0c743d42;
              break;
            }
          }
          if (uVar21 == 0xb) goto LAB_0c743e4a;
LAB_0c743e1e:
          pbVar19 = pbVar5 + uVar10 + 4;
        }
        else {
          if (uVar21 != 0x16) {
            if (-1 < (int)(uVar21 << 0x1f)) {
              iVar23 = *piVar6;
              if (iVar23 != 0) goto LAB_0c743e0a;
              goto LAB_0c743e1e;
            }
            goto LAB_0c743d34;
          }
          if (*(byte *)((int)piVar6 + 0x29) == bVar1) {
            FUN_0c72a0f0(0x2cc80c70,bVar1);
          }
          else {
            *(byte *)((int)piVar6 + 0x29) = bVar1;
          }
LAB_0c743e4a:
          iVar23 = 0;
LAB_0c743d48:
          pbVar19 = pbVar5 + uVar10 + 4;
          uVar13 = (uint)*(byte *)((int)piVar6 + 0x2b);
          if (pbVar12 < pbVar19) {
LAB_0c743d8a:
            if ((uVar13 & 1) == 0) {
              uVar20 = 1;
            }
            else {
              uVar20 = 5;
            }
LAB_0c743d98:
            iVar16 = FUN_0c72afbc(10,8);
            uVar3 = *(ushort *)(iVar16 + 2);
            *(undefined2 *)(iVar16 + 4 + (uint)uVar3) = 6;
            iVar9 = iVar16 + 4 + (uint)uVar3;
            *(undefined1 *)(iVar9 + 2) = uVar20;
            *(undefined1 *)(iVar9 + 4) = 1;
            *(byte *)(iVar9 + 5) = bVar1;
            *(undefined1 *)(iVar9 + 6) = 2;
            *(undefined1 *)(iVar9 + 3) = 0;
            *(undefined1 *)(iVar9 + 7) = 0;
            *(undefined1 *)(iVar9 + 9) = 0;
            *(undefined1 *)(iVar9 + 8) = 0;
            FUN_0c73e4d0(iVar16,*(ushort *)((int)piVar6 + 0x26) | 0x10000);
          }
          else {
            iVar16 = (uVar21 - 1) * 8;
            if ((uVar10 < *(ushort *)(iVar16 + 0x2cd9f868)) ||
               (pcVar22 = *(code **)((uVar21 - 1) * 8 + 0x2cd9f864), pcVar22 == (code *)0x0))
            goto LAB_0c743d8a;
            uVar21 = (uint)*(byte *)(iVar16 + 0x2cd9f86a);
            if (-1 < (int)(uVar13 << 0x1f)) {
              if ((int)(uVar21 << 0x1d) < 0) goto LAB_0c743ed6;
              uVar20 = 1;
              goto LAB_0c743d98;
            }
            if (-1 < (int)(uVar21 << 0x1e)) {
              uVar20 = 5;
              goto LAB_0c743d98;
            }
LAB_0c743ed6:
            if ((int)(uVar21 << 0x1f) < 0) {
              (*pcVar22)(piVar6,pbVar5,uVar10);
            }
            else {
              (*pcVar22)(piVar6,pbVar5);
            }
          }
          if (iVar23 != 0) {
            FUN_0c740fe8(piVar6,iVar23);
          }
        }
        pbVar5 = pbVar19;
        pbVar14 = pbVar19 + 4;
      }
    }
    else if (uVar10 < 0x40) {
      piVar15 = (int *)((undefined4 *)*piRam2013bdbc)[4];
      if (piVar15 != (int *)0x0) {
        if ((int)((uint)*(byte *)((int)piVar6 + 0x2b) << 0x1f) < 0) {
          do {
            if ((*(ushort *)(piVar15 + 1) == uVar10) && (*(char *)((int)piVar15 + 6) == '\x04'))
            goto LAB_0c743e96;
            piVar15 = (int *)piVar15[-2];
          } while (piVar15 != (int *)0x0);
        }
        else {
          do {
            if ((*(ushort *)(piVar15 + 1) == uVar10) && (*(char *)((int)piVar15 + 6) == '\x05'))
            goto LAB_0c743e96;
            piVar15 = (int *)piVar15[-2];
          } while (piVar15 != (int *)0x0);
        }
      }
    }
    else {
      for (puVar17 = *(undefined4 **)*piRam2013bdbc; puVar17 != (undefined4 *)0x0;
          puVar17 = (undefined4 *)puVar17[-2]) {
        if ((piVar6 == (int *)*puVar17) && (*(ushort *)(puVar17 + 0x1d) == uVar10)) {
          if (*(char *)(puVar17 + 0x1e) == '\t') {
            pcVar22 = (code *)puVar17[5];
            if (pcVar22 != (code *)0x0) {
              if (*(char *)((int)puVar17 + 0x21) == '\0') goto LAB_0c743ea2;
              if ((byte)(*(char *)((int)puVar17 + 0x21) + 0x12U) < 2) {
                iVar23 = puVar17[1];
                sVar2 = *(short *)(iVar23 + 0xc);
                if (sVar2 == 0) goto LAB_0c743ee6;
                *(short *)(iVar23 + 0xc) = sVar2 + -1;
                if ((ushort)(sVar2 - 1U) < 0xb) {
                  piVar6 = (int *)*puVar17;
                  iVar9 = FUN_0c72afbc(0xc,8);
                  uVar3 = *(ushort *)(iVar9 + 2);
                  *(undefined4 *)(iVar9 + 4 + (uint)uVar3) = 0x50008;
                  iVar25 = iVar9 + 4 + (uint)uVar3;
                  *(undefined4 *)(iVar25 + 4) = 0x40016;
                  *(char *)(iVar25 + 9) = (char)((ushort)*(undefined2 *)(puVar17 + 0x1d) >> 8);
                  uVar4 = *(undefined2 *)(puVar17 + 0x1d);
                  *(undefined2 *)(iVar25 + 10) = 5;
                  *(char *)(iVar25 + 8) = (char)uVar4;
                  FUN_0c740708(piVar6,*(undefined2 *)(puVar17 + 0x1d),iVar25 + 5);
                  for (iVar16 = *piVar6;
                      (iVar16 != 0 && (*(char *)(iVar16 + 6) != *(char *)(iVar25 + 5)));
                      iVar16 = *(int *)(iVar16 + -8)) {
                  }
                  FUN_0c73e4d0(iVar9,CONCAT22(*(undefined2 *)(puVar17 + 0x1d),
                                              *(undefined2 *)((int)piVar6 + 0x26)),0);
                  *(short *)(puVar17[1] + 0xc) = *(short *)(puVar17[1] + 0xc) + 5;
                  FUN_0c740fe8(piVar6,iVar16);
                }
                uVar10 = (uint)(ushort)(param_3[1] + 4);
                param_3[1] = param_3[1] + 4;
                puVar11 = *(ushort **)(iVar23 + 8);
                uVar21 = *param_3 - uVar10 & 0xffff;
                if (puVar11 != (ushort *)0x0) {
                  uVar7 = (uint)puVar11[1];
                  uVar13 = (uint)*(ushort *)((int)puVar11 + uVar7 + 4);
                  uVar18 = *puVar11 - uVar7 & 0xffff;
                  if ((uVar21 - 2) + uVar18 <= uVar13) {
                    uVar24 = uVar21 + uVar18 & 0xffff;
                    puVar8 = (ushort *)FUN_0c72afbc(uVar24,0);
                    func_0x0c4c8db0((int)puVar8 + puVar8[1] + 4,(int)puVar11 + uVar7 + 4,uVar18);
                    func_0x0c4c8db0((int)puVar8 + puVar8[1] + uVar18 + 4,(int)param_3 + uVar10 + 4,
                                    uVar21);
                    status_init(param_3);
                    status_init(*(undefined4 *)(iVar23 + 8));
                    *(undefined4 *)(iVar23 + 8) = 0;
                    uVar21 = uVar24;
                    param_3 = puVar8;
                    goto LAB_0c743ce2;
                  }
LAB_0c743ee6:
                  status_init(param_3);
                  status_init(*(undefined4 *)(iVar23 + 8));
                  *(undefined4 *)(iVar23 + 8) = 0;
                  goto LAB_0c743cf4;
                }
                uVar13 = (uint)*(ushort *)((int)param_3 + uVar10 + 4);
LAB_0c743ce2:
                uVar10 = uVar13 + 2 & 0xffff;
                if (uVar10 == uVar21) {
                  *(uint *)(param_3 + 2) =
                       *(uint *)(param_3 + 2) | (uint)*(ushort *)(puVar17 + 0x1d);
                  param_3[1] = param_3[1] + 2;
                  (*(code *)puVar17[5])(7,param_3);
                }
                else {
                  if (uVar10 <= uVar21) goto LAB_0c743ee6;
                  *(ushort **)(iVar23 + 8) = param_3;
                }
              }
              else {
                FUN_0c7450f8(puVar17[1],param_3);
              }
              goto LAB_0c743cf4;
            }
          }
          break;
        }
      }
    }
  }
  goto LAB_0c743bca;
LAB_0c743e96:
  pcVar22 = (code *)*piVar15;
  if (pcVar22 != (code *)0x0) {
LAB_0c743ea2:
    param_3[1] = param_3[1] + 4;
    *(uint *)(param_3 + 2) = *(uint *)(param_3 + 2) | uVar10;
    (*pcVar22)(7,param_3);
LAB_0c743cf4:
    param_3 = (ushort *)0x0;
  }
LAB_0c743bca:
  status_init(param_3);
  return;
}


