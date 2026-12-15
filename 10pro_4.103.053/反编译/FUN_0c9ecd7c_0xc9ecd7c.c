// FUN_0c9ecd7c @ 0xc9ecd7c  (thumb)

int FUN_0c9ecd7c(int param_1)

{
  int iVar1;
  int iVar2;
  int aiStack_1c [2];
  
  if (param_1 == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_0c9ffe30(param_1,1,aiStack_1c);
    if (iVar1 < 0) {
      FUN_0ca4ef40(0xa03,0,0x2cbd86dc,0x2ce254bc,param_1,-iVar1);
      return iVar1;
    }
    iVar1 = *(int *)(aiStack_1c[0] + 0x20);
    FUN_0c9ffea0();
    if (iVar1 == 0) {
      FUN_0ca3dfe4(0x2ccf6f5c,0x1e7,0);
    }
    else if (*(char *)(iVar1 + 0x22) == '\0') {
      iVar2 = FUN_0c9ffd38(param_1);
      if (*(int *)(iVar1 + 0x38) != 0) {
        FUN_0ca265b8(iVar1 + 0x28);
      }
      FUN_0ca67c64(iVar1);
      FUN_0ca57f88(iVar1);
      return iVar2;
    }
    iVar1 = -0x10;
  }
  return iVar1;
}


