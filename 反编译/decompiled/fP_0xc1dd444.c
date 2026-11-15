/* fP @ 0xc1dd444 */

int fP(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int extraout_r1;
  uint uVar8;
  int extraout_r1_00;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 *unaff_r4;
  int unaff_r5;
  uint uVar12;
  int *unaff_r6;
  int iVar13;
  int *unaff_r7;
  uint unaff_r10;
  int *unaff_r11;
  int iVar14;
  bool bVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  iVar10 = *(int *)(unaff_r11[0x14] + (param_4 - 1U & param_2) * 4);
  if (iVar10 != -1) {
    do {
      if (unaff_r5 == *(int *)(unaff_r11[0x11] + iVar10 * 8)) {
        if (-1 < iVar10) {
          unaff_r7[3] = iVar10;
          func_0x0c21a270(unaff_r11 + 1,0x15);
          func_0x0c1b3e4c(unaff_r11 + 1,unaff_r7[3]);
          return 0;
        }
        break;
      }
      iVar10 = *(int *)(unaff_r11[0x11] + iVar10 * 8 + 4);
    } while (iVar10 != -1);
  }
  uVar8 = param_1 + 1;
  if (unaff_r11[0x13] < (int)uVar8) {
    iVar10 = func_0x0c1d0610();
    if (iVar10 != 0) {
      return -1;
    }
    param_1 = unaff_r11[0x12];
    uVar8 = param_1 + 1;
  }
  uVar11 = unaff_r11[0x15];
  if (uVar11 <= uVar8) {
    if (uVar11 < 4) {
      uVar11 = 4;
    }
    for (; uVar11 <= param_1; uVar11 = uVar11 * 2) {
    }
    puVar6 = (undefined4 *)func_0x0c1d3b18();
    if (puVar6 == (undefined4 *)0x0) {
      return -1;
    }
    (**(code **)(unaff_r6[4] + 4))(unaff_r6[4] + 0x10,unaff_r11[0x14]);
    unaff_r11[0x14] = (int)puVar6;
    unaff_r11[0x15] = uVar11;
    *puVar6 = 0xffffffff;
    uVar11 = unaff_r11[0x15];
    if (1 < uVar11) {
      uVar8 = 1;
      do {
        *(undefined4 *)(unaff_r11[0x14] + uVar8 * 4) = 0xffffffff;
        uVar11 = unaff_r11[0x15];
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar11);
    }
    if (unaff_r11[0x12] == 0) {
      uVar8 = 1;
      param_1 = 0;
    }
    else {
      unaff_r6 = (int *)unaff_r11[0x11];
      uVar8 = uVar11 - 1 & *unaff_r6 * 0xc5b;
      unaff_r6[1] = *(int *)(unaff_r11[0x14] + uVar8 * 4);
      *(undefined4 *)(unaff_r11[0x14] + uVar8 * 4) = 0;
      param_1 = unaff_r11[0x12];
      if (1 < param_1) {
        uVar8 = 1;
        do {
          uVar11 = *(int *)(unaff_r11[0x11] + uVar8 * 8) * 0xc5b & unaff_r11[0x15] - 1U;
          *(undefined4 *)(unaff_r11[0x11] + uVar8 * 8 + 4) =
               *(undefined4 *)(unaff_r11[0x14] + uVar11 * 4);
          *(uint *)(unaff_r11[0x14] + uVar11 * 4) = uVar8;
          param_1 = unaff_r11[0x12];
          uVar8 = uVar8 + 1;
        } while (uVar8 < param_1);
      }
      uVar11 = unaff_r11[0x15];
      uVar8 = param_1 + 1;
    }
  }
  uVar12 = unaff_r7[3];
  unaff_r11[0x12] = uVar8;
  iVar10 = unaff_r11[0x11];
  *(uint *)(iVar10 + param_1 * 8) = uVar12;
  uVar8 = uVar11 - 1 & uVar12 * 0xc5b;
  *(undefined4 *)(iVar10 + param_1 * 8 + 4) = *(undefined4 *)(unaff_r11[0x14] + uVar8 * 4);
  *(int *)(unaff_r11[0x14] + uVar8 * 4) = unaff_r11[0x12] + -1;
  switch((uint)*(ushort *)(uVar12 + 6)) {
  case 1:
    func_0x0c21a270(unaff_r11 + 1,8);
    uVar8 = *(uint *)(unaff_r7[3] + 0x10);
    uVar4 = *(uint *)(uVar8 + 0x20);
    unaff_r4 = (undefined4 *)(uVar8 + 0x30);
    uVar11 = uVar4;
    if (uVar4 != 0) {
      uVar9 = 0;
      uVar11 = 0;
      puVar6 = unaff_r4;
      do {
        iVar10 = puVar6[1];
        if (iVar10 != 0) {
          piVar7 = (int *)*unaff_r11;
          if (iVar10 < 0) {
code_r0x0c1ddde0:
            if ((int)((uint)*(byte *)((int)puVar6 + 3) << 0x1b) < 0) {
              uVar3 = uRam0c1de230;
              if (0xf < *(byte *)((int)puVar6 + 3) >> 2) goto code_r0x0c1de1a4;
              uVar11 = uVar11 + 1;
            }
          }
          else {
            iVar10 = *(int *)(*(int *)(piVar7[4] + 0x38) + iVar10 * 4);
            uVar12 = (uint)(*(byte *)(iVar10 + 0xb) >> 6);
            if (uVar12 != 2) {
              unaff_r6 = piVar7;
              if (uVar12 != 3) {
                if (uVar12 == 1) goto code_r0x0c1ddde0;
                goto code_r0x0c1ddf76;
              }
              if (1 < (*(uint *)(iVar10 + 8) & 0x3fffffff)) goto code_r0x0c1ddf76;
            }
          }
        }
        uVar9 = uVar9 + 1;
        puVar6 = puVar6 + 2;
      } while (uVar9 < uVar4);
    }
    func_0x0c1b3e4c(unaff_r11 + 1,uVar11);
    piVar5 = *(int **)(uVar8 + 0x20);
    if (piVar5 != (int *)0x0) {
      unaff_r6 = (int *)0x0;
      do {
        iVar10 = unaff_r4[1];
        if (iVar10 != 0) {
          piVar7 = (int *)*unaff_r11;
          if (iVar10 < 0) {
code_r0x0c1de01c:
            if ((int)((uint)*(byte *)((int)unaff_r4 + 3) << 0x1b) < 0) {
              uVar3 = uRam0c1de230;
              if (0xf < *(byte *)((int)unaff_r4 + 3) >> 2) goto code_r0x0c1de1a4;
              func_0x0c1d0a70();
              iVar10 = func_0x0c1dd35c();
              if (iVar10 != 0) goto code_r0x0c1de092;
              piVar5 = *(int **)(uVar8 + 0x20);
            }
          }
          else {
            uVar12 = *(uint *)(*(int *)(piVar7[4] + 0x38) + iVar10 * 4);
            bVar1 = *(byte *)(uVar12 + 0xb) >> 6;
            if (bVar1 != 2) {
              if (bVar1 != 3) {
                if (bVar1 == 1) goto code_r0x0c1de01c;
code_r0x0c1ddf76:
                func_0x0c12bd0c();
                do {
                  uVar17 = func_0x0c67de0c();
                  iVar10 = (iRam0c1de228 - ((uint)((ulonglong)uVar17 >> 0x20) & 0x7fffffff)) -
                           (uint)(uVar12 < (uint)uVar17);
code_r0x0c1ddcce:
                  do {
                    uVar16 = func_0x0c1c7c4c(unaff_r6,iVar10,unaff_r7[3],unaff_r4);
                    iVar10 = (int)(uVar16 >> 0x20);
                    piVar7 = (int *)uVar16;
                    if (iVar10 == 6) goto code_r0x0c1de092;
                    iVar13 = func_0x0c1dd35c();
                    iVar14 = *unaff_r11;
                    if ((0xfffffff4ffffffff < uVar16) &&
                       (iVar2 = *piVar7, *piVar7 = iVar2 + -1, iVar2 + -1 < 1)) {
                      uVar3 = *(undefined4 *)(iVar14 + 0x10);
                      *unaff_r7 = iVar13;
                      func_0x0c1b8234(uVar3,iVar13,piVar7,iVar10);
                      iVar13 = *unaff_r7;
                    }
                    if (iVar13 != 0) goto code_r0x0c1de092;
                    bVar15 = 0xfffffffe < uVar8;
                    uVar8 = uVar8 + 1;
                    unaff_r10 = unaff_r10 + bVar15;
                    iVar10 = 0;
                    if (uVar12 == unaff_r10 && unaff_r7[2] == uVar8) {
                      iVar10 = unaff_r7[1];
                      goto code_r0x0c1ddd24;
                    }
code_r0x0c1ddcbe:
                    unaff_r6 = (int *)*unaff_r11;
                  } while (-1 < (int)uVar8);
                } while( true );
              }
              if (1 < (*(uint *)(uVar12 + 8) & 0x3fffffff)) goto code_r0x0c1ddf76;
            }
          }
        }
        unaff_r6 = (int *)((int)unaff_r6 + 1);
        unaff_r4 = unaff_r4 + 2;
      } while (unaff_r6 < piVar5);
    }
    iVar10 = 0;
    goto code_r0x0c1ddb8e;
  case 2:
    piVar7 = unaff_r11 + 1;
    if ((*(char *)((int)unaff_r11 + 0x1d) == '\0') ||
       ((int)((uint)*(byte *)(unaff_r7[3] + 5) << 0x1f) < 0)) {
      func_0x0c21a270(piVar7,9);
      iVar10 = 0;
    }
    else {
      func_0x0c21a270(piVar7,0xd);
      iVar10 = 1;
    }
    iVar13 = func_0x0c1c7b88(*unaff_r11,unaff_r7 + 4,unaff_r7[3]);
    if (iVar13 == 0) {
      iVar13 = unaff_r7[4];
      unaff_r7[2] = iVar13;
      func_0x0c1b3e4c(piVar7,iVar13);
      if (iVar13 != 0) {
        unaff_r7[1] = iVar10;
        uVar12 = 0;
        uVar8 = 0;
        unaff_r10 = 0;
        iVar10 = extraout_r1;
        goto code_r0x0c1ddcbe;
      }
code_r0x0c1ddd24:
      if (iVar10 == 0) goto code_r0x0c1ddb8e;
      uVar17 = func_0x0c1c77e8(*unaff_r11,0x72,unaff_r7[3],unaff_r4);
      iVar13 = (int)((ulonglong)uVar17 >> 0x20);
      if (iVar13 != 6) {
        uVar18 = func_0x0c1dd35c();
        iVar10 = (int)uVar18;
        func_0x0c1b82e8(*unaff_r11,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,iVar13);
        if (iVar10 != 0) {
          iVar10 = 1;
        }
        iVar10 = -iVar10;
        goto code_r0x0c1ddb8e;
      }
    }
code_r0x0c1de092:
    iVar10 = -1;
    goto code_r0x0c1ddb8e;
  default:
    uVar3 = uRam0c1de238;
    if (*(ushort *)(uVar12 + 6) - 0x15 < 9) {
      iVar10 = unaff_r7[3];
      piVar7 = unaff_r11 + 1;
      iVar13 = *(int *)(iVar10 + 0x20);
      func_0x0c21a270(piVar7,0x10);
      func_0x0c21a270(piVar7,*(short *)(iVar10 + 6) - 0x15U & 0xff);
      func_0x0c1b3e4c(piVar7,*(undefined4 *)(iVar10 + 0x28));
      func_0x0c1b3e4c(piVar7,*(undefined4 *)(iVar13 + 0x10));
      iVar10 = func_0x0c1dd35c();
      if (iVar10 == 0) {
        *(byte *)(unaff_r7[3] + 5) = *(byte *)(unaff_r7[3] + 5) & 0xbf;
        return 0;
      }
      goto code_r0x0c1de1a8;
    }
    break;
  case 4:
  case 5:
  case 6:
    uVar3 = 0x14;
    goto code_r0x0c1ddb72;
  case 10:
    uVar3 = 0x13;
code_r0x0c1ddb72:
    func_0x0c21a270(unaff_r11 + 1,uVar3);
    iVar10 = func_0x0c1dd35c();
    if (iVar10 != 0) {
      iVar10 = 1;
    }
    iVar10 = -iVar10;
code_r0x0c1ddb8e:
    *(byte *)(unaff_r7[3] + 5) = *(byte *)(unaff_r7[3] + 5) & 0xbf;
    return iVar10;
  case 0x13:
    puVar6 = *(undefined4 **)(unaff_r7[3] + 0x20);
    uVar3 = uRam0c1de23c;
    if (*(char *)(puVar6 + 1) == '\0') {
      piVar7 = unaff_r11 + 1;
      func_0x0c21a270(piVar7,0x11);
      func_0x0c1b3e4c(piVar7,*puVar6);
      func_0x0c21a1ac(piVar7,puVar6[2],*puVar6);
      *(byte *)(unaff_r7[3] + 5) = *(byte *)(unaff_r7[3] + 5) & 0xbf;
      return 0;
    }
    break;
  case 0x14:
    if (*(char *)((int)unaff_r11 + 0x1e) == '\0') {
      func_0x0c1cfda4(*unaff_r11,uRam0c1dd498);
      return -1;
    }
    unaff_r4 = *(undefined4 **)(unaff_r7[3] + 0x20);
    uVar8 = (uint)*(byte *)(unaff_r4 + 1);
    if (uVar8 != 0) {
      func_0x0c1241d4(uRam0c1de234,0x888e,0);
      iVar10 = extraout_r1_00;
      goto code_r0x0c1ddcce;
    }
    piVar7 = unaff_r11 + 1;
    func_0x0c21a270(piVar7,0x12);
    func_0x0c1b3e4c(piVar7,*unaff_r4);
    uVar8 = unaff_r4[2];
    iVar10 = unaff_r11[7];
    unaff_r7[4] = uVar8;
    unaff_r7[5] = 0;
    if ((char)iVar10 != '\0') {
      unaff_r7[4] = 0;
      unaff_r7[5] = uVar8 >> 8 & 0xff00 | uVar8 >> 0x18 | uVar8 << 0x18 | (uVar8 & 0xff00) << 8;
    }
    func_0x0c21a1ac(piVar7,unaff_r7 + 4,8);
    iVar13 = unaff_r11[0xf];
    iVar10 = iVar13 + 1;
    if (unaff_r11[0x10] < iVar10) {
      iVar10 = func_0x0c1d0610(*unaff_r11,unaff_r11 + 0xe,4,unaff_r11 + 0x10);
      if (iVar10 != 0) goto code_r0x0c1de1a8;
      iVar13 = unaff_r11[0xf];
      iVar10 = iVar13 + 1;
    }
    unaff_r11[0xf] = iVar10;
    *(undefined4 *)(unaff_r11[0xe] + iVar13 * 4) = unaff_r4[2];
    *(byte *)(unaff_r7[3] + 5) = *(byte *)(unaff_r7[3] + 5) & 0xbf;
    return 0;
  }
  piVar7 = (int *)*unaff_r11;
code_r0x0c1de1a4:
  func_0x0c1ca260(piVar7,uVar3);
code_r0x0c1de1a8:
  *(byte *)(unaff_r7[3] + 5) = *(byte *)(unaff_r7[3] + 5) & 0xbf;
  return -1;
}

