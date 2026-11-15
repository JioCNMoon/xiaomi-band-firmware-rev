//  @ 0xc420ca8  (thumb)

void FUN_0c420ca8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int *piVar4;
  int *piVar5;
  uint unaff_r9;
  int *piVar6;
  uint unaff_r10;
  int unaff_r11;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  undefined8 unaff_d8;
  float unaff_s18;
  float unaff_s20;
  float fVar11;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  float unaff_s28;
  float fVar12;
  
code_r0x0c420ca8:
  *(int *)(unaff_r7 + 0xb4) = param_4;
  *(undefined4 *)(unaff_r7 + 0xb8) = unaff_r8;
  iVar1 = func_0x0c3efdc0(param_1);
  if (iVar1 == 2) goto LAB_0c420c86;
  if (*(int *)(unaff_r11 + 500) == *(int *)(unaff_r7 + 0x40)) {
    fVar11 = *(float *)(unaff_r11 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
    if ((!NAN(fVar11)) && (fVar11 < 0.0 == NAN(fVar11))) {
      fVar8 = (float)func_0x0c3ef694(unaff_r11);
      unaff_s20 = (float)func_0x0c3ef258(unaff_s20,fVar8 + fVar11);
    }
    iVar1 = func_0x0c3f010c();
    if (iVar1 != 5) goto LAB_0c420c86;
    fVar11 = (float)FUN_0c41e5cc(unaff_r11);
    fVar8 = (float)func_0x0c3ef5dc(unaff_r11,0);
    *(float *)(unaff_r7 + 0x3c) = fVar8 + fVar11;
    fVar12 = *(float *)(unaff_r11 + 0x1dc);
    fVar11 = (float)func_0x0c3ef694(unaff_r11,0);
    fVar10 = *(float *)(unaff_r7 + 0x3c);
    fVar8 = (float)func_0x0c3ef258((int)unaff_d12);
    unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),fVar8);
    fVar11 = (float)func_0x0c3ef258((int)unaff_d13,(fVar11 + fVar12) - fVar10);
    unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),fVar11);
    unaff_s20 = (float)func_0x0c3ef258(unaff_s20,fVar8 + fVar11);
    goto LAB_0c420c86;
  }
  while( true ) {
    fVar11 = unaff_s20 + (float)((ulonglong)unaff_d11 >> 0x20);
    while( true ) {
      uVar9 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
      fVar10 = (float)((ulonglong)unaff_d8 >> 0x20);
      fVar8 = (float)unaff_d8;
      if (unaff_r9 <= unaff_r10) break;
      iVar1 = func_0x0c3f4060();
      if (-1 < *(int *)(iVar1 + 0x18) << 9) {
        *(int *)(unaff_r7 + 0xb4) = iVar1 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar2 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar2 != 2) {
          uVar7 = func_0x0c3f010c();
          switch(uVar7) {
          case 1:
            fVar8 = (float)func_0x0c3ef5dc(iVar1);
            *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar8 + fVar10;
            break;
          case 2:
            *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                 fVar10 + (fVar11 - *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 +
                                              0x1d8)) * 0.5;
            break;
          case 3:
            fVar8 = (float)func_0x0c3ef638(iVar1);
            fVar8 = ((fVar11 + fVar10) - fVar8) -
                    *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
            unaff_d13 = CONCAT44(uVar9,fVar8);
            *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar8;
            break;
          case 4:
            fVar12 = (float)func_0x0c3ef5dc(iVar1);
            *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar12 + fVar10;
            iVar2 = func_0x0c3f017c(fVar8,iVar1);
            if (iVar2 == 0) {
              if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                fVar10 = *(float *)(iVar1 + 0x1d8);
                fVar8 = (float)func_0x0c3ef694(iVar1);
                fVar10 = fVar8 + fVar10;
                fVar8 = fVar11;
              }
              else {
                fVar10 = *(float *)(iVar1 + 0x1dc);
                fVar8 = (float)func_0x0c3ef694(iVar1);
                fVar8 = fVar8 + fVar10;
                fVar10 = fVar11;
              }
              unaff_d13 = CONCAT44(uVar9,fVar10);
              iVar2 = func_0x0c3ef2ac(fVar10,*(undefined4 *)(iVar1 + 0x1d8));
              if ((iVar2 == 0) ||
                 (iVar2 = func_0x0c3ef2ac(fVar8,*(undefined4 *)(iVar1 + 0x1dc)), iVar2 == 0)) {
                func_0x0c42124c(fVar10,fVar8,iVar1,*(undefined4 *)(unaff_r7 + 0x58),1);
              }
            }
            break;
          case 5:
            fVar12 = (float)FUN_0c41e5cc(iVar1);
            fVar12 = ((float)unaff_d12 + fVar10) - fVar12;
            unaff_d13 = CONCAT44(uVar9,fVar12);
            fVar8 = (float)func_0x0c3ef498(fVar8,iVar1,0);
            *(float *)(iVar1 + 0xdc) = fVar8 + fVar12;
          }
        }
      }
      unaff_r10 = unaff_r10 + 1;
    }
    unaff_d8 = CONCAT44(fVar10 + fVar11,fVar8);
    *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 1;
    fVar11 = (float)((ulonglong)unaff_d12 >> 0x20);
    if (*(int *)(unaff_r7 + 0x48) == *(int *)(unaff_r7 + 0x40)) break;
    unaff_d13 = CONCAT44(uVar9,unaff_s28);
    unaff_d12 = CONCAT44(fVar11,unaff_s28);
    unaff_r8 = 0x10;
    unaff_r10 = unaff_r9;
    unaff_s20 = unaff_s28;
    for (; unaff_r9 < *(uint *)(unaff_r7 + 0x34); unaff_r9 = unaff_r9 + 1) {
      unaff_r11 = func_0x0c3f4060();
      param_4 = unaff_r11 + 0x18;
      if (-1 < *(int *)(unaff_r11 + 0x18) << 9) {
        param_1 = unaff_r7 + 0xb4;
        goto code_r0x0c420ca8;
      }
LAB_0c420c86:
    }
  }
  uVar7 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x1c),uVar9,uVar9);
  *(undefined4 *)(unaff_r4 + 0x1d8) = uVar7;
  uVar7 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x18));
  iVar1 = *(int *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r4 + 0x1dc) = uVar7;
  if (iVar1 == 0) {
LAB_0c42053c:
    uVar7 = func_0x0c3f028c();
LAB_0c420550:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8) = uVar7;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar1 == 2) {
      if ((*(int *)(unaff_r7 + 0x60) == 2) && (iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar1 == 2)
         ) {
        fVar10 = *(float *)(unaff_r7 + 0x2c);
        uVar7 = func_0x0c3f01e8();
        uVar7 = func_0x0c3ef282(fVar10 + unaff_s18,uVar7);
        uVar7 = func_0x0c3ef258(uVar7,*(undefined4 *)(unaff_r7 + 0x2c));
        goto LAB_0c420550;
      }
    }
    else if (*(int *)(unaff_r7 + 0x60) == 2) goto LAB_0c42053c;
  }
  if (*(int *)(unaff_r7 + 0x50) == 0) {
LAB_0c421004:
    uVar9 = func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + fVar11,*(undefined4 *)(unaff_r7 + 0x44),
                            uVar9);
LAB_0c42101c:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) = uVar9;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar1 == 2) {
      if ((*(int *)(unaff_r7 + 0x50) == 2) && (iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar1 == 2)
         ) {
        fVar10 = *(float *)(unaff_r7 + 0x4c);
        uVar9 = func_0x0c3f01e8(fVar10 + fVar11,*(undefined4 *)(unaff_r7 + 0x44));
        uVar9 = func_0x0c3ef282(fVar10 + fVar8,uVar9);
        uVar9 = func_0x0c3ef258(uVar9,*(undefined4 *)(unaff_r7 + 0x4c));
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
               (*(float *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) -
               *(float *)(iVar3 + 0xd8)) -
               *(float *)(iVar2 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
        }
        iVar1 = iVar1 + 1;
      } while (*(int *)(unaff_r7 + 0x34) != iVar1);
    }
    piVar6 = *(int **)(unaff_r4 + 0x200);
    piVar4 = *(int **)(unaff_r4 + 0x1fc);
    while (piVar6 != piVar4) {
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


