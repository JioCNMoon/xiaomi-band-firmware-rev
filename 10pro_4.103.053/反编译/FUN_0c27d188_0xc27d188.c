// FUN_0c27d188 @ 0xc27d188  (thumb)

void FUN_0c27d188(undefined4 param_1,uint param_2,uint *param_3)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint unaff_r5;
  uint uVar9;
  code *pcVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  uint *unaff_r10;
  int *unaff_r11;
  undefined8 uVar17;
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
  
  uVar4 = (uint)*(byte *)(param_2 - 0x40);
  puVar14 = (uint *)(param_2 - 0x48);
  if ((uVar4 & 0xfd) != 0xc) goto LAB_0c27d4c0;
  do {
    if ((*(uint *)(param_2 - 0x18) & 1) == 0) {
      uVar9 = *(uint *)(param_2 - 8);
      puVar16 = puVar14;
      if (uVar9 != 0) {
        uStack_48 = 4;
        if (uVar4 == 0xc) goto LAB_0c27d1e0;
        goto LAB_0c27d632;
      }
      if (*(int *)(param_2 + 0x24) < 0) {
        FUN_0ca3dfe4(0x2cbe5d14,0x4bb,0);
        goto LAB_0c27d4f8;
      }
      if (((uint)param_3 & 0x19) == 0) goto LAB_0c27d1c6;
      *(uint *)(param_2 - 0x18) = *(uint *)(param_2 - 0x18) & 0xfffffbff;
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
      goto LAB_0c27d29c;
    }
    FUN_0ca3dfe4(0x2cbe5d14,0x4b4,0);
    uVar4 = extraout_r1;
LAB_0c27d4c0:
  } while (uVar4 == 7);
  FUN_0ca3dfe4(0x2cbe5d14,0x4b1,0);
LAB_0c27d4d2:
  FUN_0c279000(*(undefined4 *)(param_2 - 0x44),param_2,4);
LAB_0c27d236:
  if (*(code **)(unaff_r5 + 0x20) != (code *)0x0) {
    (**(code **)(unaff_r5 + 0x20))(unaff_r5,auStack_58[0]);
  }
  if (*(int *)(param_2 + 0x24) == -1) {
    return;
  }
  if (-1 < (int)auStack_58[0]) {
    return;
  }
  piVar2 = *(int **)(param_2 + 0x28);
  if (piVar2 != (int *)(param_2 + 0x28)) {
    do {
      iVar6 = *piVar2;
      *(int *)piVar2[1] = iVar6;
      *(int *)(iVar6 + 4) = piVar2[1];
      piVar2[5] = -0x7d;
      *piVar2 = param_2 + 0x30;
      puVar7 = *(undefined4 **)(param_2 + 0x34);
      piVar2[1] = (int)puVar7;
      *puVar7 = piVar2;
      *(int **)(param_2 + 0x34) = piVar2;
      piVar2 = *(int **)(param_2 + 0x28);
    } while (piVar2 != (int *)(param_2 + 0x28));
  }
  FUN_0c27cec4(puVar14);
  return;
LAB_0c27d486:
  piVar2 = (int *)FUN_0ca40254();
  if ((*piVar2 == 0xb) || (piVar2 = (int *)FUN_0ca40254(), *piVar2 == 0xb)) {
    if (*(int *)(param_2 - 0x18) << 0x13 < 0) {
      FUN_0c278e90(*(undefined4 *)(param_2 - 0x44),param_2,1);
    }
    (**(code **)(param_2 - 0xc))(puVar14,0,unaff_r11);
  }
  else {
LAB_0c27d4f8:
    pcVar10 = *(code **)(param_2 - 0xc);
    *(uint *)(param_2 - 0x18) = *(uint *)(param_2 - 0x18) & 0xffff3fff;
    piVar2 = (int *)FUN_0ca40254();
    (*pcVar10)(puVar14,-*piVar2,unaff_r11);
    if ((int)(*(uint *)(param_2 - 0x18) << 0x13) < 0) {
      uVar3 = *(undefined4 *)(param_2 - 0x44);
      *(uint *)(param_2 - 0x18) = *(uint *)(param_2 - 0x18) & 0xffffefff;
      FUN_0c279000(uVar3,param_2,1);
      uVar4 = *(uint *)(param_2 - 0x18);
      if (((int)(uVar4 << 0x1d) < 0) &&
         (*(uint *)(param_2 - 0x18) = uVar4 & 0xfffffffb, (int)(uVar4 << 0x1c) < 0)) {
        *(int *)(*(int *)(param_2 - 0x44) + 4) = *(int *)(*(int *)(param_2 - 0x44) + 4) + -1;
      }
    }
  }
  goto LAB_0c27d3e6;
LAB_0c27d29c:
  do {
    if (((*(int *)(param_2 - 0xc) == 0) || (-1 < *(int *)(param_2 - 0x18) << 0x13)) ||
       (iStack_6c = iStack_6c + -1, iStack_6c == 0)) goto LAB_0c27d3e6;
    unaff_r10 = puVar14;
    if (*(int *)(param_2 - 0x10) == 0) {
      FUN_0ca3dfe4(0x2cbe5d14,0x420);
      uVar4 = extraout_r1_00;
LAB_0c27d632:
      puVar14 = puVar16;
      if (uVar4 != 7) {
        FUN_0ca3dfe4(0x2cbe5d14,0x4ea);
        puVar14 = unaff_r10;
LAB_0c27d642:
        FUN_0ca3dfe4(0x2cbe5d14,0x42b,0);
        goto LAB_0c27d3e6;
      }
LAB_0c27d1e0:
      uVar4 = *(uint *)(param_2 + 0x3c);
      if (uVar4 == 0) {
        if (*(int *)(param_2 + 0x24) < 0) {
          FUN_0ca3dfe4(0x2cbe5d14,0x4f8,0);
          puVar14 = unaff_r10;
LAB_0c27d69e:
          *(uint *)(param_2 - 0x18) = *(uint *)(param_2 - 0x18) & 0xffffefff | 0x800;
          FUN_0c279000(*(undefined4 *)(param_2 - 0x44),param_2,1);
          uVar4 = *(uint *)(param_2 - 0x18);
          if (((int)(uVar4 << 0x1d) < 0) &&
             (*(uint *)(param_2 - 0x18) = uVar4 & 0xfffffffb, (int)(uVar4 << 0x1c) < 0)) {
            *(int *)(*(int *)(param_2 - 0x44) + 4) = *(int *)(*(int *)(param_2 - 0x44) + 4) + -1;
          }
          (**(code **)(param_2 - 0xc))(puVar14,0xfffff001,unaff_r11);
          goto LAB_0c27d3e6;
        }
        FUN_0ca5d7c4(*(int *)(param_2 + 0x24),1,0x45,auStack_58,&uStack_48);
        uVar4 = -auStack_58[0];
      }
      else {
        *(undefined4 *)(param_2 + 0x3c) = 0;
      }
      if (uVar4 == 0xffffff8d) {
        return;
      }
      iVar6 = *(int *)(param_2 - 0x44);
      *(undefined4 *)(param_2 - 8) = 0;
      iVar11 = *(int *)(iVar6 + 0x10);
      auStack_58[0] = uVar4;
      if (iVar11 != 0) {
        *(int *)(iVar6 + 0x10) = iVar11 + -1;
        unaff_r5 = uVar9;
        if ((-1 < (int)uVar4) && (*(int *)(param_2 + 0x28) != param_2 + 0x28)) goto LAB_0c27d236;
        goto LAB_0c27d4d2;
      }
      FUN_0ca3dfe4(0x2cbe5d14,0x505);
      puVar13 = param_3;
LAB_0c27d65c:
      iVar11 = 0;
      iVar6 = FUN_0ca3dfe4(0x2cbe5d14,0x3eb);
      bVar1 = *(byte *)(iVar6 + uVar9);
      FUN_0c27f66e();
      param_2 = (uint)*(byte *)(iVar11 + (uint)bVar1);
LAB_0c27d674:
      FUN_0ca3dfe4(0x2cbe5d14,0x3ed,0);
      param_3 = puVar13;
      puVar14 = unaff_r10;
LAB_0c27d680:
      (**(code **)(param_2 - 0xc))(puVar14,0xffffff97,unaff_r11);
      goto LAB_0c27d3e6;
    }
    FUN_0c27aebc(&iStack_68,0);
    iStack_60 = iStack_68;
    iStack_5c = iStack_64;
    (**(code **)(param_2 - 0x10))(puVar14,0x1000,unaff_r11);
    if ((iStack_60 == 0) || (iStack_5c == 0)) goto LAB_0c27d680;
    iVar6 = *(int *)(param_2 + 0x24);
    if (iVar6 < 0) goto LAB_0c27d642;
    if (iStack_74 != 0) {
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_30 = 0;
      uStack_34 = 0x10;
      puStack_38 = auStack_58;
      uStack_3c = 1;
      piStack_40 = unaff_r11;
      while( true ) {
        iVar6 = FUN_0c278d68(iVar6,&uStack_48,0);
        if (-1 < iVar6) break;
        piVar2 = (int *)FUN_0ca40254();
        if (*piVar2 != 4) goto LAB_0c27d486;
        iVar6 = *(int *)(param_2 + 0x24);
      }
      if (iVar6 != 0) {
        iStack_78 = iStack_5c;
        if ((0xb < uStack_34) &&
           (uVar4 = uStack_34, puVar5 = puStack_38, puVar12 = puStack_38, puVar13 = param_3,
           puStack_38 != (uint *)0x0)) {
          do {
            if (puVar12[2] == 1) {
              uVar8 = *puVar12;
              if (uVar8 < 0xc) goto LAB_0c27d65c;
              puVar13 = (uint *)(uVar8 & 3);
              if (puVar13 != (uint *)0x0) goto LAB_0c27d674;
              puVar15 = (uint *)(uVar8 - 0xc >> 2);
              puVar16 = puVar15;
              if (puVar15 != (uint *)0x0) {
                unaff_r10 = puVar12 + 3;
                puVar13 = (uint *)0x0;
                do {
                  puVar16 = (uint *)*unaff_r10;
                  if (*(int *)(param_2 + 0x40) != -1) {
                    piVar2 = *(int **)(param_2 + 0x44);
                    if (piVar2 != (int *)0x0) {
                      iVar11 = piVar2[1];
                      if (*piVar2 == iVar11) {
                        piVar2 = (int *)FUN_0c27ae4c(piVar2,(iVar11 + 10) * 4);
                        if (piVar2 == (int *)0x0) goto LAB_0c27d5e4;
                        *piVar2 = iVar11 + 8;
                        *(int **)(param_2 + 0x44) = piVar2;
                        iVar11 = piVar2[1];
                      }
LAB_0c27d588:
                      uVar9 = iVar11 + 2;
                      piVar2[1] = iVar11 + 1;
                      piVar2[uVar9] = (int)puVar16;
                      goto LAB_0c27d592;
                    }
                    piVar2 = (int *)FUN_0c27adf4(0x28);
                    if (piVar2 != (int *)0x0) {
                      *piVar2 = 8;
                      piVar2[1] = 0;
                      *(int **)(param_2 + 0x44) = piVar2;
                      iVar11 = piVar2[1];
                      goto LAB_0c27d588;
                    }
LAB_0c27d5e4:
                    FUN_0c278c40(puVar16);
                    if ((uint *)((int)puVar13 + 1U) < puVar15) {
                      puVar16 = puVar12 + (int)(puVar13 + 1);
                      do {
                        puVar13 = puVar16 + 1;
                        FUN_0c278c40(*puVar16);
                        puVar16 = puVar13;
                      } while (puVar12 + (int)puVar15 + 3 != puVar13);
                    }
                    (**(code **)(param_2 - 0xc))(puVar14,0xfffffff4,unaff_r11);
                    goto LAB_0c27d3e6;
                  }
                  *(uint **)(param_2 + 0x40) = puVar16;
LAB_0c27d592:
                  puVar13 = (uint *)((int)puVar13 + 1);
                  unaff_r10 = unaff_r10 + 1;
                } while (puVar15 != puVar13);
                uVar8 = *puVar12;
                uVar4 = uStack_34;
                puVar5 = puStack_38;
              }
            }
            else {
              uVar3 = FUN_0ca47eb0(2);
              FUN_0ca47ba0(uVar3,0x2cbe5d44,puVar12[2]);
              uVar8 = *puVar12;
              uVar4 = uStack_34;
              puVar5 = puStack_38;
            }
            uVar8 = uVar8 + 3 & 0xfffffffc;
            puVar12 = (uint *)((int)puVar12 + uVar8);
          } while ((0xb < uVar8) && ((uint)((int)puVar12 + (0xc - (int)puVar5)) <= uVar4));
        }
        goto LAB_0c27d3c2;
      }
      goto LAB_0c27d69e;
    }
    while( true ) {
      iVar6 = FUN_0ca28e80(iVar6,iStack_60,iStack_5c);
      if (-1 < iVar6) break;
      piVar2 = (int *)FUN_0ca40254();
      if (*piVar2 != 4) goto LAB_0c27d486;
      iVar6 = *(int *)(param_2 + 0x24);
    }
    if (iVar6 == 0) goto LAB_0c27d69e;
    iStack_78 = iStack_5c;
LAB_0c27d3c2:
    (**(code **)(param_2 - 0xc))(puVar14,iVar6,unaff_r11);
  } while (iStack_78 <= iVar6);
  *(uint *)(param_2 - 0x18) = *(uint *)(param_2 - 0x18) | 0x400;
LAB_0c27d3e6:
  if (*(int *)(param_2 + 0x24) == -1) {
    return;
  }
  if ((((uint)param_3 & 0x10) != 0) && ((*(uint *)(param_2 - 0x18) & 0x1c00) == 0x1400)) {
    *(uint *)(param_2 - 0x18) = *(uint *)(param_2 - 0x18) & 0xffffefff | 0x800;
    uStack_48 = 0;
    uStack_44 = 0;
    FUN_0c279000(*(undefined4 *)(param_2 - 0x44),param_2,1);
    uVar4 = *(uint *)(param_2 - 0x18);
    if (((int)(uVar4 << 0x1d) < 0) &&
       (*(uint *)(param_2 - 0x18) = uVar4 & 0xfffffffb, (int)(uVar4 << 0x1c) < 0)) {
      *(int *)(*(int *)(param_2 - 0x44) + 4) = *(int *)(*(int *)(param_2 - 0x44) + 4) + -1;
    }
    (**(code **)(param_2 - 0xc))(puVar14,0xfffff001,&uStack_48);
    if (*(int *)(param_2 + 0x24) == -1) {
      return;
    }
  }
LAB_0c27d1c6:
  if (((uint)param_3 & 0x1c) == 0) {
    return;
  }
  FUN_0c27d00c(puVar14);
  FUN_0c27cec4(puVar14);
  if (*(int *)(param_2 + 0x28) != param_2 + 0x28) {
    return;
  }
  if ((uint *)puVar14[0x1c] == puVar14 + 0x1c) {
    if (-1 < (int)(puVar14[0xc] << 0x1f)) {
      FUN_0c279000(puVar14[1],puVar14 + 0x12,4);
    }
    unaff_r5 = puVar14[0x11];
    if (unaff_r5 == 0) {
      return;
    }
    if ((puVar14[0xc] & 0x201) == 0x200) {
      return;
    }
    puVar14[0x11] = 0;
    iVar6 = *(int *)(puVar14[1] + 0x10);
    if (iVar6 == 0) goto LAB_0c27cff4;
    *(int *)(puVar14[1] + 0x10) = iVar6 + -1;
    if ((int)(puVar14[0xc] << 0x1f) < 0) {
      iVar6 = -0x7d;
      goto LAB_0c27cfb4;
    }
    iVar6 = FUN_0ca5d358(puVar14[0x1b],2);
    uVar17 = CONCAT44(iVar6,iVar6);
    if (iVar6 == 0) {
      puVar14[0xc] = puVar14[0xc] | 0x200;
      iVar6 = 0;
      goto LAB_0c27cfb4;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe5d14,0x27f,0);
LAB_0c27cff4:
    uVar17 = FUN_0ca3dfe4(0x2cbe5d14,0x28e);
  }
  piVar2 = (int *)FUN_0ca40254((int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
  iVar6 = -*piVar2;
LAB_0c27cfb4:
  if (*(code **)(unaff_r5 + 0x24) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c27cfc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_r5 + 0x24))(unaff_r5,iVar6);
  return;
}


