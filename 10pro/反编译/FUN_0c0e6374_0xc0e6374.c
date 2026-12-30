// FUN_0c0e6374 @ 0xc0e6374  (thumb)

int FUN_0c0e6374(uint *param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int unaff_r4;
  int iVar4;
  uint *unaff_r6;
  int unaff_r8;
  int iStack_24;
  
  iVar4 = *(int *)(param_1[4] + 0x18);
  if (iVar4 == 0) {
    FUN_0c124180(0x2cb24b9c,0x89,0);
LAB_0c0e64ca:
    while ((iVar1 = FUN_0c12a2e8(iVar4 + 0x14,&iStack_24), iVar1 == 0 && (iStack_24 < 1))) {
      FUN_0c1470d0(iVar4 + 0x14);
    }
LAB_0c0e6442:
    uVar3 = *unaff_r6;
  }
  else {
    unaff_r4 = FUN_0c126a80(iVar4);
    if (unaff_r4 < 0) {
      FUN_0c130d20(3,0x2cb24bc4,0x2ccbe604,unaff_r4);
      return unaff_r4;
    }
    unaff_r8 = iVar4 + 0x38;
    iVar1 = FUN_0c12638c(unaff_r8);
    if ((iVar1 == 0) &&
       (unaff_r4 = FUN_0c1261ec(unaff_r8,0,*(undefined2 *)(iVar4 + 0x2c)), unaff_r4 < 0))
    goto LAB_0c0e6422;
    *(short *)(iVar4 + 0x36) = *(short *)(iVar4 + 0x36) + 1;
    uVar3 = *param_1;
    unaff_r6 = param_1;
    if ((int)(uVar3 << 0x1e) < 0) {
      cVar2 = *(char *)(iVar4 + 0x32) + '\x01';
      *(char *)(iVar4 + 0x32) = cVar2;
      if (cVar2 == '\x01') goto LAB_0c0e64ca;
      goto LAB_0c0e6442;
    }
  }
  while( true ) {
    if (((uVar3 & 0x43) != 2) || (*(char *)(iVar4 + 0x33) != '\0')) goto joined_r0x0c0e64bc;
    iVar1 = FUN_0c1263a0(unaff_r8);
    if (iVar1 == 0) break;
    FUN_0c126ba0(iVar4);
    iVar1 = FUN_0c146944(iVar4 + 0x20);
    if (iVar1 < 0) goto LAB_0c0e6480;
    unaff_r4 = FUN_0c126a80(iVar4);
    if (unaff_r4 < 0) goto LAB_0c0e649c;
    uVar3 = *unaff_r6;
  }
  uVar3 = *unaff_r6;
joined_r0x0c0e64bc:
  if ((int)(uVar3 << 0x1f) < 0) {
    cVar2 = *(char *)(iVar4 + 0x33) + '\x01';
    *(char *)(iVar4 + 0x33) = cVar2;
    if (cVar2 == '\x01') {
      while ((iVar1 = FUN_0c12a2e8(iVar4 + 0x20,&iStack_24), iVar1 == 0 && (iStack_24 < 1))) {
        FUN_0c1470d0(iVar4 + 0x20);
      }
    }
    uVar3 = *unaff_r6;
  }
  while ((((uVar3 & 0x43) == 1 && (*(char *)(iVar4 + 0x32) == '\0')) &&
         (iVar1 = FUN_0c1263a0(unaff_r8), iVar1 != 0))) {
    FUN_0c126ba0(iVar4);
    iVar1 = FUN_0c146944(iVar4 + 0x14);
    if (iVar1 < 0) {
LAB_0c0e6480:
      FUN_0c130d20(3,0x2cb24bec,0x2ccbe604,iVar1);
      FUN_0c0e6248(unaff_r6);
      return iVar1;
    }
    unaff_r4 = FUN_0c126a80(iVar4);
    if (unaff_r4 < 0) {
LAB_0c0e649c:
      FUN_0c130d20(3,0x2cb24bc4,0x2ccbe604,unaff_r4);
      FUN_0c0e6248(unaff_r6);
      return unaff_r4;
    }
    uVar3 = *unaff_r6;
  }
LAB_0c0e6422:
  FUN_0c126ba0(iVar4);
  return unaff_r4;
}


