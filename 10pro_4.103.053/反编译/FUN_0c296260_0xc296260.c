// FUN_0c296260 @ 0xc296260  (thumb)

void FUN_0c296260(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1[2];
  if ((iVar3 == 0) || (iVar4 = *(int *)(iVar3 + 0x98), iVar4 == -1)) goto LAB_0c296310;
  uVar1 = (uint)*(byte *)(iVar3 + 0x15c);
  if ((int)(uVar1 << 0x1d) < 0) {
    iVar2 = param_1[3];
    if (iVar4 == *(int *)(iVar2 + (param_1[4] + 0x4a) * 4)) {
      if (param_2 == 0) {
        if ((int)(uVar1 << 0x1e) < 0) {
LAB_0c2963a8:
          FUN_0c2b3d60(param_2,iVar4);
          goto LAB_0c2963b6;
        }
LAB_0c2963a4:
        if (*(int *)(iVar2 + 0x30) == 0) goto LAB_0c2963a8;
        FUN_0c2b3d60(param_2,iVar4);
        FUN_0c2b662c(param_2,1);
        (**(code **)(iVar2 + 0x30))(*(undefined4 *)(iVar2 + 0x34),iVar4);
        FUN_0c2b662c(param_2,0);
      }
      else {
        if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
          FUN_0c29cf04(param_2,param_1,0x2cbe874c,iVar4);
          iVar2 = param_1[3];
          uVar1 = (uint)*(byte *)(iVar3 + 0x15c);
          iVar4 = *(int *)(iVar3 + 0x98);
        }
        if ((int)(uVar1 << 0x1e) < 0) {
          if (iVar2 != 0) goto LAB_0c2963a8;
        }
        else if (iVar2 != 0) goto LAB_0c2963a4;
LAB_0c2963b6:
        FUN_0ca2661c(iVar4);
      }
      *(undefined4 *)(param_1[3] + (param_1[4] + 0x4a) * 4) = 0xffffffff;
    }
    else if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
            (0 < *(int *)(*param_1 + 8))) {
      FUN_0c29cf04(param_2,param_1,0x2cbe8768,iVar4);
    }
    *(undefined4 *)(iVar3 + 0x98) = 0xffffffff;
    if (param_1[4] == 0) {
      *(undefined4 *)(param_1[3] + 0x44) = 0;
    }
  }
  else {
    if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
       (0 < *(int *)(*param_1 + 8))) {
      FUN_0c29cf04(param_2,param_1,0x2cbe87a4,iVar4);
      uVar1 = (uint)*(byte *)(iVar3 + 0x15c);
      iVar4 = *(int *)(iVar3 + 0x98);
    }
    iVar2 = param_1[3];
    if ((uVar1 & 2) == 0) {
      if (iVar2 == 0) goto LAB_0c2962cc;
      if (*(int *)(iVar2 + 0x30) == 0) goto LAB_0c2962c4;
      FUN_0c2b3d60(param_2,iVar4);
      FUN_0c2b662c(param_2,1);
      (**(code **)(iVar2 + 0x30))(*(undefined4 *)(iVar2 + 0x34),iVar4);
      FUN_0c2b662c(param_2,0);
    }
    else {
      if (iVar2 != 0) {
LAB_0c2962c4:
        FUN_0c2b3d60(param_2,iVar4);
      }
LAB_0c2962cc:
      FUN_0ca2661c(iVar4);
    }
    *(undefined4 *)(iVar3 + 0x98) = 0xffffffff;
  }
  FUN_0c2925ac(iVar3 + 0x9c);
  *(undefined4 *)(iVar3 + 0x128) = 0;
  *(byte *)(iVar3 + 0x15c) = *(byte *)(iVar3 + 0x15c) & 0xf3;
  *(undefined4 *)(iVar3 + 300) = 0;
  *(undefined4 *)(iVar3 + 0x130) = 0;
  *(undefined4 *)(iVar3 + 0x134) = 0;
  *(undefined4 *)(iVar3 + 0x138) = 0;
  *(undefined4 *)(iVar3 + 0x13c) = 0;
  *(undefined4 *)(iVar3 + 0x140) = 0;
  *(undefined4 *)(iVar3 + 0x144) = 0;
LAB_0c296310:
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfe;
  return;
}


