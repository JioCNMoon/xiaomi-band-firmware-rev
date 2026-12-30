// FUN_0c10bb08 @ 0xc10bb08  (thumb)

int FUN_0c10bb08(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  int unaff_r5;
  int *unaff_r6;
  int *unaff_r8;
  int unaff_r9;
  int iStack_28;
  int *apiStack_24 [2];
  
  if ((param_1 == 0) || (unaff_r5 = param_2, param_2 == 0)) {
    FUN_0c124180(0x2cb26e4c,0x9ba,0);
LAB_0c10bc08:
    iVar1 = FUN_0c124180(0x2cb26e4c,0x9bf,0);
    param_2 = unaff_r5;
LAB_0c10bc14:
    iVar1 = FUN_0c130b8c(param_2,0x2f,iVar1 - param_2);
    if (iVar1 != 0) {
LAB_0c10bb70:
      param_2 = iVar1 + 1;
    }
LAB_0c10bb72:
    iVar1 = FUN_0c10b5d4(unaff_r9,param_2);
    if (-1 < iVar1) {
      FUN_0c126a00(unaff_r6);
      aod_alarm_cb(unaff_r6[9]);
      aod_alarm_cb(unaff_r6);
      *(char *)(unaff_r9 + 0x19) = *(char *)(unaff_r9 + 0x19) + -1;
      FUN_0c126ba0(unaff_r9);
      FUN_0c126ba0(unaff_r8);
      return 0;
    }
    bVar3 = *(byte *)((int)unaff_r6 + 0x19);
    apiStack_24[0] = unaff_r6;
  }
  else {
    unaff_r6 = *(int **)(param_1 + 0x18);
    if ((unaff_r6 == (int *)0x0) || (*unaff_r6 == 0)) goto LAB_0c10bc08;
    unaff_r8 = unaff_r6 + 2;
    iVar1 = FUN_0c126a80(unaff_r8);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar2 = func_0x0c4c85b0(param_2);
    iVar1 = FUN_0c10b4a4(unaff_r6,param_2,uVar2,apiStack_24,&iStack_28);
    if (iVar1 < 0) goto LAB_0c10bbd0;
    if ((char)apiStack_24[0][6] != '\0') {
      FUN_0c10b79c(apiStack_24[0]);
      *(char *)(iStack_28 + 0x19) = *(char *)(iStack_28 + 0x19) + -1;
      FUN_0c126ba0(iStack_28);
      iVar1 = -0x14;
      goto LAB_0c10bbd0;
    }
    bVar3 = *(byte *)((int)apiStack_24[0] + 0x19);
    unaff_r9 = iStack_28;
    if (((short)apiStack_24[0][8] == 0) && (bVar3 < 2)) {
      iVar1 = FUN_0c130c74(param_2,0x2f);
      unaff_r6 = apiStack_24[0];
      if (iVar1 != 0) {
        if (*(char *)(iVar1 + 1) == '\0') goto LAB_0c10bc14;
        goto LAB_0c10bb70;
      }
      goto LAB_0c10bb72;
    }
    iVar1 = -0x10;
  }
  *(byte *)((int)apiStack_24[0] + 0x19) = bVar3 - 1;
  FUN_0c126ba0(apiStack_24[0]);
  *(char *)(unaff_r9 + 0x19) = *(char *)(unaff_r9 + 0x19) + -1;
  FUN_0c126ba0(unaff_r9);
LAB_0c10bbd0:
  FUN_0c126ba0(unaff_r8);
  return iVar1;
}


