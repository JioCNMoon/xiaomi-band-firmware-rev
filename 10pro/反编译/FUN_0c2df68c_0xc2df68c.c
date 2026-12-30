// FUN_0c2df68c @ 0xc2df68c  (thumb)

float FUN_0c2df68c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    fVar9 = (float)FUN_0c2dd8c8(*(undefined4 *)(param_1 + 0x1d8),*(undefined4 *)(param_1 + 0x1dc));
    if (!NAN(fVar9)) {
      return fVar9;
    }
    FUN_0c2e8c44(param_1,5,0,0x2ccbbf4c,0x2cb51e4c);
    FUN_0c2dc774(0x2cb51e4c);
    return fVar9;
  }
  iVar2 = *(int *)(param_1 + 0x1fc);
  if (*(int *)(param_1 + 0x200) != iVar2) {
    piVar3 = (int *)(iVar2 + -4);
    iVar4 = 0;
    uVar7 = 0;
    do {
      piVar3 = piVar3 + 1;
      iVar6 = *piVar3;
      uVar7 = uVar7 + 1;
      iVar1 = iVar4;
      if (*(int *)(iVar6 + 500) != 0) break;
      uVar5 = *(uint *)(iVar6 + 0x18);
      uVar8 = uVar5 << 0x10;
      if ((uVar5 & 0x30000) != 0x20000) {
        if ((uVar5 & 0xe000) == 0) {
          uVar8 = *(int *)(param_1 + 0x18) << 0x13;
        }
        if ((uVar8 >> 0x1d == 5) && (iVar1 = iVar6, *(int *)(param_1 + 0x18) << 0x1c < 0)) break;
        if ((int)((uint)*(byte *)(iVar6 + 4) << 0x1e) < 0) goto LAB_0c2df6f4;
        if (iVar4 == 0) {
          iVar4 = iVar6;
        }
      }
      iVar1 = iVar4;
    } while (uVar7 < (uint)(*(int *)(param_1 + 0x200) - iVar2 >> 2));
    iVar6 = iVar1;
    if (iVar6 != 0) {
LAB_0c2df6f4:
      fVar9 = (float)FUN_0c2df68c(iVar6,param_2);
      return fVar9 + *(float *)(iVar6 + 0xdc);
    }
  }
  return *(float *)(param_1 + 0x1dc);
}


