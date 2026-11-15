//  @ 0xc1d2d14  (thumb)

void FUN_0c1d2d14(void)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int unaff_r4;
  undefined2 unaff_r6;
  uint *unaff_r7;
  undefined1 uVar10;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  int iVar11;
  uint uVar12;
  
  piVar4 = (int *)func_0x0c1d78e8();
  if (piVar4 != (int *)0x0) {
    piVar4[1] = unaff_r7[10] + 2;
    piVar4[2] = (int)(piVar4 + 3);
    *piVar4 = unaff_r9;
    for (iVar7 = 0; iVar7 < (int)unaff_r7[10]; iVar7 = iVar7 + 1) {
      iVar11 = piVar4[2] + unaff_r8 * iVar7;
      *(undefined2 *)(piVar4[2] + unaff_r8 * iVar7) = unaff_r6;
      *(char *)(iVar11 + 4) = (char)iVar7;
      *(undefined2 *)(iVar11 + 2) = 0xfff;
    }
  }
  uVar10 = 0;
  *(undefined1 *)(unaff_r7 + 0xd) = 0;
  *(undefined1 *)((int)unaff_r7 + 0x33) = 0;
  uVar5 = FUN_0c1cfc48();
  bVar3 = false;
  uVar1 = *(ushort *)(unaff_r4 + 0x64c);
  uVar2 = *(ushort *)(unaff_r4 + 0x64e);
  unaff_r7[7] = 0;
  unaff_r7[8] = 0;
  unaff_r7[2] = (uint)uVar2 * (uint)uVar1;
  unaff_r7[0xb] = 0;
  unaff_r7[9] = unaff_r7[6];
  while (piVar6 = piVar4, (int)unaff_r7[7] < (int)unaff_r7[2]) {
    if (unaff_r7[5] == uVar5) {
      piVar4[1] = unaff_r7[10] + 2;
      unaff_r7[9] = unaff_r7[6];
      uVar5 = 0;
LAB_0c1d3050:
      unaff_r7[0xb] = uVar5;
    }
    else if (unaff_r7[0xb] == 0) {
      uVar8 = unaff_r7[8];
      iVar7 = piVar4[1];
      if (iVar7 == *piVar4) {
        *piVar4 = iVar7 * 2;
        piVar6 = (int *)func_0x0c1d998c(piVar4,iVar7 * 0xc + 0xc);
        if (piVar6 == (int *)0x0) {
          func_0x0c1d8498(piVar4);
          goto LAB_0c1d3084;
        }
        piVar6[2] = (int)(piVar6 + 3);
      }
      iVar7 = piVar6[2] + piVar6[1] * 6;
      *(short *)(piVar6[2] + piVar6[1] * 6) = (short)uVar8 + 1;
      *(short *)(iVar7 + 2) = (short)uVar5;
      *(undefined1 *)(iVar7 + 4) = uVar10;
      uVar5 = piVar6[1];
      uVar8 = uVar5 + 1;
      piVar6[1] = uVar8;
      if (uVar8 == 0x1000) {
        bVar3 = false;
        uVar5 = 1;
        goto LAB_0c1d3050;
      }
      if ((uVar5 & uVar8) == 0) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
    }
    uVar5 = FUN_0c1cfc48();
    piVar4 = piVar6;
    if (unaff_r7[5] != uVar5) {
      if ((unaff_r7[4] == uVar5) || (uVar5 == 0x1000)) break;
      if (bVar3) {
        unaff_r7[9] = unaff_r7[9] + 1;
      }
      iVar7 = piVar6[2] + uVar5 * 6;
      uVar8 = (uint)*(ushort *)(piVar6[2] + uVar5 * 6);
      uVar10 = *(undefined1 *)(iVar7 + 4);
      uVar1 = *(ushort *)(iVar7 + 2);
      unaff_r7[8] = uVar8;
      for (iVar7 = 0; iVar7 < (int)unaff_r7[8]; iVar7 = iVar7 + 1) {
        iVar9 = uVar8 + unaff_r7[7] + -1;
        iVar11 = iVar9 / (int)(uint)*(ushort *)(unaff_r4 + 0x64c);
        unaff_r7[1] = iVar9 - (uint)*(ushort *)(unaff_r4 + 0x64c) * iVar11;
        if (unaff_r7[3] != 0) {
          uVar8 = (uint)*(ushort *)(unaff_r4 + 0x64e);
          iVar9 = uVar8 - 1;
          if (iVar9 < 0) {
            iVar9 = uVar8 + 6;
          }
          iVar9 = (iVar9 >> 3) + 1;
          if (iVar11 < iVar9) {
            iVar11 = iVar11 << 3;
          }
          else {
            iVar11 = iVar11 - iVar9;
            iVar9 = uVar8 - 5;
            if (iVar9 < 0) {
              iVar9 = uVar8 + 2;
            }
            iVar9 = (iVar9 >> 3) + 1;
            if (iVar11 < iVar9) {
              iVar11 = iVar11 * 8 + 4;
            }
            else {
              iVar11 = iVar11 - iVar9;
              uVar12 = uVar8 - 3;
              if ((int)(uVar8 - 3) < 0) {
                uVar12 = uVar8;
              }
              iVar9 = ((int)uVar12 >> 2) + 1;
              if (iVar11 < iVar9) {
                iVar11 = iVar11 * 4 + 2;
              }
              else {
                iVar11 = (iVar11 - iVar9) * 2 + 1;
              }
            }
          }
        }
        uVar2 = *(ushort *)(unaff_r4 + 0x64a);
        *unaff_r7 = (uint)*(ushort *)(unaff_r4 + 0x1c);
        *(undefined1 *)
         (*unaff_r7 * ((uint)uVar2 + iVar11) + *(int *)(unaff_r4 + 0x658) + unaff_r7[1] +
         (uint)*(ushort *)(unaff_r4 + 0x648)) = uVar10;
        if (uVar1 == 0xfff) break;
        iVar9 = (uint)uVar1 * 6;
        iVar11 = piVar6[2] + iVar9;
        uVar10 = *(undefined1 *)(iVar11 + 4);
        uVar8 = (uint)*(ushort *)(piVar6[2] + iVar9);
        uVar1 = *(ushort *)(iVar11 + 2);
      }
      iVar7 = piVar6[1];
      unaff_r7[7] = unaff_r7[7] + unaff_r7[8];
      if (((int)uVar5 < iVar7 + -1) && (unaff_r7[0xb] == 0)) {
        *(undefined1 *)(iVar7 * 6 + piVar6[2] + -2) = uVar10;
      }
    }
  }
  func_0x0c1d8498(piVar6);
  if (unaff_r7[4] == uVar5) {
    FUN_0c1cfc00();
  }
  FUN_0c1cfcf6();
LAB_0c1d3084:
  FUN_0c1cf874(*(undefined4 *)(unaff_r11 + 0x3c),*(undefined4 *)(unaff_r11 + 0x4c));
  uorb_wrist_tilt_handler(*(undefined4 *)(unaff_r11 + 0x24));
  FUN_0c1bb38a();
  return;
}


