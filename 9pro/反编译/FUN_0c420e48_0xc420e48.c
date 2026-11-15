//  @ 0xc420e48  (thumb)

void FUN_0c420e48(float param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint unaff_r9;
  int *piVar7;
  uint unaff_r10;
  int unaff_r11;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  undefined8 unaff_d8;
  float unaff_s18;
  float unaff_s20;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  float unaff_s28;
  float fVar13;
  float fVar14;
  
code_r0x0c420e48:
  param_1 = ((float)unaff_d12 + (float)((ulonglong)unaff_d8 >> 0x20)) - param_1;
  unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),param_1);
  fVar10 = (float)func_0x0c3ef498((int)unaff_d8,unaff_r8,0);
  *(float *)(unaff_r8 + 0xdc) = fVar10 + param_1;
  do {
    do {
      do {
        uVar6 = unaff_r9;
        unaff_r10 = unaff_r10 + 1;
        while( true ) {
          unaff_r9 = uVar6;
          uVar11 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
          fVar10 = (float)unaff_d8;
          fVar13 = (float)((ulonglong)unaff_d8 >> 0x20);
          if (unaff_r10 < unaff_r9) break;
          unaff_d8 = CONCAT44(fVar13 + unaff_s20,fVar10);
          *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 1;
          fVar13 = (float)((ulonglong)unaff_d12 >> 0x20);
          if (*(int *)(unaff_r7 + 0x48) == *(int *)(unaff_r7 + 0x40)) {
            uVar8 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x1c),uVar11,uVar11);
            *(undefined4 *)(unaff_r4 + 0x1d8) = uVar8;
            uVar8 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x18));
            iVar1 = *(int *)(unaff_r7 + 0x60);
            *(undefined4 *)(unaff_r4 + 0x1dc) = uVar8;
            if (iVar1 == 0) {
LAB_0c42053c:
              uVar8 = func_0x0c3f028c();
LAB_0c420550:
              *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8) = uVar8
              ;
            }
            else {
              *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
              *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
              iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4);
              if (iVar1 == 2) {
                if ((*(int *)(unaff_r7 + 0x60) == 2) &&
                   (iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar1 == 2)) {
                  fVar9 = *(float *)(unaff_r7 + 0x2c);
                  uVar8 = func_0x0c3f01e8();
                  uVar8 = func_0x0c3ef282(fVar9 + unaff_s18,uVar8);
                  uVar8 = func_0x0c3ef258(uVar8,*(undefined4 *)(unaff_r7 + 0x2c));
                  goto LAB_0c420550;
                }
              }
              else if (*(int *)(unaff_r7 + 0x60) == 2) goto LAB_0c42053c;
            }
            if (*(int *)(unaff_r7 + 0x50) == 0) {
LAB_0c421004:
              uVar11 = func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + fVar13,
                                       *(undefined4 *)(unaff_r7 + 0x44),uVar11);
LAB_0c42101c:
              *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) =
                   uVar11;
            }
            else {
              *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
              *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
              iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4);
              if (iVar1 == 2) {
                if ((*(int *)(unaff_r7 + 0x50) == 2) &&
                   (iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar1 == 2)) {
                  fVar9 = *(float *)(unaff_r7 + 0x4c);
                  uVar11 = func_0x0c3f01e8(fVar9 + fVar13,*(undefined4 *)(unaff_r7 + 0x44));
                  uVar11 = func_0x0c3ef282(fVar9 + fVar10,uVar11);
                  uVar11 = func_0x0c3ef258(uVar11,*(undefined4 *)(unaff_r7 + 0x4c));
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
                  iVar2 = func_0x0c3f407a();
                  *(int *)(unaff_r7 + 0xb4) = iVar2 + 0x18;
                  *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
                  iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
                  if (iVar3 != 2) {
                    iVar3 = iVar2 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
                    *(float *)(iVar3 + 0xd8) =
                         (*(float *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8)
                         - *(float *)(iVar3 + 0xd8)) -
                         *(float *)(iVar2 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
                  }
                  iVar1 = iVar1 + 1;
                } while (*(int *)(unaff_r7 + 0x34) != iVar1);
              }
              piVar7 = *(int **)(unaff_r4 + 0x200);
              piVar4 = *(int **)(unaff_r4 + 0x1fc);
              while (piVar7 != piVar4) {
                piVar5 = piVar4 + 1;
                iVar1 = *piVar4;
                iVar2 = *(int *)(iVar1 + 0x18);
                *(int *)(unaff_r7 + 0x60) = iVar1;
                piVar4 = piVar5;
                if (-1 < iVar2 << 9) {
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
                iVar2 = func_0x0c3f4060();
                if (-1 < *(int *)(iVar2 + 0x18) << 9) {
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
          unaff_d13 = CONCAT44(uVar11,unaff_s28);
          unaff_d12 = CONCAT44(fVar13,unaff_s28);
          fVar10 = unaff_s28;
          for (uVar6 = unaff_r9; uVar6 < *(uint *)(unaff_r7 + 0x34); uVar6 = uVar6 + 1) {
            iVar1 = func_0x0c3f4060();
            if (-1 < *(int *)(iVar1 + 0x18) << 9) {
              *(int *)(unaff_r7 + 0xb4) = iVar1 + 0x18;
              *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
              iVar2 = func_0x0c3efdc0(unaff_r7 + 0xb4);
              if (iVar2 != 2) {
                if (*(int *)(iVar1 + 500) != *(int *)(unaff_r7 + 0x40)) break;
                fVar13 = *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
                if ((!NAN(fVar13)) && (fVar13 < 0.0 == NAN(fVar13))) {
                  fVar9 = (float)func_0x0c3ef694(iVar1);
                  fVar10 = (float)func_0x0c3ef258(fVar10,fVar9 + fVar13);
                }
                iVar2 = func_0x0c3f010c();
                if (iVar2 == 5) {
                  fVar13 = (float)FUN_0c41e5cc(iVar1);
                  fVar9 = (float)func_0x0c3ef5dc(iVar1,0);
                  *(float *)(unaff_r7 + 0x3c) = fVar9 + fVar13;
                  fVar14 = *(float *)(iVar1 + 0x1dc);
                  fVar13 = (float)func_0x0c3ef694(iVar1,0);
                  fVar12 = *(float *)(unaff_r7 + 0x3c);
                  fVar9 = (float)func_0x0c3ef258((int)unaff_d12);
                  unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),fVar9);
                  fVar13 = (float)func_0x0c3ef258((int)unaff_d13,(fVar13 + fVar14) - fVar12);
                  unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),fVar13);
                  fVar10 = (float)func_0x0c3ef258(fVar10,fVar9 + fVar13);
                }
              }
            }
          }
          unaff_s20 = fVar10 + (float)((ulonglong)unaff_d11 >> 0x20);
          unaff_r11 = 0x2c75d756;
          unaff_r10 = unaff_r9;
        }
        unaff_r8 = func_0x0c3f4060();
      } while (*(int *)(unaff_r8 + 0x18) << 9 < 0);
      *(int *)(unaff_r7 + 0xb4) = unaff_r8 + 0x18;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
      iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    } while (iVar1 == 2);
    uVar8 = func_0x0c3f010c();
    switch(uVar8) {
    case 1:
      fVar10 = (float)func_0x0c3ef5dc(unaff_r8);
      *(float *)(unaff_r8 + (uint)*(byte *)(unaff_r11 + unaff_r5) * 4 + 0xd8) = fVar10 + fVar13;
      break;
    case 2:
      *(float *)(unaff_r8 + (uint)*(byte *)(unaff_r11 + unaff_r5) * 4 + 0xd8) =
           fVar13 + (unaff_s20 -
                    *(float *)(unaff_r8 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8)) * 0.5
      ;
      break;
    case 3:
      fVar10 = (float)func_0x0c3ef638(unaff_r8);
      fVar10 = ((unaff_s20 + fVar13) - fVar10) -
               *(float *)(unaff_r8 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
      unaff_d13 = CONCAT44(uVar11,fVar10);
      *(float *)(unaff_r8 + (uint)*(byte *)(unaff_r11 + unaff_r5) * 4 + 0xd8) = fVar10;
      break;
    case 4:
      fVar9 = (float)func_0x0c3ef5dc(unaff_r8);
      *(float *)(unaff_r8 + (uint)*(byte *)(unaff_r11 + unaff_r5) * 4 + 0xd8) = fVar9 + fVar13;
      iVar1 = func_0x0c3f017c(fVar10,unaff_r8);
      if (iVar1 == 0) {
        if (*(uint *)(unaff_r7 + 0x5c) < 2) {
          fVar13 = *(float *)(unaff_r8 + 0x1d8);
          fVar10 = (float)func_0x0c3ef694(unaff_r8);
          fVar13 = fVar10 + fVar13;
          fVar10 = unaff_s20;
        }
        else {
          fVar13 = *(float *)(unaff_r8 + 0x1dc);
          fVar10 = (float)func_0x0c3ef694(unaff_r8);
          fVar10 = fVar10 + fVar13;
          fVar13 = unaff_s20;
        }
        unaff_d13 = CONCAT44(uVar11,fVar13);
        iVar1 = func_0x0c3ef2ac(fVar13,*(undefined4 *)(unaff_r8 + 0x1d8));
        if ((iVar1 == 0) ||
           (iVar1 = func_0x0c3ef2ac(fVar10,*(undefined4 *)(unaff_r8 + 0x1dc)), iVar1 == 0)) {
          func_0x0c42124c(fVar13,fVar10,unaff_r8,*(undefined4 *)(unaff_r7 + 0x58),1);
        }
      }
      break;
    case 5:
      goto code_r0x0c420e42;
    }
  } while( true );
code_r0x0c420e42:
  param_1 = (float)FUN_0c41e5cc(unaff_r8);
  goto code_r0x0c420e48;
}


