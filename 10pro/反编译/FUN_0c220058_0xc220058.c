// FUN_0c220058 @ 0xc220058  (thumb)

void FUN_0c220058(undefined4 param_1,int param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined4 *puVar6;
  uint uVar7;
  int unaff_r5;
  code *pcVar8;
  int iVar9;
  uint *unaff_r6;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  int *unaff_r11;
  int iStack_78;
  int iStack_74;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  uint auStack_58 [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  uint *puStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  
  uVar4 = (uint)*(byte *)(param_2 + -0x6c);
  puVar11 = (uint *)(param_2 + -0x74);
  if ((uVar4 & 0xfd) != 0xc) goto LAB_0c220386;
  do {
    if ((*(uint *)(param_2 + -0x18) & 1) == 0) {
      unaff_r5 = *(int *)(param_2 + -8);
      puVar13 = puVar11;
      if (unaff_r5 != 0) {
        uStack_48 = 4;
        puVar14 = param_3;
        if (uVar4 == 0xc) goto LAB_0c2200b0;
        goto LAB_0c2204b8;
      }
      if (*(int *)(param_2 + 0x24) < 0) {
        FUN_0c124180(0x2cb3ea14,0x4b8,0);
        goto LAB_0c2203be;
      }
      unaff_r6 = param_3;
      if (((uint)param_3 & 0x19) == 0) goto LAB_0c220096;
      *(uint *)(param_2 + -0x18) = *(uint *)(param_2 + -0x18) & 0xfffffbff;
      if (uVar4 == 7) {
        iStack_74 = *(int *)(param_2 + 0x48);
        if (iStack_74 != 0) {
          iStack_74 = 1;
        }
      }
      else {
        iStack_74 = 0;
      }
      iStack_6c = 0x21;
      unaff_r11 = &iStack_60;
      goto LAB_0c22016e;
    }
    FUN_0c124180(0x2cb3ea14,0x4b1,0);
    uVar4 = extraout_r1;
LAB_0c220386:
  } while (uVar4 == 7);
  FUN_0c124180(0x2cb3ea14,0x4ae,0);
LAB_0c220398:
  FUN_0c21c32c(*(undefined4 *)(param_2 + -0x70),param_2,4);
LAB_0c220106:
  if (*(code **)(unaff_r5 + 0x20) != (code *)0x0) {
    (**(code **)(unaff_r5 + 0x20))(unaff_r5,auStack_58[0]);
  }
  if (*(int *)(param_2 + 0x24) == -1) {
    return;
  }
  if (-1 < (int)auStack_58[0]) {
    return;
  }
  piVar3 = *(int **)(param_2 + 0x28);
  if ((int *)(param_2 + 0x28) != piVar3) {
    do {
      iVar1 = *piVar3;
      *(int *)piVar3[1] = iVar1;
      *(int *)(iVar1 + 4) = piVar3[1];
      piVar3[5] = -0x7d;
      *piVar3 = param_2 + 0x30;
      puVar6 = *(undefined4 **)(param_2 + 0x34);
      piVar3[1] = (int)puVar6;
      *puVar6 = piVar3;
      *(int **)(param_2 + 0x34) = piVar3;
      piVar3 = *(int **)(param_2 + 0x28);
    } while (piVar3 != (int *)(param_2 + 0x28));
  }
  FUN_0c21fd88(puVar11);
  return;
LAB_0c22034a:
  piVar3 = (int *)FUN_0c1245bc();
  if ((*piVar3 == 0xb) || (piVar3 = (int *)FUN_0c1245bc(), *piVar3 == 0xb)) {
    if (*(int *)(param_2 + -0x18) << 0x13 < 0) {
      FUN_0c21c1b0(*(undefined4 *)(param_2 + -0x70),param_2,1);
    }
    (**(code **)(param_2 + -0xc))(puVar11,0,unaff_r11);
  }
  else {
LAB_0c2203be:
    pcVar8 = *(code **)(param_2 + -0xc);
    *(uint *)(param_2 + -0x18) = *(uint *)(param_2 + -0x18) & 0xffff3fff;
    piVar3 = (int *)FUN_0c1245bc();
    (*pcVar8)(puVar11,-*piVar3,unaff_r11);
    unaff_r6 = param_3;
    if ((int)(*(uint *)(param_2 + -0x18) << 0x13) < 0) {
      *(uint *)(param_2 + -0x18) = *(uint *)(param_2 + -0x18) & 0xffffefff;
      FUN_0c21c32c(*(undefined4 *)(param_2 + -0x70),param_2,1);
      uVar4 = *(uint *)(param_2 + -0x18);
      if (((int)(uVar4 << 0x1d) < 0) &&
         (*(uint *)(param_2 + -0x18) = uVar4 & 0xfffffffb, (int)(uVar4 << 0x1c) < 0)) {
        *(int *)(*(int *)(param_2 + -0x70) + 4) = *(int *)(*(int *)(param_2 + -0x70) + 4) + -1;
      }
    }
  }
  goto LAB_0c2202b0;
LAB_0c22016e:
  do {
    unaff_r6 = param_3;
    if (((*(int *)(param_2 + -0xc) == 0) || (-1 < *(int *)(param_2 + -0x18) << 0x13)) ||
       (iStack_6c = iStack_6c + -1, iStack_6c == 0)) goto LAB_0c2202b0;
    if (*(int *)(param_2 + -0x10) == 0) {
      FUN_0c124180(0x2cb3ea14,0x41d);
      uVar4 = extraout_r1_00;
      param_3 = puVar11;
LAB_0c2204b8:
      puVar11 = puVar13;
      puVar14 = param_3;
      if (uVar4 != 7) {
        FUN_0c124180(0x2cb3ea14,0x4e7);
        puVar11 = param_3;
LAB_0c2204c8:
        FUN_0c124180(0x2cb3ea14,0x428,0);
        goto LAB_0c2202b0;
      }
LAB_0c2200b0:
      uVar4 = *(uint *)(param_2 + 0x3c);
      if (uVar4 != 0) {
        *(undefined4 *)(param_2 + 0x3c) = 0;
LAB_0c2200d8:
        if (uVar4 == 0xffffff8d) {
          return;
        }
        *(undefined4 *)(param_2 + -8) = 0;
        iVar1 = *(int *)(*(int *)(param_2 + -0x70) + 0x10);
        auStack_58[0] = uVar4;
        if (iVar1 == 0) {
          FUN_0c124180(0x2cb3ea14,0x500);
LAB_0c2204e4:
          FUN_0c124180(0x2cb3ea14,0x3eb,0);
LAB_0c2204f0:
          FUN_0c124180(0x2cb3ea14,0x3ed,0);
          param_3 = unaff_r6;
          goto LAB_0c2204fc;
        }
        *(int *)(*(int *)(param_2 + -0x70) + 0x10) = iVar1 + -1;
        if ((-1 < (int)uVar4) && (*(int *)(param_2 + 0x28) != param_2 + 0x28)) goto LAB_0c220106;
        goto LAB_0c220398;
      }
      param_3 = unaff_r6;
      if (-1 < *(int *)(param_2 + 0x24)) {
        FUN_0c13dc44(*(int *)(param_2 + 0x24),1,4,auStack_58,&uStack_48);
        uVar4 = -auStack_58[0];
        goto LAB_0c2200d8;
      }
LAB_0c2204fc:
      puVar11 = puVar14;
      FUN_0c124180(0x2cb3ea14,0x4f3,uVar4);
LAB_0c220508:
      (**(code **)(param_2 + -0xc))(puVar11,0xffffff97,unaff_r11);
      unaff_r6 = param_3;
      goto LAB_0c2202b0;
    }
    FUN_0c21e1a4(&iStack_68,0);
    iStack_60 = iStack_68;
    iStack_5c = iStack_64;
    (**(code **)(param_2 + -0x10))(puVar11,0x1000,unaff_r11);
    if ((iStack_60 == 0) || (iStack_5c == 0)) goto LAB_0c220508;
    iVar1 = *(int *)(param_2 + 0x24);
    if (iVar1 < 0) goto LAB_0c2204c8;
    if (iStack_74 != 0) {
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_30 = 0;
      uStack_34 = 0x10;
      puStack_38 = auStack_58;
      uStack_3c = 1;
      piStack_40 = unaff_r11;
      while( true ) {
        iVar1 = FUN_0c21c080(iVar1,&uStack_48,0);
        if (-1 < iVar1) break;
        piVar3 = (int *)FUN_0c1245bc();
        if (*piVar3 != 4) goto LAB_0c22034a;
        iVar1 = *(int *)(param_2 + 0x24);
      }
      if (iVar1 != 0) {
        iStack_78 = iStack_5c;
        if ((0xb < uStack_34) &&
           (puVar10 = puStack_38, uVar7 = uStack_34, unaff_r6 = puStack_38, puVar14 = puVar11,
           puStack_38 != (uint *)0x0)) {
          do {
            if (unaff_r6[2] == 1) {
              uVar5 = *unaff_r6;
              uVar4 = 1;
              if (uVar5 < 0xc) goto LAB_0c2204e4;
              uVar4 = uVar5 - 0xc;
              if ((uVar5 & 3) != 0) goto LAB_0c2204f0;
              puVar12 = (uint *)(uVar4 >> 2);
              puVar13 = puVar12;
              if (puVar12 != (uint *)0x0) {
                puVar14 = unaff_r6 + 3;
                puVar10 = (uint *)0x0;
                do {
                  puVar13 = (uint *)*puVar14;
                  if (*(int *)(param_2 + 0x40) != -1) {
                    piVar3 = *(int **)(param_2 + 0x44);
                    if (piVar3 != (int *)0x0) {
                      iVar9 = piVar3[1];
                      if (*piVar3 == iVar9) {
                        piVar3 = (int *)FUN_0c21e130(piVar3,(iVar9 + 10) * 4);
                        if (piVar3 == (int *)0x0) goto LAB_0c220582;
                        *piVar3 = iVar9 + 8;
                        *(int **)(param_2 + 0x44) = piVar3;
                        iVar9 = piVar3[1];
                      }
LAB_0c22044c:
                      unaff_r5 = iVar9 + 2;
                      piVar3[1] = iVar9 + 1;
                      piVar3[unaff_r5] = (int)puVar13;
                      goto LAB_0c220456;
                    }
                    piVar3 = (int *)FUN_0c21e0e8(0x28);
                    if (piVar3 != (int *)0x0) {
                      *piVar3 = 8;
                      piVar3[1] = 0;
                      *(int **)(param_2 + 0x44) = piVar3;
                      iVar9 = piVar3[1];
                      goto LAB_0c22044c;
                    }
LAB_0c220582:
                    if (puVar10 < puVar12) {
                      do {
                        puVar10 = (uint *)((int)puVar10 + 1);
                        FUN_0c21bf58(puVar13);
                      } while (puVar12 != puVar10);
                    }
                    (**(code **)(param_2 + -0xc))(puVar11,0xfffffff4,unaff_r11);
                    unaff_r6 = param_3;
                    goto LAB_0c2202b0;
                  }
                  *(uint **)(param_2 + 0x40) = puVar13;
LAB_0c220456:
                  puVar10 = (uint *)((int)puVar10 + 1);
                  puVar14 = puVar14 + 1;
                } while (puVar12 != puVar10);
                uVar5 = *unaff_r6;
                puVar10 = puStack_38;
                uVar7 = uStack_34;
              }
            }
            else {
              uVar2 = FUN_0c12bc8c(2);
              FUN_0c12b9ac(uVar2,0x2cb3ea44,unaff_r6[2]);
              uVar5 = *unaff_r6;
              puVar10 = puStack_38;
              uVar7 = uStack_34;
            }
            uVar4 = uVar5 + 3 & 0xfffffffc;
            unaff_r6 = (uint *)((int)unaff_r6 + uVar4);
          } while ((0xb < uVar4) && ((uint)((int)unaff_r6 + (0xc - (int)puVar10)) <= uVar7));
        }
        goto LAB_0c22028a;
      }
LAB_0c220528:
      *(uint *)(param_2 + -0x18) = *(uint *)(param_2 + -0x18) & 0xffffefff | 0x800;
      FUN_0c21c32c(*(undefined4 *)(param_2 + -0x70),param_2,1);
      uVar4 = *(uint *)(param_2 + -0x18);
      if (((int)(uVar4 << 0x1d) < 0) &&
         (*(uint *)(param_2 + -0x18) = uVar4 & 0xfffffffb, (int)(uVar4 << 0x1c) < 0)) {
        *(int *)(*(int *)(param_2 + -0x70) + 4) = *(int *)(*(int *)(param_2 + -0x70) + 4) + -1;
      }
      (**(code **)(param_2 + -0xc))(puVar11,0xfffff001,unaff_r11);
      goto LAB_0c2202b0;
    }
    while( true ) {
      iVar1 = FUN_0c11129c(iVar1,iStack_60,iStack_5c);
      if (-1 < iVar1) break;
      piVar3 = (int *)FUN_0c1245bc();
      if (*piVar3 != 4) goto LAB_0c22034a;
      iVar1 = *(int *)(param_2 + 0x24);
    }
    if (iVar1 == 0) goto LAB_0c220528;
    iStack_78 = iStack_5c;
LAB_0c22028a:
    (**(code **)(param_2 + -0xc))(puVar11,iVar1,unaff_r11);
  } while (iStack_78 <= iVar1);
  *(uint *)(param_2 + -0x18) = *(uint *)(param_2 + -0x18) | 0x400;
  unaff_r6 = param_3;
LAB_0c2202b0:
  if (*(int *)(param_2 + 0x24) != -1) {
    if ((((uint)unaff_r6 & 0x10) != 0) && ((*(uint *)(param_2 + -0x18) & 0x1c00) == 0x1400)) {
      *(uint *)(param_2 + -0x18) = *(uint *)(param_2 + -0x18) & 0xffffefff | 0x800;
      uStack_48 = 0;
      uStack_44 = 0;
      FUN_0c21c32c(*(undefined4 *)(param_2 + -0x70),param_2,1);
      uVar4 = *(uint *)(param_2 + -0x18);
      if (((int)(uVar4 << 0x1d) < 0) &&
         (*(uint *)(param_2 + -0x18) = uVar4 & 0xfffffffb, (int)(uVar4 << 0x1c) < 0)) {
        *(int *)(*(int *)(param_2 + -0x70) + 4) = *(int *)(*(int *)(param_2 + -0x70) + 4) + -1;
      }
      (**(code **)(param_2 + -0xc))(puVar11,0xfffff001,&uStack_48);
      if (*(int *)(param_2 + 0x24) == -1) {
        return;
      }
    }
LAB_0c220096:
    if (((uint)unaff_r6 & 0x1c) != 0) {
      FUN_0c21fed4(puVar11);
      FUN_0c21fd88(puVar11);
      if (*(int *)(param_2 + 0x28) == param_2 + 0x28) {
        FUN_0c21fe3c(puVar11);
      }
    }
  }
  return;
}


