// FUN_0c296414 @ 0xc296414  (thumb)

void FUN_0c296414(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1[2];
  if (iVar3 == 0) {
    iVar4 = 0x9c;
    goto LAB_0c296474;
  }
  iVar4 = *(int *)(iVar3 + 0x98);
  if (iVar4 == -1) {
    iVar4 = iVar3 + 0x9c;
    goto LAB_0c296474;
  }
  uVar1 = (uint)*(byte *)(iVar3 + 0x15c);
  if ((int)(uVar1 << 0x1d) < 0) {
    iVar2 = param_1[3];
    if (iVar4 == *(int *)(iVar2 + (param_1[4] + 0x4a) * 4)) {
      if (param_2 == 0) {
        if ((int)(uVar1 << 0x1e) < 0) {
LAB_0c296588:
          FUN_0c2b3d60(param_2,iVar4);
          goto LAB_0c2965ac;
        }
LAB_0c296584:
        if (*(int *)(iVar2 + 0x30) == 0) goto LAB_0c296588;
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
          if (iVar2 != 0) goto LAB_0c296588;
        }
        else if (iVar2 != 0) goto LAB_0c296584;
LAB_0c2965ac:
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
      if (iVar2 == 0) goto LAB_0c2964dc;
      if (*(int *)(iVar2 + 0x30) == 0) goto LAB_0c2964d4;
      FUN_0c2b3d60(param_2,iVar4);
      FUN_0c2b662c(param_2,1);
      (**(code **)(iVar2 + 0x30))(*(undefined4 *)(iVar2 + 0x34),iVar4);
      FUN_0c2b662c(param_2,0);
    }
    else {
      if (iVar2 != 0) {
LAB_0c2964d4:
        FUN_0c2b3d60(param_2,iVar4);
      }
LAB_0c2964dc:
      FUN_0ca2661c(iVar4);
    }
    *(undefined4 *)(iVar3 + 0x98) = 0xffffffff;
  }
  iVar4 = iVar3 + 0x9c;
  FUN_0c2925ac(iVar4);
  *(undefined4 *)(iVar3 + 0x128) = 0;
  *(byte *)(iVar3 + 0x15c) = *(byte *)(iVar3 + 0x15c) & 0xf3;
  *(undefined4 *)(iVar3 + 300) = 0;
  *(undefined4 *)(iVar3 + 0x130) = 0;
  *(undefined4 *)(iVar3 + 0x134) = 0;
  *(undefined4 *)(iVar3 + 0x138) = 0;
  *(undefined4 *)(iVar3 + 0x13c) = 0;
  *(undefined4 *)(iVar3 + 0x140) = 0;
  *(undefined4 *)(iVar3 + 0x144) = 0;
LAB_0c296474:
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfe;
  if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
     (0 < *(int *)(*param_1 + 8))) {
    FUN_0c29cf04(param_2,param_1,0x2cc5fba4);
  }
  FUN_0c292570(iVar4);
  (*pcRam200d3014)(iVar3);
  param_1[2] = 0;
  return;
}


