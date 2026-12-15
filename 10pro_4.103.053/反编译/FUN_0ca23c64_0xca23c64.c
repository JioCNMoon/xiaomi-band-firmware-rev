// FUN_0ca23c64 @ 0xca23c64  (thumb)

int FUN_0ca23c64(int param_1,char *param_2,uint param_3,uint param_4)

{
  int iVar1;
  char cVar2;
  int *unaff_r6;
  int *piVar3;
  int *unaff_r10;
  bool bVar4;
  int *piStack_30;
  int *apiStack_2c [2];
  
  if (*(int *)(param_1 + 0x14) != 0) {
    cVar2 = '\0';
    FUN_0ca3dfe4(0x2ccf9c48,0x642);
    apiStack_2c[0] = unaff_r6;
LAB_0ca23de2:
    *(char *)((int)apiStack_2c[0] + 0x19) = cVar2 + -1;
    FUN_0ca42720(apiStack_2c[0]);
LAB_0ca23d7c:
    iVar1 = -0x11;
    goto LAB_0ca23d80;
  }
  piVar3 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
    FUN_0ca3dfe4(0x2ccf9c48,0x64b,0);
LAB_0ca23dca:
    FUN_0ca22328(piVar3);
LAB_0ca23dd0:
    iVar1 = -0x15;
  }
  else {
    unaff_r10 = piVar3 + 2;
    iVar1 = FUN_0ca42594(unaff_r10);
    if (iVar1 < 0) {
      return iVar1;
    }
    cVar2 = *param_2;
    while (cVar2 == '/') {
      param_2 = param_2 + 1;
      cVar2 = *param_2;
    }
    iVar1 = func_0x0cbbb1f8(param_2);
    if (iVar1 != 0) {
      if (param_2[iVar1 + -1] == '/') goto LAB_0ca23dd0;
      iVar1 = FUN_0ca22368(*piVar3,param_2,iVar1,apiStack_2c,0,(int)param_3 >> 0xb & 2,0);
      if (iVar1 < 0) {
        if (((iVar1 == -2) && ((int)(param_3 << 0x1d) < 0)) &&
           (iVar1 = FUN_0ca22ad4(piVar3,param_2), -1 < iVar1)) {
          param_4 = param_4 & 0xffff0fff;
          piStack_30[7] = param_4;
          apiStack_2c[0] = piStack_30;
LAB_0ca23d0c:
          bVar4 = (param_3 & 0x12) != 0x12;
          if (bVar4) {
            param_4 = 0;
          }
          *(int **)(param_1 + 0x14) = apiStack_2c[0];
          if (!bVar4) {
            param_4 = apiStack_2c[0][0x17];
          }
          *(uint *)(param_1 + 8) = param_4;
          *(undefined4 *)(param_1 + 0xc) = 0;
          FUN_0ca42720(apiStack_2c[0]);
          FUN_0ca42720(unaff_r10);
          return 0;
        }
        goto LAB_0ca23d80;
      }
      piVar3 = apiStack_2c[0];
      if ((char)apiStack_2c[0][6] == '\0') goto LAB_0ca23dca;
      if ((param_3 & 0xc) != 0xc) {
        param_4 = param_3 & 0x22;
        if ((param_4 == 0x22) && (param_4 = apiStack_2c[0][0x17], param_4 != 0)) {
          FUN_0ca57f88(apiStack_2c[0][0x18]);
          apiStack_2c[0][0x18] = 0;
          apiStack_2c[0][5] = 0;
          apiStack_2c[0][0x17] = 0;
          FUN_0ca61a5c(1,apiStack_2c[0] + 0xe);
          FUN_0ca61a5c(1,apiStack_2c[0] + 0x12);
        }
        goto LAB_0ca23d0c;
      }
      cVar2 = *(char *)((int)apiStack_2c[0] + 0x19);
      if (cVar2 != '\0') {
        if ((cVar2 != '\x01') || ((char)apiStack_2c[0][0x16] != '\0')) goto LAB_0ca23de2;
        FUN_0ca21f6c(apiStack_2c[0]);
        goto LAB_0ca23d7c;
      }
      FUN_0ca3dfe4(0x2ccf9c48,0x1be);
    }
    iVar1 = -0x16;
  }
LAB_0ca23d80:
  FUN_0ca42720(unaff_r10);
  return iVar1;
}


