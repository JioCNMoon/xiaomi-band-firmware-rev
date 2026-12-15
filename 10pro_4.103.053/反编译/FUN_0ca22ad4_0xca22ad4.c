// FUN_0ca22ad4 @ 0xca22ad4  (thumb)

int FUN_0ca22ad4(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int aiStack_2c [2];
  
  iVar1 = FUN_0ca4eed4(param_2,0x2f);
  if (iVar1 == 0) {
    iVar1 = *param_1;
    iVar2 = FUN_0ca42594(iVar1);
    if (iVar2 < 0) {
      return iVar2;
    }
    *(char *)(iVar1 + 0x19) = *(char *)(iVar1 + 0x19) + '\x01';
  }
  else {
    if (*(char *)(iVar1 + 1) == '\0') {
      return -0x15;
    }
    iVar2 = FUN_0ca22368(*param_1,param_2,iVar1 - param_2,aiStack_2c,0,0,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    if (*(char *)(aiStack_2c[0] + 0x18) != '\0') {
      FUN_0ca22328(aiStack_2c[0]);
      return -0x14;
    }
    param_2 = iVar1 + 1;
    iVar1 = aiStack_2c[0];
  }
  iVar2 = func_0x0cbbb1f8(param_2);
  if ((iVar2 == 0) ||
     ((iVar4 = iVar2 + -1, *(char *)(param_2 + iVar4) == '/' && (iVar2 = iVar4, iVar4 == 0)))) {
    iVar2 = -0x16;
  }
  else {
    iVar4 = 0;
    if (*(short *)(iVar1 + 0x58) != 0) {
      do {
        iVar3 = FUN_0ca4eea8(*(undefined4 *)(*(int *)(iVar1 + 0x5c) + iVar4 * 8 + 4),param_2,iVar2);
        if ((iVar3 == 0) &&
           (*(char *)(*(int *)(*(int *)(iVar1 + 0x5c) + iVar4 * 8 + 4) + iVar2) == '\0')) {
          if (iVar4 < (int)(uint)*(ushort *)(iVar1 + 0x58)) {
            iVar2 = -0x11;
            goto LAB_0ca22c16;
          }
          break;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(iVar1 + 0x58));
    }
    iVar4 = FUN_0ca58054(0x68);
    if (iVar4 == 0) {
      iVar2 = -0xc;
    }
    else {
      *(undefined4 *)(iVar4 + 0x1c) = 0x1ff;
      *(undefined2 *)(iVar4 + 0x18) = 0x101;
      *(undefined4 *)(iVar4 + 0x5c) = 0;
      *(undefined4 *)(iVar4 + 0x60) = 0;
      *(int *)(iVar4 + 0x20) = iVar1;
      *(undefined4 *)(iVar4 + 0x14) = 0;
      *(undefined1 *)(iVar4 + 0x58) = 1;
      FUN_0ca61a5c(1,iVar4 + 0x28);
      FUN_0ca61a5c(1,iVar4 + 0x38);
      FUN_0ca61a5c(1,iVar4 + 0x48);
      *(undefined4 *)(iVar4 + 0x10) = 0;
      FUN_0ca42574(iVar4);
      FUN_0ca42594(iVar4);
      iVar2 = FUN_0ca21a3c(iVar1,iVar4,param_2);
      if (-1 < iVar2) {
        FUN_0ca61a5c(1,iVar1 + 0x38);
        FUN_0ca61a5c(1,iVar1 + 0x48);
        *(char *)(iVar1 + 0x19) = *(char *)(iVar1 + 0x19) + -1;
        FUN_0ca42720(iVar1);
        *param_3 = iVar4;
        return 0;
      }
      FUN_0ca4284c(iVar4);
      FUN_0ca57f88(iVar4);
    }
  }
LAB_0ca22c16:
  *(char *)(iVar1 + 0x19) = *(char *)(iVar1 + 0x19) + -1;
  FUN_0ca42720(iVar1);
  return iVar2;
}


