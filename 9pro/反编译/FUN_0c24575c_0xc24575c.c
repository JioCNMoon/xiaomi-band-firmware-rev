// FUN_0c24575c @ 0xc24575c  (thumb)

void FUN_0c24575c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char in_ZR;
  
  if (in_ZR == '\0') {
    register0x00000054 = (BADSPACEBASE *)&stack0xffffffe0;
  }
  uVar5 = (uint)bRam200cc130;
  iVar3 = iRam200cc12c;
  for (iVar4 = 0; iVar4 < (int)uVar5; iVar4 = iVar4 + 1) {
    iVar2 = FUN_0c06674e(param_1,iVar3,6);
    if (iVar2 == 0) goto LAB_0c2457d2;
    iVar3 = iVar3 + 0x47;
  }
  iVar4 = 0;
  uVar5 = (uint)bRam200cc13c;
  iVar3 = iRam200cc138;
  while( true ) {
    if ((int)uVar5 <= iVar4) {
      uVar1 = FUN_0c2eaefc(param_1);
      *(undefined4 *)((int)register0x00000054 + -8) = uVar1;
      FUN_0c06b0e8(3,0x2c6aac48,0x2c6ba2a4,0x2c6ab7a5);
      return;
    }
    iVar2 = FUN_0c06674e(param_1,iVar3,6);
    if (iVar2 == 0) break;
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + 0x47;
  }
LAB_0c2457d2:
  *(char *)(iVar3 + 0x46) = (char)param_2;
  FUN_0c24044c(0x200cc430,iVar3);
  bg_img_opa(0x160006,0x200cc430,1);
  if (param_2 == 0) {
    if (cRam200cc058 != '\0') {
      iVar4 = FUN_0c06674e(0x200cc1a4,param_1,6);
      if (iVar4 == 0) {
        FUN_0c3dcaec(0x2c6a8db8);
        FUN_0c24044c(0x200cbeb0,iVar3);
        iRam200cbeac = iVar3;
        FUN_0c433170();
        cRam200cc058 = (char)param_2;
        func_0x0c4349c0(0x200cc1a4,0,6);
        return;
      }
      FUN_0c2eaf3c(0x200cc1a4);
      uVar1 = FUN_0c2eaefc(0x200cc1a4);
      *(undefined4 *)((int)register0x00000054 + -8) = uVar1;
      FUN_0c06b0e8(6,0x2c6aac21,0x2c6ba2a4,0x2c6ab7a5);
    }
  }
  else if ((cRam200cc058 != '\0') && (param_2 == 2)) {
    FUN_0c3dcaec(0x2c6a8db8);
    cRam200cc058 = '\0';
    func_0x0c4349c0(0x200cc1a4,0,6);
    func_0x0c4349c0(0x200cbeb0,0,0x47);
    iRam200cbeac = 0;
  }
  if (iRam200cc198 == 0) {
    return;
  }
  FUN_0c4395dc();
  return;
}


