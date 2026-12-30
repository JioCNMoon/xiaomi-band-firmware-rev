// FUN_0c1186c8 @ 0xc1186c8  (thumb)

int * FUN_0c1186c8(int param_1,byte *param_2)

{
  int *piVar1;
  ushort uVar2;
  short sVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  short sVar11;
  int *piVar12;
  undefined1 auStack_170 [72];
  undefined1 auStack_128 [260];
  
  if (param_2 != (byte *)0x0) {
    if (param_1 == 0) {
      if (0xfffffff < uRam200c8568) {
        FUN_0c130d20(6,0x2cb27e98);
      }
      FUN_0c114418(0x2cb27a4c,0x106b);
    }
    else {
      if (*(int *)(param_1 + 0x78) != 3) {
        if (0xfffffff < uRam200c8568) {
          FUN_0c130d20(6,0x2cb27ed4);
        }
        FUN_0c114418(0x2cb27a4c,0x1072);
      }
      uVar7 = (ushort)*param_2;
      if (uVar7 == 0) {
        sVar11 = 0;
      }
      else {
        sVar11 = 0;
        pbVar4 = param_2;
        do {
          sVar3 = (short)pbVar4;
          uVar2 = uVar7 & 0x1f;
          pbVar4 = pbVar4 + 1;
          uVar7 = (ushort)*pbVar4;
          sVar11 = sVar11 + uVar2 * (sVar3 + (1 - (short)param_2));
          if (uVar7 == 0) break;
        } while (pbVar4 != param_2 + 0x7e);
      }
      piVar1 = (int *)(param_1 + 0x80);
      for (piVar9 = (int *)*piVar1; piVar9 != piVar1; piVar9 = (int *)*piVar9) {
LAB_0c11875e:
        piVar12 = piVar9 + -8;
        if (piVar9[-1] != param_1) {
          FUN_0c114418(0x2cb27a4c,0x107b);
        }
        if (((int)((uint)*(byte *)((int)piVar9 + -0x1f) << 0x1f) < 0) && (0 < piVar9[2])) {
          iVar10 = piVar9[-6];
          iVar8 = *(int *)(iVar10 + 0xe10) + 1;
          *(int *)(iVar10 + 0xe10) = iVar8;
          if (*(int *)(iVar10 + 0xe0c) < iVar8) {
            *(int *)(iVar10 + 0xe0c) = iVar8;
          }
          iVar8 = *(int *)(iVar10 + 0xde0);
          if (iVar8 == 0) {
LAB_0c118954:
            iVar5 = iVar10 + iVar8 * 8;
            iVar8 = *(int *)(iVar5 + 0xddc);
            *(undefined4 *)(iVar5 + 0xde0) = 1;
          }
          else {
            if (*(int *)(iVar10 + 0xde8) == 0) {
              iVar8 = 1;
              goto LAB_0c118954;
            }
            if (*(int *)(iVar10 + 0xdf0) == 0) {
              iVar8 = *(int *)(iVar10 + 0xdec);
              *(undefined4 *)(iVar10 + 0xdf0) = 1;
            }
            else if (*(int *)(iVar10 + 0xdf8) == 0) {
              iVar8 = *(int *)(iVar10 + 0xdf4);
              *(undefined4 *)(iVar10 + 0xdf8) = 1;
            }
            else if (*(int *)(iVar10 + 0xe00) == 0) {
              iVar8 = *(int *)(iVar10 + 0xdfc);
              *(undefined4 *)(iVar10 + 0xe00) = 1;
            }
            else if (*(int *)(iVar10 + 0xe08) == 0) {
              iVar8 = *(int *)(iVar10 + 0xe04);
              *(undefined4 *)(iVar10 + 0xe08) = 1;
            }
            else {
              if ((int)(uRam200c8568 << 0x15) < 0) {
                FUN_0c130d20(6,0x2cb27964);
              }
              *(int *)(iVar10 + 0xe14) = *(int *)(iVar10 + 0xe14) + 1;
              iVar8 = get_softbus_features(*(undefined4 *)(iVar10 + 0xc0));
            }
          }
          iVar5 = FUN_0c11c8d0(iVar10,piVar9[2],iVar8,auStack_170);
          if (iVar5 == 0) {
            *(int *)(iVar10 + 0xe10) = *(int *)(iVar10 + 0xe10) + -1;
            iVar5 = 0;
            if (iVar8 != *(int *)(iVar10 + 0xddc)) {
              if (*(int *)(iVar10 + 0xde4) == iVar8) {
                iVar5 = 1;
              }
              else if (*(int *)(iVar10 + 0xdec) == iVar8) {
                iVar5 = 2;
              }
              else if (iVar8 == *(int *)(iVar10 + 0xdf4)) {
                iVar5 = 3;
              }
              else if (iVar8 == *(int *)(iVar10 + 0xdfc)) {
                iVar5 = 4;
              }
              else {
                if (iVar8 != *(int *)(iVar10 + 0xe04)) {
                  if (iVar8 != 0) goto joined_r0x0c11893c;
                  goto LAB_0c1188a0;
                }
                iVar5 = 5;
              }
            }
            *(undefined4 *)(iVar10 + (iVar5 + 0x1bb) * 8 + 8) = 0;
          }
          else {
            FUN_0c115bf0(iVar10,iVar8);
            *(byte *)((int)piVar9 + -0x1f) = *(byte *)((int)piVar9 + -0x1f) & 0xfe;
            piVar9[5] = *(int *)(iVar8 + 0x10c);
            FUN_0c121538(piVar12,iVar8);
            FUN_0c116440(piVar12,iVar8 + 10);
            if (piVar9[0x16] == 2) {
              iVar5 = FUN_0c130b08(iVar8 + 300,0x9f);
              iVar6 = get_softbus_features(iVar5 + 1);
              if (iVar6 != 0) {
                FUN_0c130bd8(iVar6,iVar8 + 300,iVar5 + 1);
                *(undefined1 *)(iVar6 + iVar5) = 0;
              }
              piVar9[0x18] = iVar6;
            }
            *(int *)(iVar10 + 0xe10) = *(int *)(iVar10 + 0xe10) + -1;
            if (iVar8 == *(int *)(iVar10 + 0xddc)) {
              iVar8 = 0;
LAB_0c118966:
              *(undefined4 *)(iVar10 + (iVar8 + 0x1bb) * 8 + 8) = 0;
            }
            else if (iVar8 == *(int *)(iVar10 + 0xde4)) {
              *(undefined4 *)(iVar10 + 0xde8) = 0;
            }
            else if (iVar8 == *(int *)(iVar10 + 0xdec)) {
              *(undefined4 *)(iVar10 + 0xdf0) = 0;
            }
            else if (iVar8 == *(int *)(iVar10 + 0xdf4)) {
              *(undefined4 *)(iVar10 + 0xdf8) = 0;
            }
            else if (iVar8 == *(int *)(iVar10 + 0xdfc)) {
              *(undefined4 *)(iVar10 + 0xe00) = 0;
            }
            else {
              if (iVar8 == *(int *)(iVar10 + 0xe04)) {
                iVar8 = 5;
                goto LAB_0c118966;
              }
joined_r0x0c11893c:
              if ((int)(uRam200c8568 << 0x15) < 0) {
                FUN_0c130d20(6,0x2cb2799c);
              }
              mock_device_basic_info(iVar8);
              *(int *)(iVar10 + 0xe18) = *(int *)(iVar10 + 0xe18) + 1;
            }
          }
        }
LAB_0c1188a0:
        if (piVar9[4] != 2) {
          if (((short)piVar9[-7] != sVar11) && (0 < piVar9[2])) goto LAB_0c118756;
          FUN_0c1184b0(piVar12,auStack_128,0x100);
          iVar8 = FUN_0c130c48(param_2,auStack_128,0xff);
          if (iVar8 == 0) {
            return piVar12;
          }
          piVar9 = (int *)*piVar9;
          if (piVar9 == piVar1) {
            return (int *)0x0;
          }
          goto LAB_0c11875e;
        }
        iVar8 = func_0x0c4c9518(param_2,0x2cb27e8c);
        if (iVar8 == 0) {
          return piVar12;
        }
LAB_0c118756:
      }
    }
  }
  return (int *)0x0;
}


