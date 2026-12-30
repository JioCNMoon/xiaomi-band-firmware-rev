// FUN_0c10be3c @ 0xc10be3c  (thumb)

int FUN_0c10be3c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint unaff_r4;
  int unaff_r5;
  int iVar4;
  int iVar5;
  int *unaff_r9;
  uint unaff_r11;
  int iStack_3c;
  int *piStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  if (((param_1 == 0) || (param_2 == 0)) || (unaff_r5 = param_3, param_3 == 0)) {
    param_3 = unaff_r5;
    FUN_0c124180(0x2cb26e4c,0xa2c,0);
LAB_0c10bfb2:
    param_2 = iStack_3c;
    if ((int)unaff_r11 <= (int)unaff_r4) goto LAB_0c10bf26;
    iVar4 = -0x11;
  }
  else {
    unaff_r9 = *(int **)(param_1 + 0x18);
    if ((unaff_r9 == (int *)0x0) || (param_4 = *unaff_r9, param_4 == 0)) {
      FUN_0c124180(0x2cb26e4c,0xa31,0);
LAB_0c10bfce:
      iVar1 = param_4;
      if (param_4 == 0) {
LAB_0c10bff2:
        iVar4 = -0x16;
        goto LAB_0c10bf88;
      }
    }
    else {
      piStack_38 = unaff_r9 + 2;
      iVar1 = FUN_0c126a80(piStack_38);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_0c130c74(param_3,0x2f);
      if ((iVar1 == 0) ||
         ((*(char *)(iVar1 + 1) == '\0' &&
          (iVar1 = FUN_0c130b8c(param_3,0x2f,iVar1 - param_3), iVar1 == 0)))) {
        iStack_34 = *unaff_r9;
        FUN_0c126a80(iStack_34);
        *(char *)(iStack_34 + 0x19) = *(char *)(iStack_34 + 0x19) + '\x01';
      }
      else {
        iVar4 = FUN_0c10b4a4(unaff_r9,param_3,iVar1 - param_3,aiStack_2c,0);
        if (iVar4 < 0) goto LAB_0c10bf96;
        iStack_34 = aiStack_2c[0];
        if (*(char *)(aiStack_2c[0] + 0x18) != '\0') {
          FUN_0c10b79c(aiStack_2c[0]);
          iVar4 = -0x14;
          goto LAB_0c10bf96;
        }
        param_3 = iVar1 + 1;
      }
      iVar1 = func_0x0c4c85b0(param_3);
      if (iVar1 == 0) goto LAB_0c10bff2;
      param_4 = iVar1 + -1;
      if (*(char *)(param_3 + param_4) == '/') goto LAB_0c10bfce;
    }
    unaff_r11 = (uint)*(ushort *)(iStack_34 + 0x20);
    if (unaff_r11 != 0) {
      unaff_r4 = 0;
      iVar4 = *(int *)(iStack_34 + 0x24);
      do {
        iVar5 = *(int *)(iVar4 + 4 + unaff_r4 * 8);
        iVar2 = FUN_0c130c48(iVar5,param_3,iVar1);
        if ((iVar2 == 0) && (iStack_3c = param_2, *(char *)(iVar5 + iVar1) == '\0'))
        goto LAB_0c10bfb2;
        unaff_r4 = unaff_r4 + 1;
      } while (unaff_r4 != unaff_r11);
    }
LAB_0c10bf26:
    uVar3 = func_0x0c4c85b0(param_2);
    iVar4 = FUN_0c10b4a4(unaff_r9,param_2,uVar3,aiStack_2c,&iStack_30);
    if (-1 < iVar4) {
      iVar1 = FUN_0c130c74(param_2,0x2f);
      if ((iVar1 != 0) &&
         ((*(char *)(iVar1 + 1) != '\0' ||
          (iVar1 = FUN_0c130b8c(param_2,0x2f,iVar1 - param_2), iVar1 != 0)))) {
        param_2 = iVar1 + 1;
      }
      iVar4 = FUN_0c10b5d4(iStack_30,param_2);
      if (-1 < iVar4) {
        iVar4 = FUN_0c10b080(iStack_34,aiStack_2c[0],param_3);
      }
      *(char *)(iStack_30 + 0x19) = *(char *)(iStack_30 + 0x19) + -1;
      FUN_0c126ba0(iStack_30);
      FUN_0c10b79c(aiStack_2c[0]);
    }
  }
LAB_0c10bf88:
  *(char *)(iStack_34 + 0x19) = *(char *)(iStack_34 + 0x19) + -1;
  FUN_0c126ba0(iStack_34);
LAB_0c10bf96:
  FUN_0c126ba0(piStack_38);
  return iVar4;
}


