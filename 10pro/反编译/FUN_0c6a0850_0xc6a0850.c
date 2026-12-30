// FUN_0c6a0850 @ 0xc6a0850  (thumb)

void FUN_0c6a0850(undefined4 param_1,float param_2,float param_3,int param_4,undefined4 param_5,
                 uint param_6,uint param_7)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int unaff_r4;
  uint uVar6;
  char in_ZR;
  bool bVar7;
  float fVar8;
  float in_s15;
  
  if (in_ZR == '\0') {
    uVar1 = *(uint *)(param_4 + 0x38);
    uVar3 = *(uint *)(param_4 + 0x3c);
    uVar6 = uVar1 | uVar3;
    if ((uVar6 != 0) &&
       (uVar6 = (uVar3 - param_7) - (uint)(param_6 > uVar1),
       uVar3 <= param_7 && (uint)(param_6 <= uVar1) <= uVar3 - param_7)) {
      bVar7 = param_6 < uVar1;
      uVar1 = param_6 - uVar1;
      uVar4 = (param_7 - uVar3) - (uint)bVar7;
      uVar3 = uVar4 - (0x47 >= uVar1);
      if (uVar4 == 0 && (0x47 < uVar1) <= uVar4) {
        return;
      }
    }
    *(uint *)(unaff_r4 + 0x38) = param_6;
    *(uint *)(unaff_r4 + 0x3c) = param_7;
    FUN_0c36f0d8(param_2 * param_2 + in_s15 * in_s15 + param_3 * param_3,uVar1,uVar3);
    FUN_0c6950e8(*(undefined4 *)(unaff_r4 + 0x34));
    if (*(int *)(*(int *)(unaff_r4 + 0x34) + 4) == *(int *)(*(int *)(unaff_r4 + 0x34) + 8)) {
      fVar8 = (float)FUN_0c695960();
      if ((int)((uint)(fVar8 < 0.15) << 0x1f) < 0) {
        uVar6 = 0;
      }
      else if ((int)((uint)(fVar8 < 0.45) << 0x1f) < 0) {
        uVar6 = 1;
      }
      else if ((int)((uint)(fVar8 < 2.25) << 0x1f) < 0) {
        uVar6 = 2;
      }
      else {
        iVar2 = (uint)(fVar8 < 6.254) << 0x1f;
        if (iVar2 < 0) {
          uVar6 = 3;
        }
        if (-1 < iVar2) {
          uVar6 = 4;
        }
      }
      *(undefined4 *)(unaff_r4 + 0x48) = 0;
      *(undefined4 *)(unaff_r4 + 0x4c) = 0;
      *(uint *)(unaff_r4 + 0x40) = uVar6;
      if ((*(char *)(unaff_r4 + 0x2d0) == '\0') ||
         ((bool)*(char *)(unaff_r4 + 0x2d1) != (int)uVar6 < 2)) {
        *(bool *)(unaff_r4 + 0x2d1) = (int)uVar6 < 2;
        *(undefined1 *)(unaff_r4 + 0x2d0) = 1;
        FUN_0c67ddfc(fVar8);
        FUN_0c36f218(2,0x2ccd0d68,0x2ccd0db6,(int)cRam2cd5489a);
      }
      iVar2 = *(int *)(unaff_r4 + 0x34);
      if ((iVar2 != 0) && (0xc < *(int *)(iVar2 + 4))) {
        iVar5 = *(int *)(iVar2 + 0xc) + 0xd;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -0xd;
        *(int *)(iVar2 + 0xc) = iVar5 - *(int *)(iVar2 + 8) * (iVar5 / *(int *)(iVar2 + 8));
        return;
      }
      FUN_0c36f218(4,0x2cc1f198,0x2cc1f19c,(int)cRam2cd5489c);
      return;
    }
  }
  return;
}


