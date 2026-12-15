// FUN_0cb13374 @ 0xcb13374  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c56164e) */
/* WARNING: Removing unreachable block (ram,0x0c561648) */
/* WARNING: Removing unreachable block (ram,0x0c56169a) */

void FUN_0cb13374(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5,int param_6,
                 char param_7,char param_8)

{
  char cVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  
  if (param_1 == 0) {
    return;
  }
  cVar1 = *(char *)(param_1 + 0x25);
  if (param_7 == '\0') {
    if (cVar1 == '\0') {
      if (param_8 == '\0') {
        return;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x240) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x250) = 0;
      *(undefined4 *)(param_1 + 0x248) = 0;
      *(undefined4 *)(param_1 + 0x24c) = 0;
      *(undefined1 *)(param_1 + 0x25) = 0;
      if (param_8 == '\0') {
        return;
      }
    }
LAB_0cb134d6:
    if (param_5 < 1) {
      return;
    }
    if (*(int *)(param_1 + 0x3c) != 0 || *(int *)(param_1 + 0x38) != 0) {
      *(uint *)(param_1 + 0x40) = (*(int *)(param_1 + 0x40) + param_3) - *(int *)(param_1 + 0x38);
    }
    *(uint *)(param_1 + 0x38) = param_3;
    *(int *)(param_1 + 0x3c) = param_4;
    fVar10 = (float)(longlong)param_5;
    iVar7 = param_1 + 0x44;
    if (*(int *)(param_1 + 0x224) < 0x78) {
      *(float *)(iVar7 + *(int *)(param_1 + 0x224) * 4) = fVar10;
      iVar2 = *(int *)(param_1 + 0x224) + 1;
      *(int *)(param_1 + 0x224) = iVar2;
    }
    else {
      iVar2 = FUN_0cacd070(iVar7);
      pfVar8 = (float *)(iVar7 + iVar2 * 4);
      fVar11 = *pfVar8;
      if (fVar10 < fVar11 == (NAN(fVar10) || NAN(fVar11))) {
        return;
      }
      *pfVar8 = fVar10;
      iVar2 = *(int *)(param_1 + 0x224);
    }
    if ((*(uint *)(param_1 + 0x40) < 0x2a31) && (iVar2 < 0x3c)) {
      return;
    }
    uVar9 = FUN_0cacd1a0(iVar7);
    *(undefined4 *)(param_1 + 0x228) = uVar9;
    FUN_0ca9d35c(uVar9);
    FUN_0ca46ac0(0x20104230,0x100,0x2cd11b0c);
    FUN_0ca4ef40(6,0,0x2cc2fe38,0x2cc2fe30,0x2cd11a24,0x20104230);
    return;
  }
  if (cVar1 == '\0') {
    *(uint *)(param_1 + 0x28) = param_3;
    *(int *)(param_1 + 0x2c) = param_4;
    *(undefined1 *)(param_1 + 0x25) = 1;
    if (param_8 != '\0') goto LAB_0cb134d6;
    goto LAB_0cb13408;
  }
  if (param_8 != '\0') {
    *(uint *)(param_1 + 0x28) = param_3;
    *(int *)(param_1 + 0x2c) = param_4;
    *(undefined1 *)(param_1 + 0x25) = 1;
    goto LAB_0cb134d6;
  }
  uVar5 = (*(int *)(param_1 + 0x30) + param_3) - *(int *)(param_1 + 0x28);
  *(uint *)(param_1 + 0x30) = uVar5;
  if (uVar5 < 0x15181) {
    if ((float)(longlong)(int)uVar5 < 5400.0 == NAN((float)(longlong)(int)uVar5)) {
      cVar3 = *(char *)(param_1 + 0x22c);
      if (*(char *)(param_1 + 0x22c) == '\0') goto LAB_0cb1371a;
    }
    else {
      cVar3 = '\0';
    }
LAB_0cb133dc:
    *(char *)(param_1 + 0x22c) = cVar3;
    cVar3 = '\0';
    if (17999 < uVar5) goto LAB_0cb136a2;
  }
  else {
    *(undefined4 *)(param_1 + 0x30) = 0x15180;
    if (*(char *)(param_1 + 0x22c) == '\0') {
LAB_0cb1371a:
      FUN_0c561638(2,0x2cd11a24,0x2cd11adc,(int)cRam2ce47c6a,0x2cd11a24);
      uVar5 = *(uint *)(param_1 + 0x30);
      cVar3 = cVar1;
      goto LAB_0cb133dc;
    }
    uVar5 = 0x15180;
    *(undefined1 *)(param_1 + 0x22c) = 1;
LAB_0cb136a2:
    cVar3 = *(char *)(param_1 + 0x22d);
    if (*(char *)(param_1 + 0x22d) == '\0') {
      FUN_0c561638(2,0x2cd11a24,0x2cd11af4,(int)cRam2ce47c6a,0x2cd11a24);
      uVar5 = *(uint *)(param_1 + 0x30);
      cVar3 = cVar1;
    }
  }
  uVar6 = uVar5;
  if (uVar5 < 0x2a30) {
    uVar6 = 0;
  }
  uVar4 = (undefined1)uVar6;
  if (0x2a2f < uVar5) {
    uVar4 = 1;
  }
  *(undefined1 *)(param_1 + 0x22e) = uVar4;
  *(uint *)(param_1 + 0x28) = param_3;
  *(int *)(param_1 + 0x2c) = param_4;
  *(char *)(param_1 + 0x22d) = cVar3;
  *(undefined1 *)(param_1 + 0x25) = 1;
LAB_0cb13408:
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  if (*(uint *)(param_1 + 0x240) < 2) {
    iVar7 = (*(int *)(param_1 + 0x250) + param_3) - *(int *)(param_1 + 0x248);
  }
  else {
    iVar7 = 0;
  }
  *(uint *)(param_1 + 0x248) = param_3;
  *(int *)(param_1 + 0x24c) = param_4;
  *(int *)(param_1 + 0x250) = iVar7;
  *(int *)(param_1 + 0x240) = param_6;
  if (param_5 < 1) {
    if (((*(int *)(param_1 + 0x234) != 0 || *(int *)(param_1 + 0x230) != 0) &&
        (((*(int *)(param_1 + 0x20) < 5 || (*(char *)(param_1 + 0x24) == '\0')) &&
         (600 < param_3 - *(int *)(param_1 + 0x230))))) && (param_6 < 3)) {
      *(uint *)(param_1 + 600) = param_3;
      *(int *)(param_1 + 0x25c) = param_4;
      FUN_0c561638(3,0x2cd11a24,0x2cd11b78,(int)cRam2ce47c6b,0x2cd11a24);
      if (*(int *)(param_1 + 4) != 0) {
        FUN_0c561638(2,0x2cd11a24,0x2cd11b90,(int)cRam2ce47c6a,0x2cd11a24);
                    /* WARNING: Could not recover jumptable at 0x0cb1349c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 4))(1,0,*(undefined4 *)(param_1 + 8));
        return;
      }
    }
  }
  else {
    *(uint *)(param_1 + 0x230) = param_3;
    *(int *)(param_1 + 0x234) = param_4;
    if (*(int *)(param_1 + 0x25c) != 0 || *(int *)(param_1 + 600) != 0) {
      FUN_0c561638(2,0x2cd11a24,0x2cd11b20,(int)cRam2ce47c6a,0x2cd11a24,
                   param_3 - *(int *)(param_1 + 600));
      *(undefined4 *)(param_1 + 600) = 0;
      *(undefined4 *)(param_1 + 0x25c) = 0;
    }
    if ((param_6 < 3) && (param_5 - 0x28U < 0x3d)) {
      fVar10 = *(float *)(param_1 + 0x228);
      fVar11 = (float)(longlong)param_5;
      if ((fVar10 == 40.0 || fVar10 < 40.0 != NAN(fVar10)) ||
         ((-1 < (int)((uint)(fVar10 < 100.0) << 0x1f) ||
          (-1 < (int)((uint)(fVar10 + 20.0 < fVar11) << 0x1f))))) {
        iVar7 = param_1 + 0xc;
        if (*(int *)(param_1 + 0x20) < 5) {
          *(float *)(iVar7 + *(int *)(param_1 + 0x20) * 4) = fVar11;
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        }
        else {
          iVar2 = FUN_0cacd070(iVar7);
          pfVar8 = (float *)(iVar7 + iVar2 * 4);
          if (fVar11 < *pfVar8) {
            *pfVar8 = fVar11;
          }
        }
        if (*(char *)(param_1 + 0x22c) != '\0') {
          iVar7 = *(int *)(param_1 + 0x20);
          if (*(char *)(param_1 + 0x24) == '\0') {
            if (iVar7 < 5) {
              return;
            }
            FUN_0c561638(2,0x2cd11a24,0x2cd11b64,(int)cRam2ce47c6a,0x2cd11a24,
                         *(undefined1 *)(param_1 + 0x22e),iVar7);
            iVar7 = FUN_0cb12fb8(param_1,extraout_r1_00,param_3,param_4);
          }
          else {
            uVar5 = param_4 - *(int *)(param_1 + 0x23c);
            uVar6 = (uint)(param_3 < *(uint *)(param_1 + 0x238));
            if (uVar5 == uVar6 &&
                (uint)(0x1c20 < param_3 - *(uint *)(param_1 + 0x238)) <= uVar5 - uVar6) {
              return;
            }
            if (iVar7 < 5) {
              return;
            }
            FUN_0c561638(2,0x2cd11a24,0x2cd11b4c,(int)cRam2ce47c6a,0x2cd11a24);
            iVar7 = FUN_0cb12fb8(param_1,extraout_r1,param_3,param_4);
          }
          if (iVar7 != 0) {
            *(uint *)(param_1 + 0x238) = param_3;
            *(int *)(param_1 + 0x23c) = param_4;
          }
        }
      }
      else {
        iVar7 = (int)cRam2ce47c6a;
        FUN_0ca9d35c(fVar10);
        FUN_0c561638(2,0x2cd11a24,0x2cd11b38,iVar7,0x2cd11a24);
      }
    }
  }
  return;
}


