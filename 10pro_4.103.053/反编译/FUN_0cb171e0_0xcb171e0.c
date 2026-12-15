// FUN_0cb171e0 @ 0xcb171e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0cb171e0(float *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  float afStack_68 [4];
  float fStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  uVar1 = _FUN_0cb17348;
  if ((((param_1 == (float *)0x0) || (param_2 == (undefined4 *)0x0)) ||
      (uVar1 = _FUN_0cb17358, iRam201492e0 == 0)) || (iRam201492d8 == 0)) {
    FUN_0c561638(2,0x2ce1b39a,uVar1);
    uVar1 = 0x65;
  }
  else {
    if (*param_1 != 0.0) {
      fVar8 = *param_1 - *(float *)(iRam201492e0 + 4);
      *param_1 = fVar8;
      iVar5 = iRam201492e0;
      fVar9 = *(float *)(iRam201492e0 + 8);
      uVar10 = FUN_0ca9d35c(ABS(fVar9));
      iVar2 = FUN_0ca9d8f0((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0xa0b5ed8d,0x3eb0c6f7);
      if (((iVar2 == 0) || (*(int *)(iVar5 + 0xc) != 0 || *(int *)(iVar5 + 0x10) != 0)) &&
         ((fVar9 = fVar8 - fVar9, fVar9 != 900000.0 && fVar9 < 900000.0 == NAN(fVar9) ||
          ((int)((uint)(fVar9 < -900000.0) << 0x1f) < 0)))) {
        *param_1 = fVar8 - fVar9;
        *(float *)(iRam201492e0 + 4) = *(float *)(iRam201492e0 + 4) + fVar9;
      }
      iVar5 = iRam201492e0;
      *(float *)(iRam201492e0 + 8) = *param_1;
      fVar9 = param_1[2];
      *(float *)(iVar5 + 0xc) = param_1[1];
      *(float *)(iVar5 + 0x10) = fVar9;
    }
    iVar5 = iRam201492e0;
    fVar9 = *param_1;
    if ((int)((uint)(ABS(fVar9) < 1e-06) << 0x1f) < 0) {
      uVar6 = 1;
      afStack_68[0] = fVar9;
    }
    else {
      if (*(char *)(iRam201492e0 + 0x326) == '\0') {
        afStack_68[0] = fVar9;
        uVar6 = 1;
      }
      else {
        fVar8 = *(float *)(iRam201492e0 + 0x328);
        afStack_68[1] = fVar8 + (fVar9 - fVar8);
        afStack_68[0] = fVar8 + (fVar9 - fVar8) * 0.5;
        uVar6 = 2;
      }
      *(float *)(iRam201492e0 + 0x328) = fVar9;
      *(undefined1 *)(iVar5 + 0x326) = 1;
    }
    iVar5 = 0;
    afStack_68[3] = param_1[1];
    fStack_58 = param_1[2];
    pfVar7 = afStack_68;
    do {
      afStack_68[2] = *pfVar7;
      puVar3 = param_2;
      if (iVar5 != 0) {
        uStack_54 = 0;
        uStack_50 = 0;
        uStack_4c = 0;
        puVar3 = &uStack_54;
      }
      uVar1 = FUN_0cb16b20(afStack_68 + 2,puVar3);
      uVar4 = iVar5 + 1;
      iVar5 = 1;
      pfVar7 = pfVar7 + 1;
    } while (uVar4 < uVar6);
  }
  return uVar1;
}


