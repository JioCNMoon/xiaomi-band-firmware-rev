// FUN_0c6a083c @ 0xc6a083c  (thumb)

void FUN_0c6a083c(float param_1,float param_2,float param_3,int param_4,undefined4 param_5,
                 uint param_6,uint param_7)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 unaff_r4;
  uint uVar8;
  undefined4 in_lr;
  bool bVar9;
  float fVar10;
  undefined8 uVar11;
  
  if ((param_4 != 0) && (*(int *)(param_4 + 0x34) != 0)) {
    uVar1 = *(uint *)(param_4 + 0x38);
    uVar3 = *(uint *)(param_4 + 0x3c);
    uVar8 = uVar1 | uVar3;
    if ((uVar8 != 0) &&
       (uVar8 = (uVar3 - param_7) - (uint)(param_6 > uVar1),
       uVar3 <= param_7 && (uint)(param_6 <= uVar1) <= uVar3 - param_7)) {
      bVar9 = param_6 < uVar1;
      uVar1 = param_6 - uVar1;
      uVar4 = (param_7 - uVar3) - (uint)bVar9;
      uVar3 = uVar4 - (0x47 >= uVar1);
      if (uVar4 == 0 && (0x47 < uVar1) <= uVar4) {
        return;
      }
    }
    *(uint *)(param_4 + 0x38) = param_6;
    *(uint *)(param_4 + 0x3c) = param_7;
    FUN_0c36f0d8(param_2 * param_2 + param_1 * param_1 + param_3 * param_3,uVar1,uVar3);
    FUN_0c6950e8(*(undefined4 *)(param_4 + 0x34));
    if (*(int *)(*(int *)(param_4 + 0x34) + 4) == *(int *)(*(int *)(param_4 + 0x34) + 8)) {
      fVar10 = (float)FUN_0c695960();
      if ((int)((uint)(fVar10 < 0.15) << 0x1f) < 0) {
        uVar8 = 0;
      }
      else if ((int)((uint)(fVar10 < 0.45) << 0x1f) < 0) {
        uVar8 = 1;
      }
      else if ((int)((uint)(fVar10 < 2.25) << 0x1f) < 0) {
        uVar8 = 2;
      }
      else {
        iVar2 = (uint)(fVar10 < 6.254) << 0x1f;
        if (iVar2 < 0) {
          uVar8 = 3;
        }
        if (-1 < iVar2) {
          uVar8 = 4;
        }
      }
      *(undefined4 *)(param_4 + 0x48) = 0;
      *(undefined4 *)(param_4 + 0x4c) = 0;
      *(uint *)(param_4 + 0x40) = uVar8;
      if ((*(char *)(param_4 + 0x2d0) == '\0') ||
         ((bool)*(char *)(param_4 + 0x2d1) != (int)uVar8 < 2)) {
        *(bool *)(param_4 + 0x2d1) = (int)uVar8 < 2;
        *(undefined1 *)(param_4 + 0x2d0) = 1;
        uVar11 = FUN_0c67ddfc(fVar10);
        uVar6 = 0x2ccd0daf;
        if ((int)uVar8 < 2) {
          uVar6 = 0x2cccf2b5;
        }
        FUN_0c36f218(2,0x2ccd0d68,0x2ccd0db6,(int)cRam2cd5489a,0x2ccd0d68,uVar8,uVar11,uVar6);
      }
      iVar2 = *(int *)(param_4 + 0x34);
      if (iVar2 == 0) {
        uVar7 = 0x61;
        uVar6 = 0x2cc1f240;
      }
      else {
        if (0xc < *(int *)(iVar2 + 4)) {
          iVar5 = *(int *)(iVar2 + 0xc) + 0xd;
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -0xd;
          *(int *)(iVar2 + 0xc) = iVar5 - *(int *)(iVar2 + 8) * (iVar5 / *(int *)(iVar2 + 8));
          return;
        }
        uVar7 = 0x62;
        uVar6 = 0x2cc1f24c;
      }
      FUN_0c36f218(4,0x2cc1f198,0x2cc1f19c,(int)cRam2cd5489c,0x2cc1f198,0x2cc1f1e4,uVar7,uVar6,
                   unaff_r4,in_lr);
      return;
    }
  }
  return;
}


