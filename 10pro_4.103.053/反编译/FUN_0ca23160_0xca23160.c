// FUN_0ca23160 @ 0xca23160  (thumb)

int FUN_0ca23160(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  int *piVar4;
  uint unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  int aiStack_2c [2];
  
  if ((param_1 == 0) || (unaff_r5 = param_2, param_2 == 0)) {
    FUN_0ca3dfe4(0x2ccf9c48,0xb25,0);
    param_2 = unaff_r5;
LAB_0ca2331e:
    FUN_0ca3dfe4(0x2ccf9c48,0xb2a,0);
LAB_0ca2332a:
    iVar1 = param_4;
    if (param_4 == 0) {
LAB_0ca23350:
      iVar2 = -0x16;
    }
    else {
LAB_0ca23202:
      iVar2 = 0;
      if (*(short *)(unaff_r10 + 0x58) != 0) {
        do {
          iVar3 = FUN_0ca4eea8(*(undefined4 *)(*(int *)(unaff_r10 + 0x5c) + iVar2 * 8 + 4),param_2,
                               iVar1);
          if ((iVar3 == 0) &&
             (*(char *)(*(int *)(*(int *)(unaff_r10 + 0x5c) + iVar2 * 8 + 4) + iVar1) == '\0')) {
            if (iVar2 < (int)(uint)*(ushort *)(unaff_r10 + 0x58)) {
              iVar2 = -0x11;
              goto LAB_0ca232fa;
            }
            break;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < (int)(uint)*(ushort *)(unaff_r10 + 0x58));
      }
      iVar1 = FUN_0ca58054(0x60);
      if (iVar1 == 0) {
        iVar2 = -0xc;
      }
      else {
        *(undefined4 *)(iVar1 + 0x1c) = 0x1ff;
        *(int *)(iVar1 + 0x20) = unaff_r10;
        *(undefined4 *)(iVar1 + 0x14) = 0;
        *(undefined2 *)(iVar1 + 0x18) = 0;
        *(undefined2 *)(iVar1 + 0x58) = 0;
        *(undefined4 *)(iVar1 + 0x5c) = 0;
        FUN_0ca61a5c(1,iVar1 + 0x28);
        FUN_0ca61a5c(1,iVar1 + 0x38);
        FUN_0ca61a5c(1,iVar1 + 0x48);
        *(undefined4 *)(iVar1 + 0x10) = 0;
        FUN_0ca42574(iVar1);
        iVar2 = FUN_0ca21a3c(unaff_r10,iVar1,param_2);
        if (-1 < iVar2) {
          iVar2 = 0;
          FUN_0ca61a5c(1,unaff_r10 + 0x38);
          FUN_0ca61a5c(1,unaff_r10 + 0x48);
          *(char *)(unaff_r10 + 0x19) = *(char *)(unaff_r10 + 0x19) + -1;
          FUN_0ca42720(unaff_r10);
          *(uint *)(iVar1 + 0x1c) = unaff_r8 & 0xffff0fff;
          goto LAB_0ca232c2;
        }
        FUN_0ca4284c(iVar1);
        FUN_0ca57f88(iVar1);
      }
    }
LAB_0ca232fa:
    *(char *)(unaff_r10 + 0x19) = *(char *)(unaff_r10 + 0x19) + -1;
    FUN_0ca42720(unaff_r10);
    FUN_0ca42720(unaff_r9);
  }
  else {
    piVar4 = *(int **)(param_1 + 0x20);
    if ((piVar4 == (int *)0x0) || (param_4 = *piVar4, param_4 == 0)) goto LAB_0ca2331e;
    unaff_r9 = piVar4 + 2;
    iVar1 = FUN_0ca42594(unaff_r9);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_0ca4eed4(param_2,0x2f);
    if ((iVar1 == 0) ||
       ((*(char *)(iVar1 + 1) == '\0' &&
        (iVar1 = FUN_0ca4edd4(param_2,0x2f,iVar1 - param_2), iVar1 == 0)))) {
      unaff_r10 = *piVar4;
      iVar2 = FUN_0ca42594(unaff_r10);
      if (iVar2 < 0) goto LAB_0ca232c2;
      *(char *)(unaff_r10 + 0x19) = *(char *)(unaff_r10 + 0x19) + '\x01';
LAB_0ca231ea:
      iVar1 = func_0x0cbbb1f8(param_2);
      if (iVar1 == 0) goto LAB_0ca23350;
      param_4 = iVar1 + -1;
      unaff_r8 = param_3;
      if (*(char *)(param_2 + param_4) == '/') goto LAB_0ca2332a;
      goto LAB_0ca23202;
    }
    iVar2 = FUN_0ca22368(*piVar4,param_2,iVar1 - param_2,aiStack_2c,0,0,0);
    if (-1 < iVar2) {
      if (*(char *)(aiStack_2c[0] + 0x18) == '\0') {
        param_2 = iVar1 + 1;
        unaff_r10 = aiStack_2c[0];
        goto LAB_0ca231ea;
      }
      FUN_0ca22328(aiStack_2c[0]);
      iVar2 = -0x14;
    }
LAB_0ca232c2:
    FUN_0ca42720(unaff_r9);
  }
  return iVar2;
}


