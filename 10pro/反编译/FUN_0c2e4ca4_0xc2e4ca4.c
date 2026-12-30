// FUN_0c2e4ca4 @ 0xc2e4ca4  (thumb)

float FUN_0c2e4ca4(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *piVar7;
  int *unaff_r9;
  uint uVar8;
  undefined1 unaff_r11;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined8 unaff_d8;
  float fVar15;
  undefined8 unaff_d9;
  float unaff_s20;
  undefined4 unaff_s24;
  
  do {
    fVar12 = (float)FUN_0c2debe0(param_1,param_2);
    fVar12 = (float)FUN_0c2dc5a0(unaff_s24,(float)((ulonglong)unaff_d8 >> 0x20) + fVar12);
    param_1 = (undefined4)unaff_d8;
    param_2 = unaff_r4;
    piVar7 = unaff_r9;
LAB_0c2e4b46:
    do {
      do {
        fVar9 = (float)FUN_0c2dd720(param_1,param_2);
        fVar15 = (float)((ulonglong)unaff_d9 >> 0x20) + (fVar12 - (float)unaff_d9);
        fVar10 = (float)FUN_0c2dd720(param_1,param_2);
        fVar14 = *(float *)(param_2 + 0xd4);
        *(float *)(unaff_r7 + 0x44) = fVar12 + fVar9;
        *(undefined1 *)(unaff_r7 + 0x3f) = unaff_r11;
        if (NAN(fVar14)) {
          iVar5 = param_2 + (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + unaff_r6) * 8;
          fVar12 = *(float *)(iVar5 + 0x20c);
          cVar4 = *(char *)(iVar5 + 0x210);
          if (NAN(unaff_s20)) {
LAB_0c2e4ec8:
            if ((cVar4 != '\x03') && (cVar4 != '\0')) {
              if (cVar4 == '\x01') {
LAB_0c2e502a:
                if ((NAN(fVar12)) || (-1 < (int)((uint)(fVar12 < 0.0) << 0x1f))) goto LAB_0c2e5040;
              }
              else {
                if (cVar4 != '\x02') {
LAB_0c2e4d88:
                  fVar10 = fVar10 + NAN;
                  *(float *)(unaff_r7 + 0x40) = fVar10;
                  goto LAB_0c2e4d94;
                }
LAB_0c2e4edc:
                if (NAN(fVar12)) goto LAB_0c2e4efe;
                if (-1 < (int)((uint)(fVar12 < 0.0) << 0x1f)) goto LAB_0c2e4ef0;
              }
            }
LAB_0c2e4e34:
            cVar4 = !NAN(unaff_s20) << 1;
          }
          else {
            if ((cVar4 == '\x03') || (cVar4 == '\0')) {
              if (*(int *)(unaff_r7 + 0x14) == 1) {
LAB_0c2e4eba:
                if (((*(uint *)(unaff_r7 + 0x10) & 0xc0000) == 0) || (*(int *)(unaff_r7 + 0xc) == 0)
                   ) {
                  uVar8 = *(uint *)(param_2 + 0x18) << 0x10;
                  if ((*(uint *)(param_2 + 0x18) & 0xe000) == 0) {
                    uVar8 = *(int *)(unaff_r8 + 0x18) << 0x13;
                  }
                  if (uVar8 >> 0x1d == 4) {
                    *(float *)(unaff_r7 + 8) = fVar10;
                    *(int *)(unaff_r7 + 4) = iVar5 + 0x20c;
                    FUN_0c2ddf04(unaff_r7 + 0x48,param_2);
                    fVar10 = *(float *)(unaff_r7 + 8);
                    iVar6 = *(int *)(unaff_r7 + 4);
                    if (*(char *)(unaff_r7 + 0x4c) != '\x03') {
                      *(float *)(unaff_r7 + 8) = fVar10;
                      *(int *)(unaff_r7 + 4) = iVar6;
                      FUN_0c2ddfe8(unaff_r7 + 0x50,param_2);
                      fVar10 = *(float *)(unaff_r7 + 8);
                      iVar6 = *(int *)(unaff_r7 + 4);
                      if (*(char *)(unaff_r7 + 0x54) != '\x03') {
                        *(float *)(unaff_r7 + 0x40) = unaff_s20;
                        *(undefined1 *)(unaff_r7 + 0x3e) = 1;
                        goto LAB_0c2e4b9a;
                      }
                    }
                    fVar12 = *(float *)(iVar5 + 0x20c);
                    cVar4 = *(char *)(iVar6 + 4);
                  }
                }
                goto LAB_0c2e4ec8;
              }
              goto LAB_0c2e4e34;
            }
            if (cVar4 == '\x01') {
              if ((!NAN(fVar12)) && ((int)((uint)(fVar12 < 0.0) << 0x1f) < 0)) {
                if (*(int *)(unaff_r7 + 0x14) == 1) goto LAB_0c2e4eba;
                goto LAB_0c2e502a;
              }
LAB_0c2e5040:
              fVar10 = fVar10 + fVar12;
              *(float *)(unaff_r7 + 0x40) = fVar10;
LAB_0c2e4d94:
              if (NAN(fVar10)) {
                uVar3 = 0;
              }
              else {
                uVar3 = 1;
              }
LAB_0c2e4da2:
              *(undefined1 *)(unaff_r7 + 0x3e) = uVar3;
              goto LAB_0c2e4b9a;
            }
            if (cVar4 != '\x02') goto LAB_0c2e4d88;
            if (NAN(fVar12)) {
LAB_0c2e4efe:
              fVar10 = fVar10 + unaff_s20 * fVar12 * 0.01;
              *(float *)(unaff_r7 + 0x40) = fVar10;
              if (*(int *)(unaff_r7 + 0x14) == 1) goto LAB_0c2e4d94;
              uVar3 = 0;
              goto LAB_0c2e4da2;
            }
            if ((int)((uint)(fVar12 < 0.0) << 0x1f) < 0) {
              if (*(int *)(unaff_r7 + 0x14) == 1) goto LAB_0c2e4eba;
              goto LAB_0c2e4edc;
            }
LAB_0c2e4ef0:
            if (!NAN(unaff_s20)) goto LAB_0c2e4efe;
            cVar4 = '\0';
          }
          *(float *)(unaff_r7 + 0x40) = unaff_s20;
          *(char *)(unaff_r7 + 0x3e) = cVar4;
        }
        else {
          *(float *)(unaff_r7 + 0x40) = ((fVar12 + fVar9) - fVar9) / fVar14 + fVar10;
          *(undefined1 *)(unaff_r7 + 0x3e) = unaff_r11;
        }
LAB_0c2e4b9a:
        FUN_0c2dfac0(param_2);
        FUN_0c2dfac0(param_2);
        iVar5 = param_2 + (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + unaff_r6) * 8;
        fVar12 = *(float *)(iVar5 + 0x20c);
        cVar4 = *(char *)(iVar5 + 0x210);
        if ((cVar4 == '\x03') || (cVar4 == '\0')) {
LAB_0c2e4bd8:
          uVar8 = *(uint *)(param_2 + 0x18) << 0x10;
          if ((*(uint *)(param_2 + 0x18) & 0xe000) == 0) {
            uVar8 = *(int *)(unaff_r8 + 0x18) << 0x13;
          }
          if ((uVar8 >> 0x1d != 4) ||
             (FUN_0c2ddf04(unaff_r7 + 0x48,param_2), *(char *)(unaff_r7 + 0x4c) == '\x03'))
          goto LAB_0c2e4a94;
          FUN_0c2ddfe8(unaff_r7 + 0x50,param_2);
          bVar1 = *(byte *)(unaff_r8 + 0x120);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
          uVar3 = *(undefined1 *)(unaff_r7 + 0x3e);
          uVar2 = *(undefined1 *)(unaff_r7 + 0x3f);
        }
        else {
          if (cVar4 == '\x01') {
            if ((!NAN(fVar12)) && ((int)((uint)(fVar12 < 0.0) << 0x1f) < 0)) goto LAB_0c2e4bd8;
          }
          else if (((cVar4 == '\x02') && (!NAN(fVar12))) &&
                  (((int)((uint)(fVar12 < 0.0) << 0x1f) < 0 || (NAN(unaff_s20)))))
          goto LAB_0c2e4bd8;
LAB_0c2e4a94:
          bVar1 = *(byte *)(unaff_r8 + 0x120);
          uVar13 = *(undefined4 *)(unaff_r7 + 0x40);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
          uVar3 = *(undefined1 *)(unaff_r7 + 0x3e);
          uVar2 = *(undefined1 *)(unaff_r7 + 0x3f);
        }
        FUN_0c2e33c4(uVar11,uVar13,param_1,param_2,bVar1 & 3,uVar2,uVar3);
        FUN_0c2ddcbc();
        if (*(int **)(unaff_r7 + 0x28) == piVar7) {
          return fVar15;
        }
        unaff_r9 = piVar7 + 1;
        param_2 = *piVar7;
        fVar12 = (float)FUN_0c2dff98(*(undefined4 *)(param_2 + 0x128),param_2);
        unaff_d9 = CONCAT44(fVar15,fVar12);
        fVar9 = *(float *)(*(int *)(unaff_r7 + 0x34) + 0x20);
        piVar7 = unaff_r9;
      } while (NAN(fVar9));
      if (0.0 <= fVar9) {
        if ((fVar9 != 0.0) && (fVar9 = (float)FUN_0c2de4d8(), fVar9 != 0.0)) {
          fVar9 = (*(float *)(*(int *)(unaff_r7 + 0x34) + 0x20) /
                  *(float *)(*(int *)(unaff_r7 + 0x34) + 8)) * fVar9;
          goto LAB_0c2e4c86;
        }
        goto LAB_0c2e4b46;
      }
      fVar9 = (float)FUN_0c2de520();
      fVar9 = -(fVar9 * fVar12);
    } while (fVar9 == 0.0);
    fVar10 = *(float *)(*(int *)(unaff_r7 + 0x34) + 0xc);
    if (fVar10 != 0.0) {
      fVar9 = (*(float *)(*(int *)(unaff_r7 + 0x34) + 0x20) / fVar10) * fVar9;
    }
LAB_0c2e4c86:
    unaff_s24 = FUN_0c2dff98(fVar12 + fVar9,param_2);
    uVar11 = FUN_0c2dea60(param_1);
    unaff_d8 = CONCAT44(uVar11,param_1);
    unaff_r4 = param_2;
  } while( true );
}


