// FUN_0ca31f34 @ 0xca31f34  (thumb)

int * FUN_0ca31f34(int param_1,byte *param_2)

{
  int *piVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  ushort uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  short sVar11;
  int *piVar12;
  undefined1 auStack_170 [72];
  undefined1 auStack_128 [260];
  
  if (param_2 != (byte *)0x0) {
    if (param_1 != 0) {
      if (*(int *)(param_1 + 0x78) != 3) {
        if (0xfffffff < uRam200ee68c) {
          FUN_0ca4ef40(6,0,0x2ccfad24);
        }
        FUN_0ca2d04c(0x2ccfa89c,0x107e);
      }
      uVar7 = (ushort)*param_2;
      if (uVar7 == 0) {
        sVar11 = 0;
      }
      else {
        sVar11 = 0;
        pbVar6 = param_2;
        do {
          sVar3 = (short)pbVar6;
          uVar2 = uVar7 & 0x1f;
          pbVar6 = pbVar6 + 1;
          uVar7 = (ushort)*pbVar6;
          sVar11 = sVar11 + uVar2 * (sVar3 + (1 - (short)param_2));
          if (uVar7 == 0) break;
        } while (pbVar6 != param_2 + 0x7e);
      }
      piVar1 = (int *)(param_1 + 0x80);
      piVar9 = (int *)*piVar1;
joined_r0x0ca31fa6:
      if (piVar9 == piVar1) {
        return (int *)0x0;
      }
      do {
        piVar12 = piVar9 + -8;
        if (piVar9[-1] != param_1) {
          FUN_0ca2d04c(0x2ccfa89c,0x1087);
        }
        if (((int)((uint)*(byte *)((int)piVar9 + -0x1f) << 0x1f) < 0) && (0 < piVar9[2])) {
          iVar10 = piVar9[-6];
          iVar8 = *(int *)(iVar10 + 0xe1c) + 1;
          *(int *)(iVar10 + 0xe1c) = iVar8;
          if (*(int *)(iVar10 + 0xe18) < iVar8) {
            *(int *)(iVar10 + 0xe18) = iVar8;
          }
          iVar8 = *(int *)(iVar10 + 0xdec);
          if (iVar8 == 0) {
LAB_0ca321ba:
            iVar4 = iVar10 + iVar8 * 8;
            iVar8 = *(int *)(iVar4 + 0xde8);
            *(undefined4 *)(iVar4 + 0xdec) = 1;
          }
          else {
            if (*(int *)(iVar10 + 0xdf4) == 0) {
              iVar8 = 1;
              goto LAB_0ca321ba;
            }
            if (*(int *)(iVar10 + 0xdfc) == 0) {
              iVar8 = *(int *)(iVar10 + 0xdf8);
              *(undefined4 *)(iVar10 + 0xdfc) = 1;
            }
            else if (*(int *)(iVar10 + 0xe04) == 0) {
              iVar8 = *(int *)(iVar10 + 0xe00);
              *(undefined4 *)(iVar10 + 0xe04) = 1;
            }
            else if (*(int *)(iVar10 + 0xe0c) == 0) {
              iVar8 = *(int *)(iVar10 + 0xe08);
              *(undefined4 *)(iVar10 + 0xe0c) = 1;
            }
            else if (*(int *)(iVar10 + 0xe14) == 0) {
              iVar8 = *(int *)(iVar10 + 0xe10);
              *(undefined4 *)(iVar10 + 0xe14) = 1;
            }
            else {
              if ((int)(uRam200ee68c << 0x15) < 0) {
                FUN_0ca4ef40(6,0,0x2ccfa7b4);
              }
              *(int *)(iVar10 + 0xe20) = *(int *)(iVar10 + 0xe20) + 1;
              iVar8 = FUN_0ca2d01c(*(undefined4 *)(iVar10 + 200));
            }
          }
          iVar4 = FUN_0ca35f84(iVar10,piVar9[2],iVar8,auStack_170);
          if (iVar4 == 0) {
            *(int *)(iVar10 + 0xe1c) = *(int *)(iVar10 + 0xe1c) + -1;
            iVar4 = 0;
            if (iVar8 != *(int *)(iVar10 + 0xde8)) {
              if (*(int *)(iVar10 + 0xdf0) == iVar8) {
                iVar4 = 1;
              }
              else if (*(int *)(iVar10 + 0xdf8) == iVar8) {
                iVar4 = 2;
              }
              else if (iVar8 == *(int *)(iVar10 + 0xe00)) {
                iVar4 = 3;
              }
              else if (iVar8 == *(int *)(iVar10 + 0xe08)) {
                iVar4 = 4;
              }
              else {
                if (iVar8 != *(int *)(iVar10 + 0xe10)) {
                  if (iVar8 != 0) goto joined_r0x0ca3219e;
                  goto LAB_0ca320f4;
                }
                iVar4 = 5;
              }
            }
            *(undefined4 *)(iVar10 + (iVar4 + 0x1bd) * 8 + 4) = 0;
          }
          else {
            FUN_0ca2f3ac(iVar10,iVar8);
            *(byte *)((int)piVar9 + -0x1f) = *(byte *)((int)piVar9 + -0x1f) & 0xfe;
            piVar9[5] = *(int *)(iVar8 + 0x10c);
            FUN_0ca3ada4(piVar12,iVar8);
            FUN_0ca2fc48(piVar12,iVar8 + 10);
            if (piVar9[0x16] == 2) {
              iVar4 = FUN_0ca4ed4c(iVar8 + 300,0x9f);
              iVar5 = FUN_0ca2d01c(iVar4 + 1);
              if (iVar5 != 0) {
                FUN_0ca4ee20(iVar5,iVar8 + 300,iVar4 + 1);
                *(undefined1 *)(iVar5 + iVar4) = 0;
              }
              piVar9[0x18] = iVar5;
            }
            *(int *)(iVar10 + 0xe1c) = *(int *)(iVar10 + 0xe1c) + -1;
            if (iVar8 == *(int *)(iVar10 + 0xde8)) {
              iVar8 = 0;
LAB_0ca321cc:
              *(undefined4 *)(iVar10 + (iVar8 + 0x1bd) * 8 + 4) = 0;
            }
            else if (iVar8 == *(int *)(iVar10 + 0xdf0)) {
              *(undefined4 *)(iVar10 + 0xdf4) = 0;
            }
            else if (iVar8 == *(int *)(iVar10 + 0xdf8)) {
              *(undefined4 *)(iVar10 + 0xdfc) = 0;
            }
            else if (iVar8 == *(int *)(iVar10 + 0xe00)) {
              *(undefined4 *)(iVar10 + 0xe04) = 0;
            }
            else if (iVar8 == *(int *)(iVar10 + 0xe08)) {
              *(undefined4 *)(iVar10 + 0xe0c) = 0;
            }
            else {
              if (iVar8 == *(int *)(iVar10 + 0xe10)) {
                iVar8 = 5;
                goto LAB_0ca321cc;
              }
joined_r0x0ca3219e:
              if ((int)(uRam200ee68c << 0x15) < 0) {
                FUN_0ca4ef40(6,0,0x2ccfa7ec);
              }
              FUN_0ca2d02c(iVar8);
              *(int *)(iVar10 + 0xe24) = *(int *)(iVar10 + 0xe24) + 1;
            }
          }
        }
LAB_0ca320f4:
        if (piVar9[4] != 2) goto code_r0x0ca320fa;
        iVar8 = func_0x0cbbb310(param_2,0x2ccfacdc);
        if (iVar8 == 0) {
          return piVar12;
        }
        piVar9 = (int *)*piVar9;
        if (piVar9 == piVar1) {
          return (int *)0x0;
        }
      } while( true );
    }
    if (0xfffffff < uRam200ee68c) {
      FUN_0ca4ef40(6,0,0x2ccface8);
    }
    FUN_0ca2d04c(0x2ccfa89c,0x1077);
  }
  return (int *)0x0;
code_r0x0ca320fa:
  if (((short)piVar9[-7] == sVar11) || (piVar9[2] < 1)) {
    FUN_0ca31d14(piVar12,auStack_128,0x100);
    iVar8 = FUN_0ca4eea8(param_2,auStack_128,0xff);
    if (iVar8 == 0) {
      return piVar12;
    }
  }
  piVar9 = (int *)*piVar9;
  goto joined_r0x0ca31fa6;
}


