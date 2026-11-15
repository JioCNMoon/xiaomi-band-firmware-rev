// fbdev_init_fbmem2_offset @ 0xc420bfc  (thumb)

void fbdev_init_fbmem2_offset(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int *piVar5;
  int *piVar6;
  uint unaff_r9;
  int *piVar7;
  uint unaff_r10;
  int unaff_r11;
  undefined4 uVar8;
  float fVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined8 unaff_d8;
  float unaff_s18;
  ulonglong unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  ulonglong unaff_d14;
  
code_r0x0c420bfc:
  fVar9 = (float)func_0x0c3ef694(param_1);
  uVar10 = func_0x0c3ef258((int)unaff_d10,fVar9 + (float)(unaff_d14 >> 0x20));
  unaff_d10 = (ulonglong)uVar10;
  param_1 = unaff_r11;
LAB_0c420c14:
  iVar1 = func_0x0c3f010c();
  if (iVar1 == 5) {
    fVar9 = (float)FUN_0c41e5cc(param_1);
    fVar11 = (float)func_0x0c3ef5dc(param_1,0);
    *(float *)(unaff_r7 + 0x3c) = fVar11 + fVar9;
    fVar11 = *(float *)(param_1 + 0x1dc);
    fVar9 = (float)func_0x0c3ef694(param_1,0);
    fVar11 = (fVar9 + fVar11) - *(float *)(unaff_r7 + 0x3c);
    unaff_d14 = CONCAT44(fVar11,(int)unaff_d14);
    fVar9 = (float)func_0x0c3ef258((int)unaff_d12);
    unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),fVar9);
    fVar11 = (float)func_0x0c3ef258((int)unaff_d13,fVar11);
    unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),fVar11);
    uVar10 = func_0x0c3ef258((int)unaff_d10,fVar9 + fVar11);
    unaff_d10 = (ulonglong)uVar10;
  }
LAB_0c420c86:
  unaff_r9 = unaff_r9 + 1;
  do {
    if (unaff_r9 < *(uint *)(unaff_r7 + 0x34)) {
      param_1 = func_0x0c3f4060();
      if (*(int *)(param_1 + 0x18) << 9 < 0) goto LAB_0c420c86;
      *(int *)(unaff_r7 + 0xb4) = param_1 + 0x18;
      *(undefined4 *)(unaff_r7 + 0xb8) = unaff_r8;
      iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      if (iVar1 == 2) goto LAB_0c420c86;
      if (*(int *)(param_1 + 500) == *(int *)(unaff_r7 + 0x40)) {
        fVar9 = *(float *)(param_1 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
        unaff_d14 = CONCAT44(fVar9,(int)unaff_d14);
        if ((NAN(fVar9)) || (unaff_r11 = param_1, fVar9 < 0.0 != NAN(fVar9))) goto LAB_0c420c14;
        goto code_r0x0c420bfc;
      }
    }
    fVar9 = (float)unaff_d10 + (float)((ulonglong)unaff_d11 >> 0x20);
    while( true ) {
      uVar13 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
      fVar14 = (float)((ulonglong)unaff_d8 >> 0x20);
      fVar11 = (float)unaff_d8;
      uVar8 = (undefined4)unaff_d14;
      if (unaff_r9 <= unaff_r10) break;
      iVar1 = func_0x0c3f4060();
      if (-1 < *(int *)(iVar1 + 0x18) << 9) {
        *(int *)(unaff_r7 + 0xb4) = iVar1 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar3 != 2) {
          uVar2 = func_0x0c3f010c();
          switch(uVar2) {
          case 1:
            fVar11 = (float)func_0x0c3ef5dc(iVar1);
            *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar11 + fVar14;
            break;
          case 2:
            *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                 fVar14 + (fVar9 - *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 +
                                             0x1d8)) * 0.5;
            break;
          case 3:
            fVar11 = (float)func_0x0c3ef638(iVar1);
            fVar11 = ((fVar9 + fVar14) - fVar11) -
                     *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
            unaff_d13 = CONCAT44(uVar13,fVar11);
            *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar11;
            break;
          case 4:
            fVar12 = (float)func_0x0c3ef5dc(iVar1);
            *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar12 + fVar14;
            iVar3 = func_0x0c3f017c(fVar11,iVar1);
            if (iVar3 == 0) {
              if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                fVar14 = *(float *)(iVar1 + 0x1d8);
                fVar11 = (float)func_0x0c3ef694(iVar1);
                fVar14 = fVar11 + fVar14;
                fVar11 = fVar9;
              }
              else {
                fVar14 = *(float *)(iVar1 + 0x1dc);
                fVar11 = (float)func_0x0c3ef694(iVar1);
                fVar11 = fVar11 + fVar14;
                fVar14 = fVar9;
              }
              unaff_d14 = CONCAT44(fVar11,uVar8);
              unaff_d13 = CONCAT44(uVar13,fVar14);
              iVar3 = func_0x0c3ef2ac(fVar14,*(undefined4 *)(iVar1 + 0x1d8));
              if ((iVar3 == 0) ||
                 (iVar3 = func_0x0c3ef2ac(fVar11,*(undefined4 *)(iVar1 + 0x1dc)), iVar3 == 0)) {
                func_0x0c42124c(fVar14,fVar11,iVar1,*(undefined4 *)(unaff_r7 + 0x58),1);
              }
            }
            break;
          case 5:
            fVar12 = (float)FUN_0c41e5cc(iVar1);
            fVar12 = ((float)unaff_d12 + fVar14) - fVar12;
            unaff_d13 = CONCAT44(uVar13,fVar12);
            fVar11 = (float)func_0x0c3ef498(fVar11,iVar1,0);
            *(float *)(iVar1 + 0xdc) = fVar11 + fVar12;
          }
        }
      }
      unaff_r10 = unaff_r10 + 1;
    }
    unaff_d8 = CONCAT44(fVar14 + fVar9,fVar11);
    *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 1;
    fVar9 = (float)((ulonglong)unaff_d12 >> 0x20);
    if (*(int *)(unaff_r7 + 0x48) == *(int *)(unaff_r7 + 0x40)) {
      uVar8 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x1c),uVar13,uVar13);
      *(undefined4 *)(unaff_r4 + 0x1d8) = uVar8;
      uVar8 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x18));
      iVar1 = *(int *)(unaff_r7 + 0x60);
      *(undefined4 *)(unaff_r4 + 0x1dc) = uVar8;
      if (iVar1 == 0) {
LAB_0c42053c:
        uVar8 = func_0x0c3f028c();
LAB_0c420550:
        *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8) = uVar8;
      }
      else {
        *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
        iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar1 == 2) {
          if ((*(int *)(unaff_r7 + 0x60) == 2) &&
             (iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar1 == 2)) {
            fVar14 = *(float *)(unaff_r7 + 0x2c);
            uVar8 = func_0x0c3f01e8();
            uVar8 = func_0x0c3ef282(fVar14 + unaff_s18,uVar8);
            uVar8 = func_0x0c3ef258(uVar8,*(undefined4 *)(unaff_r7 + 0x2c));
            goto LAB_0c420550;
          }
        }
        else if (*(int *)(unaff_r7 + 0x60) == 2) goto LAB_0c42053c;
      }
      if (*(int *)(unaff_r7 + 0x50) == 0) {
LAB_0c421004:
        uVar13 = func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + fVar9,
                                 *(undefined4 *)(unaff_r7 + 0x44),uVar13);
LAB_0c42101c:
        *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) = uVar13;
      }
      else {
        *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
        iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar1 == 2) {
          if ((*(int *)(unaff_r7 + 0x50) == 2) &&
             (iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar1 == 2)) {
            fVar14 = *(float *)(unaff_r7 + 0x4c);
            uVar13 = func_0x0c3f01e8(fVar14 + fVar9,*(undefined4 *)(unaff_r7 + 0x44));
            uVar13 = func_0x0c3ef282(fVar14 + fVar11,uVar13);
            uVar13 = func_0x0c3ef258(uVar13,*(undefined4 *)(unaff_r7 + 0x4c));
            goto LAB_0c42101c;
          }
        }
        else if (*(int *)(unaff_r7 + 0x50) == 2) goto LAB_0c421004;
      }
      if (*(int *)(unaff_r7 + 100) != 0) {
        *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
        iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar1 == 2) {
          iVar1 = 0;
          do {
            iVar3 = func_0x0c3f407a();
            *(int *)(unaff_r7 + 0xb4) = iVar3 + 0x18;
            *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
            iVar4 = func_0x0c3efdc0(unaff_r7 + 0xb4);
            if (iVar4 != 2) {
              iVar4 = iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
              *(float *)(iVar4 + 0xd8) =
                   (*(float *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) -
                   *(float *)(iVar4 + 0xd8)) -
                   *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
            }
            iVar1 = iVar1 + 1;
          } while (*(int *)(unaff_r7 + 0x34) != iVar1);
        }
        piVar7 = *(int **)(unaff_r4 + 0x200);
        piVar5 = *(int **)(unaff_r4 + 0x1fc);
        while (piVar7 != piVar5) {
          piVar6 = piVar5 + 1;
          iVar1 = *piVar5;
          iVar3 = *(int *)(iVar1 + 0x18);
          *(int *)(unaff_r7 + 0x60) = iVar1;
          piVar5 = piVar6;
          if (-1 < iVar3 << 9) {
            *(int *)(unaff_r7 + 0xb4) = iVar1 + 0x18;
            *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
            iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4);
            if (iVar1 == 2) {
              func_0x0c42183c();
            }
          }
        }
        if ((unaff_r5 & 0xfd) != 1) {
          if ((unaff_r6 & 0xfd) != 1) goto LAB_0c420faa;
          *(undefined4 *)(unaff_r7 + 100) = 0;
        }
        iVar1 = 0;
        do {
          iVar3 = func_0x0c3f4060();
          if (-1 < *(int *)(iVar3 + 0x18) << 9) {
            if ((unaff_r6 & 0xfd) == 1) {
              func_0x0c3f02c4();
            }
            if (*(int *)(unaff_r7 + 100) != 0) {
              func_0x0c3f02c4();
            }
          }
          iVar1 = iVar1 + 1;
        } while (*(int *)(unaff_r7 + 0x34) != iVar1);
      }
LAB_0c420faa:
      func_0x0c4686a4(unaff_r7 + 0x9c);
      return;
    }
    unaff_d13 = CONCAT44(uVar13,uVar8);
    unaff_d12 = CONCAT44(fVar9,uVar8);
    unaff_d10 = unaff_d14 & 0xffffffff;
    unaff_r8 = 0x10;
    unaff_r10 = unaff_r9;
  } while( true );
}


