// FUN_0c33e734 @ 0xc33e734  (thumb)

float FUN_0c33e734(int param_1,undefined4 param_2)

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
  undefined1 auStack_28 [4];
  undefined1 *puStack_24;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar2 = *(int *)(param_1 + 0x208);
    if (*(int *)(param_1 + 0x20c) != iVar2) {
      piVar3 = (int *)(iVar2 + -4);
      iVar4 = 0;
      uVar7 = 0;
      do {
        piVar3 = piVar3 + 1;
        iVar6 = *piVar3;
        uVar7 = uVar7 + 1;
        iVar1 = iVar4;
        if (*(int *)(iVar6 + 0x200) != 0) break;
        uVar5 = *(uint *)(iVar6 + 0x18);
        uVar8 = uVar5 << 0x10;
        if ((uVar5 & 0x30000) != 0x20000) {
          if ((uVar5 & 0xe000) == 0) {
            uVar8 = *(int *)(param_1 + 0x18) << 0x13;
          }
          if ((uVar8 >> 0x1d == 5) && (iVar1 = iVar6, *(int *)(param_1 + 0x18) << 0x1c < 0)) break;
          if ((int)((uint)*(byte *)(iVar6 + 4) << 0x1e) < 0) goto LAB_0c33e7a2;
          if (iVar4 == 0) {
            iVar4 = iVar6;
          }
        }
        iVar1 = iVar4;
      } while (uVar7 < (uint)(*(int *)(param_1 + 0x20c) - iVar2 >> 2));
      iVar6 = iVar1;
      if (iVar6 != 0) {
LAB_0c33e7a2:
        fVar9 = (float)FUN_0c33e734(iVar6,param_2);
        return fVar9 + *(float *)(iVar6 + 0xe8);
      }
    }
    fVar9 = *(float *)(param_1 + 0x1e8);
  }
  else {
    puStack_24 = auStack_28;
    FUN_0c3478a0(param_1,7,&puStack_24);
    fVar9 = (float)FUN_0c33cef8(*(undefined4 *)(param_1 + 0x1e4),*(undefined4 *)(param_1 + 0x1e8),
                                param_1,param_2);
    puStack_24 = auStack_28;
    FUN_0c3478a0(param_1,8,&puStack_24);
    if (NAN(fVar9)) {
      FUN_0c3478e4(param_1,5,0,0x2cbd9670,0x2cbf96f0);
      FUN_0c33bd04(0x2cbf96f0);
    }
  }
  return fVar9;
}


