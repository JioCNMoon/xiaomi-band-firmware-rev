// FUN_0ca227a4 @ 0xca227a4  (thumb)

int FUN_0ca227a4(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r9;
  int *unaff_r10;
  int *piStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  if (((param_1 == 0) || (unaff_r9 = param_2, param_2 == 0)) || (unaff_r5 = param_3, param_3 == 0))
  {
    FUN_0ca3dfe4(0x2ccf9c48,0xbc4,0);
LAB_0ca2295e:
    unaff_r4 = *unaff_r10;
    FUN_0ca42594(unaff_r4);
    *(char *)(unaff_r4 + 0x19) = *(char *)(unaff_r4 + 0x19) + '\x01';
LAB_0ca2283e:
    iVar1 = func_0x0cbbb1f8(unaff_r5);
    if (iVar1 == 0) goto LAB_0ca229b0;
    param_4 = iVar1 + -1;
    param_3 = unaff_r5;
    param_2 = unaff_r9;
    if (*(char *)(unaff_r5 + param_4) == '/') goto LAB_0ca2298c;
LAB_0ca22856:
    iVar2 = 0;
    if (*(short *)(unaff_r4 + 0x58) != 0) {
      do {
        iVar3 = FUN_0ca4eea8(*(undefined4 *)(*(int *)(unaff_r4 + 0x5c) + iVar2 * 8 + 4),param_3,
                             iVar1);
        if ((iVar3 == 0) &&
           (*(char *)(*(int *)(*(int *)(unaff_r4 + 0x5c) + iVar2 * 8 + 4) + iVar1) == '\0')) {
          if (iVar2 < (int)(uint)*(ushort *)(unaff_r4 + 0x58)) {
            iVar2 = -0x11;
            goto LAB_0ca22936;
          }
          break;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)(uint)*(ushort *)(unaff_r4 + 0x58));
    }
    uVar4 = func_0x0cbbb1f8(param_2);
    iVar2 = FUN_0ca22368(*unaff_r10,param_2,uVar4,aiStack_2c,&iStack_30,3,0);
    if (-1 < iVar2) {
      iVar1 = FUN_0ca4eed4(param_2,0x2f);
      if ((iVar1 != 0) &&
         ((*(char *)(iVar1 + 1) != '\0' ||
          (iVar1 = FUN_0ca4edd4(param_2,0x2f,iVar1 - param_2), iVar1 != 0)))) {
        param_2 = iVar1 + 1;
      }
      iVar2 = FUN_0ca22230(iStack_30,param_2);
      if ((-1 < iVar2) && (iVar2 = FUN_0ca21a3c(unaff_r4,aiStack_2c[0],param_3), -1 < iVar2)) {
        FUN_0ca61a5c(1,aiStack_2c[0] + 0x48);
        FUN_0ca61a5c(1,iStack_30 + 0x38);
        FUN_0ca61a5c(1,iStack_30 + 0x48);
        FUN_0ca61a5c(1,unaff_r4 + 0x38);
        FUN_0ca61a5c(1,unaff_r4 + 0x48);
      }
      *(char *)(iStack_30 + 0x19) = *(char *)(iStack_30 + 0x19) + -1;
      FUN_0ca42720(iStack_30);
      FUN_0ca22328(aiStack_2c[0]);
    }
  }
  else {
    unaff_r10 = *(int **)(param_1 + 0x20);
    if ((unaff_r10 != (int *)0x0) && (param_4 = *unaff_r10, param_4 != 0)) {
      piStack_34 = unaff_r10 + 2;
      iVar1 = FUN_0ca42594(piStack_34);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_0ca4eed4(param_3,0x2f);
      if ((iVar1 == 0) ||
         ((*(char *)(iVar1 + 1) == '\0' &&
          (iVar1 = FUN_0ca4edd4(param_3,0x2f,iVar1 - param_3), iVar1 == 0)))) goto LAB_0ca2295e;
      iVar2 = FUN_0ca22368(*unaff_r10,param_3,iVar1 - param_3,aiStack_2c,0,0,0);
      if (iVar2 < 0) goto LAB_0ca22942;
      if (*(char *)(aiStack_2c[0] + 0x18) != '\0') {
        FUN_0ca22328(aiStack_2c[0]);
        iVar2 = -0x14;
        goto LAB_0ca22942;
      }
      unaff_r5 = iVar1 + 1;
      unaff_r4 = aiStack_2c[0];
      goto LAB_0ca2283e;
    }
    FUN_0ca3dfe4(0x2ccf9c48,0xbc9,0);
LAB_0ca2298c:
    iVar1 = param_4;
    if (param_4 != 0) goto LAB_0ca22856;
LAB_0ca229b0:
    iVar2 = -0x16;
  }
LAB_0ca22936:
  *(char *)(unaff_r4 + 0x19) = *(char *)(unaff_r4 + 0x19) + -1;
  FUN_0ca42720(unaff_r4);
LAB_0ca22942:
  FUN_0ca42720(piStack_34);
  return iVar2;
}


