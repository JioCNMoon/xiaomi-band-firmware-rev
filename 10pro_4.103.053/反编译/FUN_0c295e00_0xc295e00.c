// FUN_0c295e00 @ 0xc295e00  (thumb)

int FUN_0c295e00(int *param_1,int param_2,undefined4 param_3,byte *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined1 auStack_120 [256];
  
  piVar5 = (int *)param_1[2];
  if ((*(byte *)(param_1 + 5) & 1) != 0) {
    *param_4 = 1;
    return 0;
  }
  *param_4 = *(byte *)(param_1 + 5) & 1;
  if (piVar5[0x26] != -1) {
    return 7;
  }
  iVar1 = FUN_0c295ad4();
  if (iVar1 != 0) {
    if (param_2 == 0) {
      return iVar1;
    }
    if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
      if (0 < *(int *)(*param_1 + 8)) {
        FUN_0c29cf04(param_2,param_1,0x2cbe8640,iVar1);
        return iVar1;
      }
      return iVar1;
    }
    return iVar1;
  }
  if (*piVar5 == 5) {
    piVar4 = (int *)param_1[2];
    iVar1 = FUN_0ca5cb7c(piVar4[0x26],piVar4 + 5,piVar4[4]);
    if (iVar1 == -1) {
      piVar2 = (int *)FUN_0ca40254();
      iVar1 = *piVar2;
      if ((iVar1 != 0xb) && (iVar1 != 0x73)) {
        if ((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) {
          uVar3 = FUN_0c2be628(iVar1,auStack_120,0x100);
          FUN_0c29ce60(param_2,0x2cbe8664,piVar4 + 0x2f,uVar3);
        }
        *(int *)(param_2 + 0x8ac) = iVar1;
        return 7;
      }
      if (param_2 == 0) goto LAB_0c295e64;
    }
    else {
      FUN_0c2959b0(param_1[2],param_2);
      if (param_2 == 0) {
        FUN_0c2b6a4c(piVar4[0x26],1);
        goto LAB_0c295e64;
      }
      if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
        uVar3 = 0x2cbe863c;
        if (*piVar4 == 5) {
          uVar3 = 0x2cbe8634;
        }
        FUN_0c29cf04(param_2,param_1,0x2cbe8688,uVar3,piVar4[0x26],piVar4 + 0x3c,piVar4[0x48],
                     piVar4 + 0x2f,piVar4[0x3b]);
        FUN_0c2b6a4c(piVar4[0x26],1);
      }
      else {
        FUN_0c2b6a4c(piVar4[0x26],1);
      }
    }
    if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
      FUN_0c29cf04(param_2,param_1,0x2cbe86b4,piVar5[0x26],piVar5 + 0x3c,piVar5[0x48]);
    }
  }
  else if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
          (0 < *(int *)(*param_1 + 8))) {
    FUN_0c29cf04(param_2,param_1,0x2cbe86e0,piVar5[0x26]);
  }
LAB_0c295e64:
  *param_4 = 1;
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 1;
  return 0;
}


