// FUN_0c800324 @ 0xc800324  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c800324(int *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  byte *pbVar14;
  int *piVar15;
  byte *unaff_r8;
  uint uVar16;
  char *pcVar17;
  bool bVar18;
  int iStack_48;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  byte *pbStack_30;
  int iStack_2c;
  
  piVar15 = param_1 + 1;
  piVar13 = (int *)*param_1;
joined_r0x0c800338:
  if (piVar13 != piVar15) {
    unaff_r8 = (byte *)(piVar13 + 4);
    if (*(char *)(piVar13[7] + 0x10) != '\0') {
      piVar11 = (int *)param_1[3];
      uVar5 = func_0x0c4c85b0(param_2);
      if (uVar5 < 0xb) {
        uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar5 << 1));
        iVar7 = (int)&uStack_40 + 1;
        if (uVar5 != 0) goto LAB_0c8005c0;
      }
      else {
        uVar16 = uVar5 + 0x10 & 0xfffffff0;
        iVar7 = FUN_0c689664(uVar16);
        uStack_40 = uVar16 | 1;
        uStack_3c = uVar5;
        iStack_38 = iVar7;
LAB_0c8005c0:
        iVar7 = func_0x0c4c8db0(iVar7,param_2,uVar5);
      }
      *(undefined1 *)(iVar7 + uVar5) = 0;
      if ((uStack_40 & 1) == 0) {
        if ((byte)uStack_40 >> 1 != 0) {
          if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
            if (piVar13[5] != 0) goto LAB_0c800492;
          }
          else if (*unaff_r8 >> 1 != 0) goto LAB_0c800492;
        }
      }
      else {
        if (uStack_3c != 0) {
          if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
            if (piVar13[5] == 0) goto LAB_0c8004ec;
          }
          else if (*unaff_r8 >> 1 == 0) {
            FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
            goto LAB_0c80034a;
          }
LAB_0c800492:
          iVar7 = piVar11[1];
          if (iVar7 != *piVar11) {
            do {
              iVar7 = iVar7 + -0xc;
              FUN_0c7ff970(&uStack_34,&uStack_40,iVar7);
              iVar8 = iStack_2c;
              iVar4 = (int)piVar13 + 0x11;
              if ((uStack_34 & 1) == 0) {
                pbVar3 = (byte *)(uStack_34 >> 1 & 0x7f);
                if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
                  if ((byte *)piVar13[5] == pbVar3) goto LAB_0c80050c;
                }
                else if (pbVar3 == (byte *)(uint)(*unaff_r8 >> 1)) {
LAB_0c800558:
                  if (pbVar3 == (byte *)0x0) goto joined_r0x0c80057c;
                  pcVar17 = (char *)&uStack_34;
                  pcVar6 = (char *)(iVar4 + -1);
                  while( true ) {
                    pcVar6 = pcVar6 + 1;
                    pcVar17 = pcVar17 + 1;
                    if (*pcVar17 != *pcVar6) break;
                    if (pbVar3 + iVar4 + (-1 - (int)pcVar6) == (byte *)0x0) goto joined_r0x0c80057c;
                  }
                }
              }
              else {
                if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
                  pbVar3 = pbStack_30;
                  if (pbStack_30 == (byte *)piVar13[5]) {
LAB_0c80050c:
                    iVar4 = piVar13[6];
                    if ((uStack_34 & 1) == 0) goto LAB_0c800558;
LAB_0c800518:
                    iVar4 = FUN_0c130b48(iStack_2c,iVar4);
                    if (iVar4 == 0) {
                      FUN_0c688864(iVar8,uStack_34 & 0xfffffffe);
joined_r0x0c80057c:
                      if ((int)(uStack_40 << 0x1f) < 0) {
                        FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
                      }
                      return piVar13[7];
                    }
                  }
                }
                else if (pbStack_30 == (byte *)(uint)(*unaff_r8 >> 1)) goto LAB_0c800518;
                FUN_0c688864(iVar8,uStack_34 & 0xfffffffe);
              }
            } while (iVar7 != *piVar11);
          }
          if ((uStack_40 & 1) == 0) goto LAB_0c80034a;
        }
LAB_0c8004ec:
        FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
      }
    }
LAB_0c80034a:
    piVar11 = (int *)piVar13[1];
    if ((int *)piVar13[1] == (int *)0x0) {
      do {
        piVar11 = (int *)piVar13[2];
        bVar18 = piVar13 == (int *)*piVar11;
        piVar13 = piVar11;
        if (bVar18) break;
        piVar13 = (int *)piVar11[2];
      } while (piVar11 != (int *)*piVar13);
    }
    else {
      do {
        piVar13 = piVar11;
        piVar11 = (int *)*piVar13;
      } while (piVar11 != (int *)0x0);
    }
    goto joined_r0x0c800338;
  }
  pbVar3 = (byte *)func_0x0c4c85b0(param_2);
  if (pbVar3 < (byte *)0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)pbVar3 << 1));
    iVar7 = (int)&uStack_34 + 1;
    if (pbVar3 != (byte *)0x0) goto LAB_0c800632;
  }
  else {
    iVar7 = FUN_0c689664((uint)(pbVar3 + 0x10) & 0xfffffff0);
    uStack_34 = (uint)(pbVar3 + 0x10) & 0xfffffff0 | 1;
    pbStack_30 = pbVar3;
    iStack_2c = iVar7;
LAB_0c800632:
    iVar7 = func_0x0c4c8db0(iVar7,param_2,pbVar3);
  }
  uVar5 = uStack_34;
  pbVar3[iVar7] = 0;
  iVar7 = iStack_2c;
  pbVar3 = pbStack_30;
  if ((int *)param_1[1] != (int *)0x0) {
    uVar16 = uStack_34 & 1;
    uVar1 = uStack_34 & 1;
    uVar2 = uStack_34 & 1;
    bVar18 = (uStack_34 & 1) == 0;
    if (bVar18) {
      unaff_r8 = (byte *)(uStack_34 >> 1 & 0x7f);
    }
    iVar8 = iStack_2c;
    pbVar10 = pbStack_30;
    if (bVar18) {
      iVar8 = (int)&uStack_34 + 1;
      pbVar10 = unaff_r8;
    }
    iStack_48 = iStack_2c;
    piVar13 = (int *)param_1[1];
    piVar11 = piVar15;
    do {
      while( true ) {
        piVar12 = piVar13;
        if ((int)((uint)*(byte *)(piVar12 + 4) << 0x1f) < 0) {
          pbVar14 = (byte *)piVar12[5];
          iVar4 = piVar12[6];
        }
        else {
          pbVar14 = (byte *)(uint)(*(byte *)(piVar12 + 4) >> 1);
          iVar4 = (int)piVar12 + 0x11;
        }
        pbVar9 = pbVar10;
        if (pbVar14 <= pbVar10) {
          pbVar9 = pbVar14;
        }
        iVar4 = FUN_0c130b48(iVar4,iVar8,pbVar9);
        if (iVar4 == 0) break;
        if (iVar4 < 0) goto LAB_0c8005ee;
LAB_0c8003da:
        piVar13 = (int *)*piVar12;
        piVar11 = piVar12;
        if ((int *)*piVar12 == (int *)0x0) goto LAB_0c8003e2;
      }
      if (pbVar10 <= pbVar14) goto LAB_0c8003da;
LAB_0c8005ee:
      piVar13 = (int *)piVar12[1];
    } while ((int *)piVar12[1] != (int *)0x0);
LAB_0c8003e2:
    if (piVar15 != piVar11) {
      if ((int)((uint)*(byte *)(piVar11 + 4) << 0x1f) < 0) {
        pbVar14 = (byte *)piVar11[5];
        iVar8 = piVar11[6];
      }
      else {
        iVar8 = (int)piVar11 + 0x11;
        pbVar14 = (byte *)(uint)(*(byte *)(piVar11 + 4) >> 1);
      }
      if (uVar16 == 0) {
        pbVar3 = pbVar14;
        if (pbVar10 <= pbVar14) {
          pbVar3 = pbVar10;
        }
        iVar8 = FUN_0c130b48((int)&uStack_34 + 1,iVar8,pbVar3);
        pbVar3 = pbVar10;
        if (iVar8 == 0) goto LAB_0c800420;
LAB_0c80060c:
        if (-1 < iVar8) goto LAB_0c800426;
      }
      else {
        pbVar10 = pbVar14;
        if (pbVar3 <= pbVar14) {
          pbVar10 = pbVar3;
        }
        iVar8 = FUN_0c130b48(iVar7,iVar8,pbVar10);
        if (iVar8 != 0) goto LAB_0c80060c;
LAB_0c800420:
        if (pbVar14 <= pbVar3) {
LAB_0c800426:
          if (uVar1 != 0) {
            FUN_0c688864(iVar7,uStack_34 & 0xfffffffe);
          }
          return piVar11[7];
        }
      }
      if (uVar2 == 0) {
        return 0;
      }
      goto LAB_0c800664;
    }
  }
  if ((uVar5 & 1) == 0) {
    return 0;
  }
  iStack_48 = iStack_2c;
LAB_0c800664:
  FUN_0c688864(iStack_48,uStack_34 & 0xfffffffe);
  return 0;
}


