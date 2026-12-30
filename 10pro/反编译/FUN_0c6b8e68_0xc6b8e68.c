// FUN_0c6b8e68 @ 0xc6b8e68  (thumb)

undefined4 FUN_0c6b8e68(float *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  float afStack_40 [4];
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((param_1 == (float *)0x0) || (param_2 == (undefined4 *)0x0)) {
    uVar3 = 0x2ccd1c1c;
  }
  else {
    if ((iRam2012cb00 != 0) && (iRam2012caf8 != 0)) {
      if (*param_1 != 0.0) {
        fVar8 = *param_1 - *(float *)(iRam2012cb00 + 4);
        *param_1 = fVar8;
        iVar5 = iRam2012cb00;
        fVar9 = *(float *)(iRam2012cb00 + 8);
        uVar10 = FUN_0c67ddfc(ABS(fVar9));
        iVar1 = FUN_0c67e390((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0xa0b5ed8d,0x3eb0c6f7);
        if (((iVar1 == 0) || (*(int *)(iVar5 + 0xc) != 0 || *(int *)(iVar5 + 0x10) != 0)) &&
           ((fVar9 = fVar8 - fVar9, fVar9 != 900000.0 && fVar9 < 900000.0 == NAN(fVar9) ||
            ((int)((uint)(fVar9 < -900000.0) << 0x1f) < 0)))) {
          *param_1 = fVar8 - fVar9;
          *(float *)(iRam2012cb00 + 4) = *(float *)(iRam2012cb00 + 4) + fVar9;
        }
        iVar5 = iRam2012cb00;
        *(float *)(iRam2012cb00 + 8) = *param_1;
        fVar9 = param_1[2];
        *(float *)(iVar5 + 0xc) = param_1[1];
        *(float *)(iVar5 + 0x10) = fVar9;
      }
      iVar5 = iRam2012cb00;
      fVar9 = *param_1;
      if ((int)((uint)(ABS(fVar9) < 1e-06) << 0x1f) < 0) {
        uVar6 = 1;
        afStack_40[0] = fVar9;
      }
      else {
        if (*(char *)(iRam2012cb00 + 0x326) == '\0') {
          afStack_40[0] = fVar9;
          uVar6 = 1;
        }
        else {
          fVar8 = *(float *)(iRam2012cb00 + 0x328);
          afStack_40[1] = fVar8 + (fVar9 - fVar8);
          afStack_40[0] = fVar8 + (fVar9 - fVar8) * 0.5;
          uVar6 = 2;
        }
        *(float *)(iRam2012cb00 + 0x328) = fVar9;
        *(undefined1 *)(iVar5 + 0x326) = 1;
      }
      iVar5 = 0;
      afStack_40[3] = param_1[1];
      fStack_30 = param_1[2];
      pfVar7 = afStack_40;
      do {
        afStack_40[2] = *pfVar7;
        puVar2 = param_2;
        if (iVar5 != 0) {
          uStack_2c = 0;
          uStack_28 = 0;
          uStack_24 = 0;
          puVar2 = &uStack_2c;
        }
        uVar3 = FUN_0c6b8798(afStack_40 + 2,puVar2);
        uVar4 = iVar5 + 1;
        iVar5 = 1;
        pfVar7 = pfVar7 + 1;
      } while (uVar4 < uVar6);
      return uVar3;
    }
    uVar3 = 0x2ccd1c43;
  }
  FUN_0c36f218(2,0x2ccd1a7d,uVar3);
  return 0x65;
}


