// FUN_0c238df4 @ 0xc238df4  (thumb)

void FUN_0c238df4(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1[2];
  if (iVar3 == 0) {
    iVar4 = 0x98;
    goto LAB_0c238e54;
  }
  iVar4 = *(int *)(iVar3 + 0x94);
  if (iVar4 == -1) {
    iVar4 = iVar3 + 0x98;
    goto LAB_0c238e54;
  }
  uVar1 = (uint)*(byte *)(iVar3 + 0x154);
  if ((int)(uVar1 << 0x1d) < 0) {
    iVar2 = param_1[3];
    if (iVar4 == *(int *)(iVar2 + (param_1[4] + 0x4a) * 4)) {
      if (param_2 == 0) {
        if ((int)(uVar1 << 0x1e) < 0) {
LAB_0c238f68:
          FUN_0c256a1c(param_2,iVar4);
          goto LAB_0c238f8c;
        }
LAB_0c238f64:
        if (*(int *)(iVar2 + 0x30) == 0) goto LAB_0c238f68;
        FUN_0c256a1c(param_2,iVar4);
        FUN_0c2592d8(param_2,1);
        (**(code **)(iVar2 + 0x30))(*(undefined4 *)(iVar2 + 0x34),iVar4);
        FUN_0c2592d8(param_2,0);
      }
      else {
        if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
          FUN_0c23f8c4(param_2,param_1,0x2cb4112c,iVar4);
          iVar2 = param_1[3];
          uVar1 = (uint)*(byte *)(iVar3 + 0x154);
          iVar4 = *(int *)(iVar3 + 0x94);
        }
        if ((int)(uVar1 << 0x1e) < 0) {
          if (iVar2 != 0) goto LAB_0c238f68;
        }
        else if (iVar2 != 0) goto LAB_0c238f64;
LAB_0c238f8c:
        FUN_0c0f9e48(iVar4);
      }
      *(undefined4 *)(param_1[3] + (param_1[4] + 0x4a) * 4) = 0xffffffff;
    }
    else if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
            (0 < *(int *)(*param_1 + 8))) {
      FUN_0c23f8c4(param_2,param_1,0x2cb41148,iVar4);
    }
    *(undefined4 *)(iVar3 + 0x94) = 0xffffffff;
    if (param_1[4] == 0) {
      *(undefined4 *)(param_1[3] + 0x44) = 0;
    }
  }
  else {
    if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
       (0 < *(int *)(*param_1 + 8))) {
      FUN_0c23f8c4(param_2,param_1,0x2cb41184,iVar4);
      uVar1 = (uint)*(byte *)(iVar3 + 0x154);
      iVar4 = *(int *)(iVar3 + 0x94);
    }
    iVar2 = param_1[3];
    if ((uVar1 & 2) == 0) {
      if (iVar2 == 0) goto LAB_0c238ebc;
      if (*(int *)(iVar2 + 0x30) == 0) goto LAB_0c238eb4;
      FUN_0c256a1c(param_2,iVar4);
      FUN_0c2592d8(param_2,1);
      (**(code **)(iVar2 + 0x30))(*(undefined4 *)(iVar2 + 0x34),iVar4);
      FUN_0c2592d8(param_2,0);
    }
    else {
      if (iVar2 != 0) {
LAB_0c238eb4:
        FUN_0c256a1c(param_2,iVar4);
      }
LAB_0c238ebc:
      FUN_0c0f9e48(iVar4);
    }
    *(undefined4 *)(iVar3 + 0x94) = 0xffffffff;
  }
  iVar4 = iVar3 + 0x98;
  FUN_0c234fa8(iVar4);
  *(undefined4 *)(iVar3 + 0x120) = 0;
  *(byte *)(iVar3 + 0x154) = *(byte *)(iVar3 + 0x154) & 0xf3;
  *(undefined4 *)(iVar3 + 0x124) = 0;
  *(undefined4 *)(iVar3 + 0x128) = 0;
  *(undefined4 *)(iVar3 + 300) = 0;
  *(undefined4 *)(iVar3 + 0x130) = 0;
  *(undefined4 *)(iVar3 + 0x134) = 0;
  *(undefined4 *)(iVar3 + 0x138) = 0;
  *(undefined4 *)(iVar3 + 0x13c) = 0;
LAB_0c238e54:
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfe;
  if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
     (0 < *(int *)(*param_1 + 8))) {
    FUN_0c23f8c4(param_2,param_1,0x2cbaa1fc);
  }
  hJb(iVar4);
  (*pcRam200c9aec)(iVar3);
  param_1[2] = 0;
  return;
}


