// FUN_0c10b8cc @ 0xc10b8cc  (thumb)

int FUN_0c10b8cc(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int unaff_r4;
  int *unaff_r6;
  int *unaff_r8;
  int unaff_r9;
  int iStack_28;
  int *apiStack_24 [2];
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c124180(0x2cb26e4c,0x92c,0);
LAB_0c10b9da:
    FUN_0c124180(0x2cb26e4c,0x931,0);
  }
  else {
    unaff_r8 = *(int **)(param_1 + 0x18);
    if ((unaff_r8 == (int *)0x0) || (*unaff_r8 == 0)) goto LAB_0c10b9da;
    unaff_r6 = unaff_r8 + 2;
    iVar2 = FUN_0c126a80(unaff_r6);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = func_0x0c4c85b0(param_2);
    unaff_r4 = -0x16;
    if (iVar2 == 0) goto LAB_0c10b9a8;
    if (*(char *)(param_2 + iVar2 + -1) == '/') {
LAB_0c10b9a4:
      unaff_r4 = -0x15;
      goto LAB_0c10b9a8;
    }
    unaff_r4 = FUN_0c10b4a4(unaff_r8,param_2,iVar2,apiStack_24,&iStack_28);
    if (unaff_r4 < 0) goto LAB_0c10b9a8;
    if ((char)apiStack_24[0][6] != '\x01') {
      FUN_0c10b79c(apiStack_24[0]);
      *(char *)(iStack_28 + 0x19) = *(char *)(iStack_28 + 0x19) + -1;
      FUN_0c126ba0(iStack_28);
      goto LAB_0c10b9a4;
    }
    iVar2 = FUN_0c130c74(param_2,0x2f);
    if (iVar2 != 0) {
      param_2 = iVar2 + 1;
    }
    unaff_r4 = FUN_0c10b5d4(iStack_28,param_2);
    unaff_r8 = apiStack_24[0];
    unaff_r9 = iStack_28;
    if (-1 < unaff_r4) {
      if (*(byte *)((int)apiStack_24[0] + 0x19) < 2) {
        FUN_0c126a00(apiStack_24[0]);
        aod_alarm_cb(apiStack_24[0][10]);
        aod_alarm_cb(apiStack_24[0]);
      }
      else {
        *(byte *)(apiStack_24[0] + 8) = *(byte *)(apiStack_24[0] + 8) | 1;
        *(byte *)((int)apiStack_24[0] + 0x19) = *(byte *)((int)apiStack_24[0] + 0x19) - 1;
        FUN_0c126ba0(apiStack_24[0]);
      }
      *(char *)(iStack_28 + 0x19) = *(char *)(iStack_28 + 0x19) + -1;
      FUN_0c126ba0(iStack_28);
      FUN_0c126ba0(unaff_r6);
      return 0;
    }
  }
  cVar1 = *(char *)((int)unaff_r8 + 0x19);
  if (cVar1 == '\0') {
    FUN_0c124180(0x2cb26e4c,0x178);
LAB_0c10ba20:
    FUN_0c126ba0(unaff_r8);
    FUN_0c126a00(unaff_r8);
    aod_alarm_cb(unaff_r8[10]);
    aod_alarm_cb(unaff_r8);
  }
  else {
    if ((cVar1 == '\x01') && ((int)((uint)*(byte *)(unaff_r8 + 8) << 0x1f) < 0)) goto LAB_0c10ba20;
    *(char *)((int)unaff_r8 + 0x19) = cVar1 + -1;
    FUN_0c126ba0(unaff_r8);
  }
  *(char *)(unaff_r9 + 0x19) = *(char *)(unaff_r9 + 0x19) + -1;
  FUN_0c126ba0(unaff_r9);
LAB_0c10b9a8:
  FUN_0c126ba0(unaff_r6);
  return unaff_r4;
}


