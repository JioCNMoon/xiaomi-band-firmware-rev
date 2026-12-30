// FUN_0c0e6248 @ 0xc0e6248  (thumb)

int FUN_0c0e6248(int *param_1)

{
  short sVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *unaff_r5;
  int iStack_1c;
  
  iVar4 = *(int *)(param_1[4] + 0x18);
  if ((iVar4 == 0) || (*(short *)(iVar4 + 0x36) < 1)) {
    FUN_0c124180(0x2cb24b9c,0x135,0);
LAB_0c0e630e:
    FUN_0c110b44(iVar4 + 0x4c,4,0x10);
    while ((iVar2 = FUN_0c12a2e8(iVar4 + 0x14,&iStack_1c), iVar2 == 0 && (iStack_1c < 1))) {
      FUN_0c1470d0(iVar4 + 0x14);
    }
LAB_0c0e628e:
    iVar2 = *unaff_r5;
  }
  else {
    iVar2 = FUN_0c126a80(iVar4);
    if (iVar2 < 0) {
      return iVar2;
    }
    sVar1 = *(short *)(iVar4 + 0x36) + -1;
    *(short *)(iVar4 + 0x36) = sVar1;
    if (sVar1 < 1) {
      if ((-1 < (int)((uint)*(byte *)(iVar4 + 0x34) << 0x1f)) ||
         (iVar2 = FUN_0c1263a0(iVar4 + 0x38), iVar2 != 0)) {
        FUN_0c126314(iVar4 + 0x38);
        *(undefined2 *)(iVar4 + 0x32) = 0;
        if ((int)((uint)*(byte *)(iVar4 + 0x34) << 0x1e) < 0) {
          FUN_0c126a00(iVar4);
          FUN_0c14690c(iVar4 + 0x14);
          FUN_0c14690c(iVar4 + 0x20);
          aod_alarm_cb(iVar4);
          return 0;
        }
      }
      goto LAB_0c0e62aa;
    }
    iVar2 = *param_1;
    if (iVar2 << 0x1e < 0) {
      cVar3 = *(char *)(iVar4 + 0x32) + -1;
      *(char *)(iVar4 + 0x32) = cVar3;
      unaff_r5 = param_1;
      if (cVar3 == '\0') goto LAB_0c0e630e;
      goto LAB_0c0e628e;
    }
  }
  if (((iVar2 << 0x1f < 0) &&
      (cVar3 = *(char *)(iVar4 + 0x33) + -1, *(char *)(iVar4 + 0x33) = cVar3, cVar3 == '\0')) &&
     (-1 < (int)((uint)*(byte *)(iVar4 + 0x34) << 0x1f))) {
    FUN_0c110b44(iVar4 + 0x4c,4,8);
    while ((iVar2 = FUN_0c12a2e8(iVar4 + 0x20,&iStack_1c), iVar2 == 0 && (iStack_1c < 1))) {
      FUN_0c1470d0(iVar4 + 0x20);
    }
  }
LAB_0c0e62aa:
  FUN_0c126ba0(iVar4);
  return 0;
}


