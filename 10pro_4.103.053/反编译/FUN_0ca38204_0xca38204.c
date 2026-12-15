// FUN_0ca38204 @ 0xca38204  (thumb)

void FUN_0ca38204(int *param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  undefined1 auStack_70 [76];
  
  if (param_1 == (int *)0x0) {
    if (0xfffffff < uRam200ee68c) {
      FUN_0ca4ef40(6,0,0x2ccfbc7c);
    }
  }
  else {
    if ((uRam200ee68c & 0x50000) == 0) {
      return;
    }
    iVar7 = param_1[7];
    if (iVar7 == 0) {
      if (0xfffffff < uRam200ee68c) {
        FUN_0ca4ef40(6,0,0x2ccfbc98);
      }
    }
    else {
      if (*(int *)(iVar7 + 0x78) != 3) {
        if (0xfffffff < uRam200ee68c) {
          FUN_0ca4ef40(6,0,0x2ccfbcbc);
        }
        FUN_0ca2d04c(0x2ccfbb00,0x1c0);
        iVar7 = param_1[7];
      }
      piVar9 = (int *)(iVar7 + 0x80);
      piVar10 = (int *)*piVar9;
      iVar7 = 0;
      if (piVar10 != piVar9) {
        do {
          piVar11 = piVar10 + -8;
          if ((-1 < (int)((uint)*(byte *)((int)piVar10 + -0x1f) << 0x1d)) &&
             ((uRam200ee68c & 0x50000) != 0)) {
            iVar12 = piVar10[-6];
            uVar2 = piVar10[2];
            uVar4 = *(uint *)(iVar12 + 0xc);
            uVar8 = uVar4 * *(int *)(iVar12 + 0xfc);
            if (uVar8 < uVar2 || uVar8 - uVar2 == 0) {
              if ((*(int *)(iVar12 + 0x100) * uVar4 + uVar4) - 1 < uVar2) {
                if (-1 < (int)((uint)*(byte *)(piVar10 + -8) << 0x1c)) goto LAB_0ca382ea;
                goto LAB_0ca38292;
              }
              iVar5 = FUN_0ca2e058(iVar12,uVar2 / uVar4,uVar2 - uVar4 * (uVar2 / uVar4));
              if (iVar5 != 0) {
                if ((int)((uint)*(byte *)(piVar10 + -8) << 0x1c) < 0) {
                  if ((uRam200ee68c & 0x20000) == 0) goto LAB_0ca38292;
                }
                else if ((uRam200ee68c & 0x20000) == 0) goto LAB_0ca3836c;
                uVar3 = FUN_0ca2f9f8(iVar12);
                FUN_0ca35f84(iVar12,piVar10[2],uVar3,auStack_70);
                FUN_0ca37cc0(piVar11,uVar3,auStack_70,1);
                FUN_0ca2fa90(iVar12,uVar3);
                bVar1 = *(byte *)(piVar10 + -8);
                goto joined_r0x0ca3840e;
              }
              if ((int)((uint)*(byte *)(piVar10 + -8) << 0x1c) < 0) goto LAB_0ca38292;
              if ((int)(uRam200ee68c << 0xf) < 0) {
                iVar5 = piVar10[4];
                uVar2 = piVar10[2];
                uVar6 = 0x2ccef414;
                uVar3 = 0x2ccfbb8c;
                goto LAB_0ca382f8;
              }
LAB_0ca3836c:
              iVar5 = piVar10[-1];
              if (iVar5 != 0) goto LAB_0ca38374;
LAB_0ca3831a:
              if ((int)(uRam200ee68c << 0xf) < 0) goto LAB_0ca38382;
LAB_0ca38322:
              switch(piVar10[0x16]) {
              case 1:
                goto FUN_0ca38354;
              case 3:
FUN_0ca38348:
                FUN_0ca37f04(piVar11);
                piVar9 = (int *)(param_1[7] + 0x80);
                break;
              default:
                if ((int)(uRam200ee68c << 0xf) < 0) {
                  FUN_0ca4ef40(6,0,0x2ccfbc58,piVar10[4],piVar10[0x16]);
                }
              case 2:
              case 4:
              case 5:
FUN_0ca382b4:
                piVar9 = (int *)(param_1[7] + 0x80);
              }
            }
            else {
              if ((int)((uint)*(byte *)(piVar10 + -8) << 0x1c) < 0) {
LAB_0ca38292:
                iVar5 = piVar10[-1];
                if (iVar5 == 0) goto LAB_0ca38322;
              }
              else {
                if (uVar2 == 0) goto LAB_0ca3836c;
LAB_0ca382ea:
                if ((uRam200ee68c & 0x10000) == 0) {
                  iVar5 = piVar10[-1];
                  if (iVar5 == 0) goto LAB_0ca38322;
                }
                else {
                  iVar5 = piVar10[4];
                  uVar6 = 0x2ccfbba0;
                  uVar3 = 0x2ccef414;
LAB_0ca382f8:
                  FUN_0ca4ef40(6,0,0x2ccfbbb0,iVar5,uVar2,uVar6,uVar3);
                  bVar1 = *(byte *)(piVar10 + -8);
joined_r0x0ca3840e:
                  if ((bVar1 & 8) != 0) goto LAB_0ca38292;
                  iVar5 = piVar10[-1];
                  if (iVar5 == 0) goto LAB_0ca3831a;
                }
LAB_0ca38374:
                if ((iVar12 != *(int *)(iVar5 + 8)) && ((int)(uRam200ee68c << 0xf) < 0)) {
LAB_0ca38382:
                  FUN_0ca4ef40(6,0,0x2ccfbbd8,piVar10[4],iVar5);
                  goto LAB_0ca38292;
                }
              }
              if (*(int *)(iVar5 + 0x78) == 3) goto LAB_0ca38322;
              if ((int)(uRam200ee68c << 0xf) < 0) {
                FUN_0ca4ef40(6,0,0x2ccfbc20,piVar10[4],*(int *)(iVar5 + 0x78));
                goto LAB_0ca38322;
              }
              if (piVar10[0x16] != 1) {
                if (piVar10[0x16] == 3) goto FUN_0ca38348;
                goto FUN_0ca382b4;
              }
FUN_0ca38354:
              FUN_0ca37e44(piVar11);
              piVar9 = (int *)(param_1[7] + 0x80);
            }
          }
          piVar10 = (int *)*piVar10;
          if (param_1 == piVar11) {
            iVar7 = iVar7 + 1;
          }
        } while (piVar10 != piVar9);
        if (iVar7 == 1) {
          return;
        }
      }
      if (0xfffffff < uRam200ee68c) {
        FUN_0ca4ef40(6,0,0x2ccfbcdc,iVar7);
      }
    }
  }
  FUN_0ca4ef40(0xa03,0,0x2ccfa29c,0x2ce27404);
  return;
}


