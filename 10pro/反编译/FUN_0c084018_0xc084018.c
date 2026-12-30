// FUN_0c084018 @ 0xc084018  (thumb)

undefined4 FUN_0c084018(int param_1,float *param_2,byte *param_3)

{
  short sVar1;
  float *pfVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  
  sVar1 = *(short *)(param_1 + 0x28);
  iVar6 = *(int *)(param_1 + 0x68);
  iVar7 = param_1 + 0x2c;
  if (sVar1 == 0) {
    (**(code **)(param_1 + 0x10))();
  }
  else if (sVar1 != 1) {
    if (sVar1 != 4) {
      if (sVar1 != 9) {
        do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
        } while( true );
      }
      goto LAB_0c0840a8;
    }
    pfVar2 = (float *)FUN_0c0a8464(iVar6,*(undefined4 *)(param_1 + 0x80));
    fVar9 = *(float *)(param_1 + 0x78);
    fVar8 = *pfVar2 - *(float *)(param_1 + 0x7c);
    iVar4 = *(int *)(param_1 + 0x80);
    if (fVar9 != fVar8 && fVar9 < fVar8 == (NAN(fVar9) || NAN(fVar8))) {
      *(float *)(param_1 + 0x78) = fVar9 - fVar8;
      uVar5 = iVar4 + 1;
      *(uint *)(param_1 + 0x80) = uVar5;
      if (*(uint *)(iVar6 + 4) <= uVar5) {
        uVar5 = 0;
      }
      *(undefined4 *)(param_1 + 0x7c) = 0;
      *(uint *)(param_1 + 0x80) = uVar5;
      *param_2 = **(float **)(param_1 + 0x74) -
                 ((**(float **)(param_1 + 0x74) - **(float **)(param_1 + 0x70)) * (fVar9 - fVar8)) /
                 (*(float **)(param_1 + 0x70))[2];
      fVar8 = *(float *)(*(int *)(param_1 + 0x74) + 4);
      param_2[1] = fVar8 - ((fVar8 - *(float *)(*(int *)(param_1 + 0x70) + 4)) *
                           *(float *)(param_1 + 0x78)) / *(float *)(*(int *)(param_1 + 0x70) + 8);
      goto LAB_0c084158;
    }
    *(float *)(param_1 + 0x7c) = *(float *)(param_1 + 0x7c) + fVar9;
    *param_2 = **(float **)(param_1 + 0x74);
    param_2[1] = *(float *)(*(int *)(param_1 + 0x74) + 4);
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x74);
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x74) + 8);
    uVar5 = *(int *)(param_1 + 0x4c) + 1;
    *(uint *)(param_1 + 0x4c) = uVar5;
    *(undefined4 *)(param_1 + 0x78) = uVar3;
    if (*(char *)(param_1 + 0x54) == '\0') {
      if (*(uint *)(param_1 + 0x30) <= uVar5) goto LAB_0c0841f2;
    }
    else {
      if (*(uint *)(param_1 + 0x30) < uVar5) {
LAB_0c0841f2:
        *(undefined2 *)(param_1 + 0x28) = 9;
        goto LAB_0c084158;
      }
      if (uVar5 == *(uint *)(param_1 + 0x30)) {
        uVar5 = 0;
      }
    }
    uVar3 = FUN_0c0a8464(iVar7,uVar5);
    *(undefined4 *)(param_1 + 0x74) = uVar3;
LAB_0c084158:
    *param_3 = ~(byte)iVar4 & 1;
    return 1;
  }
  if ((1 < *(uint *)(param_1 + 0x30)) && (1 < *(uint *)(iVar6 + 4))) {
    *(undefined2 *)(param_1 + 0x28) = 4;
    *(undefined4 *)(param_1 + 0x4c) = 1;
    uVar3 = FUN_0c0a8464(iVar7,0);
    *(undefined4 *)(param_1 + 0x70) = uVar3;
    uVar3 = FUN_0c0a8464(iVar7,1);
    uVar5 = 0;
    *(undefined4 *)(param_1 + 0x74) = uVar3;
    *(float *)(param_1 + 0x78) = (*(float **)(param_1 + 0x70))[2];
    *param_2 = **(float **)(param_1 + 0x70);
    param_2[1] = *(float *)(*(int *)(param_1 + 0x70) + 4);
    *param_3 = 0;
    fVar8 = *(float *)(param_1 + 0x6c);
    if (fVar8 < 0.0 == NAN(fVar8)) {
      *(undefined4 *)(param_1 + 0x7c) = 0;
      *(undefined4 *)(param_1 + 0x80) = 0;
      if (fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) {
        iVar6 = *(int *)(param_1 + 0x68);
        do {
          while( true ) {
            pfVar2 = (float *)FUN_0c0a8464(iVar6,uVar5);
            fVar9 = *pfVar2;
            if (-1 < (int)((uint)(fVar9 < fVar8) << 0x1f)) {
              *(float *)(param_1 + 0x7c) = fVar8;
              return 1;
            }
            iVar6 = *(int *)(param_1 + 0x68);
            uVar5 = *(int *)(param_1 + 0x80) + 1;
            *(undefined4 *)(param_1 + 0x7c) = 0;
            *(uint *)(param_1 + 0x80) = uVar5;
            fVar8 = fVar8 - fVar9;
            if (uVar5 < *(uint *)(iVar6 + 4)) break;
            *(undefined4 *)(param_1 + 0x80) = 0;
            if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
              return 1;
            }
            uVar5 = 0;
          }
        } while (fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8));
      }
    }
    return 1;
  }
LAB_0c0840a8:
  *param_3 = 0xf;
  return 0;
}


