// FUN_0ca30448 @ 0xca30448  (thumb)

void FUN_0ca30448(int param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  byte *pbVar11;
  undefined4 uVar12;
  int iVar13;
  undefined1 auStack_70 [88];
  
  if (param_1 == 0) {
    if (0xfffffff < uRam200ee68c) {
      FUN_0ca4ef40(6,0,0x2ccfa854);
    }
  }
  else {
    if (*(int *)(param_1 + 0x78) != 3) {
      if (0xfffffff < uRam200ee68c) {
        FUN_0ca4ef40(6,0,0x2ccfa8c4);
      }
      FUN_0ca2d04c(0x2ccfa89c,0x554);
    }
    if (*(int *)(param_2 + 0x24) == 0) {
      FUN_0ca2d04c(0x2ccfa89c,0x559);
    }
    FUN_0ca37f04(param_1);
    iVar10 = *(int *)(param_2 + 8);
    FUN_0ca38204(param_2);
    uVar12 = *(undefined4 *)(param_2 + 0x1c);
    FUN_0ca37f04(uVar12);
    if ((iVar10 != 0) && (pcVar6 = *(code **)(iVar10 + 0x5c), pcVar6 != (code *)0x0)) {
      (*pcVar6)(param_2);
    }
    iVar10 = *(int *)(param_2 + 0x20);
    piVar7 = *(int **)(param_2 + 0x24);
    pbVar11 = param_2 + 0x20;
    *(int **)(iVar10 + 4) = piVar7;
    *piVar7 = iVar10;
    *(byte **)(param_2 + 0x20) = pbVar11;
    *(byte **)(param_2 + 0x24) = pbVar11;
    param_2[0x1c] = 0;
    param_2[0x1d] = 0;
    param_2[0x1e] = 0;
    param_2[0x1f] = 0;
    FUN_0ca37f04(uVar12);
    iVar10 = *(int *)(param_1 + 0x80);
    *(undefined4 *)(param_1 + 0x80) = pbVar11;
    *(int *)(param_2 + 0x20) = iVar10;
    *(undefined4 **)(param_2 + 0x24) = (undefined4 *)(param_1 + 0x80);
    *(byte **)(iVar10 + 4) = pbVar11;
    iVar10 = *(int *)(param_2 + 8);
    *(int *)(param_2 + 0x1c) = param_1;
    if ((*(int *)(iVar10 + 0xdd0) == param_1) || (*(int *)(iVar10 + 0xdd4) == param_1)) {
      *param_2 = *param_2 | 4;
      *(int *)(iVar10 + 0xde0) = *(int *)(iVar10 + 0xde0) + 1;
      *param_2 = *param_2 & 0xef;
    }
    FUN_0ca37f04(param_1);
    if (param_2 == (byte *)0x0) {
      if (0xfffffff < uRam200ee68c) {
        FUN_0ca4ef40(6,0,0x2ccfbc7c);
      }
    }
    else {
      if ((uRam200ee68c & 0x50000) == 0) {
        return;
      }
      iVar10 = *(int *)(param_2 + 0x1c);
      if (iVar10 == 0) {
        if (0xfffffff < uRam200ee68c) {
          FUN_0ca4ef40(6,0,0x2ccfbc98);
        }
      }
      else {
        if (*(int *)(iVar10 + 0x78) != 3) {
          if (0xfffffff < uRam200ee68c) {
            FUN_0ca4ef40(6,0,0x2ccfbcbc);
          }
          FUN_0ca2d04c(0x2ccfbb00,0x1c0);
          iVar10 = *(int *)(param_2 + 0x1c);
        }
        piVar7 = (int *)(iVar10 + 0x80);
        piVar9 = (int *)*piVar7;
        iVar10 = 0;
        if (piVar9 != piVar7) {
          do {
            pbVar11 = (byte *)(piVar9 + -8);
            if ((-1 < (int)((uint)*(byte *)((int)piVar9 + -0x1f) << 0x1d)) &&
               ((uRam200ee68c & 0x50000) != 0)) {
              iVar13 = piVar9[-6];
              uVar2 = piVar9[2];
              uVar3 = *(uint *)(iVar13 + 0xc);
              uVar8 = uVar3 * *(int *)(iVar13 + 0xfc);
              if (uVar8 < uVar2 || uVar8 - uVar2 == 0) {
                if ((*(int *)(iVar13 + 0x100) * uVar3 + uVar3) - 1 < uVar2) {
                  if (-1 < (int)((uint)*(byte *)(piVar9 + -8) << 0x1c)) goto LAB_0ca382ea;
                  goto LAB_0ca38292;
                }
                iVar4 = FUN_0ca2e058(iVar13,uVar2 / uVar3,uVar2 - uVar3 * (uVar2 / uVar3));
                if (iVar4 != 0) {
                  if ((int)((uint)*(byte *)(piVar9 + -8) << 0x1c) < 0) {
                    if ((uRam200ee68c & 0x20000) == 0) goto LAB_0ca38292;
                  }
                  else if ((uRam200ee68c & 0x20000) == 0) goto LAB_0ca3836c;
                  uVar12 = FUN_0ca2f9f8(iVar13);
                  FUN_0ca35f84(iVar13,piVar9[2],uVar12,auStack_70);
                  FUN_0ca37cc0(pbVar11,uVar12,auStack_70,1);
                  FUN_0ca2fa90(iVar13,uVar12);
                  bVar1 = *(byte *)(piVar9 + -8);
                  goto joined_r0x0ca3840e;
                }
                if ((int)((uint)*(byte *)(piVar9 + -8) << 0x1c) < 0) goto LAB_0ca38292;
                if ((int)(uRam200ee68c << 0xf) < 0) {
                  iVar4 = piVar9[4];
                  uVar2 = piVar9[2];
                  uVar5 = 0x2ccef414;
                  uVar12 = 0x2ccfbb8c;
                  goto LAB_0ca382f8;
                }
LAB_0ca3836c:
                iVar4 = piVar9[-1];
                if (iVar4 != 0) goto LAB_0ca38374;
LAB_0ca3831a:
                if ((int)(uRam200ee68c << 0xf) < 0) goto LAB_0ca38382;
LAB_0ca38322:
                switch(piVar9[0x16]) {
                case 1:
                  goto FUN_0ca38354;
                case 3:
FUN_0ca38348:
                  FUN_0ca37f04(pbVar11);
                  piVar7 = (int *)(*(int *)(param_2 + 0x1c) + 0x80);
                  break;
                default:
                  if ((int)(uRam200ee68c << 0xf) < 0) {
                    FUN_0ca4ef40(6,0,0x2ccfbc58,piVar9[4],piVar9[0x16]);
                  }
                case 2:
                case 4:
                case 5:
FUN_0ca382b4:
                  piVar7 = (int *)(*(int *)(param_2 + 0x1c) + 0x80);
                }
              }
              else {
                if ((int)((uint)*(byte *)(piVar9 + -8) << 0x1c) < 0) {
LAB_0ca38292:
                  iVar4 = piVar9[-1];
                  if (iVar4 == 0) goto LAB_0ca38322;
                }
                else {
                  if (uVar2 == 0) goto LAB_0ca3836c;
LAB_0ca382ea:
                  if ((uRam200ee68c & 0x10000) == 0) {
                    iVar4 = piVar9[-1];
                    if (iVar4 == 0) goto LAB_0ca38322;
                  }
                  else {
                    iVar4 = piVar9[4];
                    uVar5 = 0x2ccfbba0;
                    uVar12 = 0x2ccef414;
LAB_0ca382f8:
                    FUN_0ca4ef40(6,0,0x2ccfbbb0,iVar4,uVar2,uVar5,uVar12);
                    bVar1 = *(byte *)(piVar9 + -8);
joined_r0x0ca3840e:
                    if ((bVar1 & 8) != 0) goto LAB_0ca38292;
                    iVar4 = piVar9[-1];
                    if (iVar4 == 0) goto LAB_0ca3831a;
                  }
LAB_0ca38374:
                  if ((iVar13 != *(int *)(iVar4 + 8)) && ((int)(uRam200ee68c << 0xf) < 0)) {
LAB_0ca38382:
                    FUN_0ca4ef40(6,0,0x2ccfbbd8,piVar9[4],iVar4);
                    goto LAB_0ca38292;
                  }
                }
                if (*(int *)(iVar4 + 0x78) == 3) goto LAB_0ca38322;
                if ((int)(uRam200ee68c << 0xf) < 0) {
                  FUN_0ca4ef40(6,0,0x2ccfbc20,piVar9[4],*(int *)(iVar4 + 0x78));
                  goto LAB_0ca38322;
                }
                if (piVar9[0x16] != 1) {
                  if (piVar9[0x16] == 3) goto FUN_0ca38348;
                  goto FUN_0ca382b4;
                }
FUN_0ca38354:
                FUN_0ca37e44(pbVar11);
                piVar7 = (int *)(*(int *)(param_2 + 0x1c) + 0x80);
              }
            }
            piVar9 = (int *)*piVar9;
            if (param_2 == pbVar11) {
              iVar10 = iVar10 + 1;
            }
          } while (piVar9 != piVar7);
          if (iVar10 == 1) {
            return;
          }
        }
        if (0xfffffff < uRam200ee68c) {
          FUN_0ca4ef40(6,0,0x2ccfbcdc,iVar10);
        }
      }
    }
  }
  FUN_0ca4ef40(0xa03,0,0x2ccfa29c,0x2ce27404);
  return;
}


