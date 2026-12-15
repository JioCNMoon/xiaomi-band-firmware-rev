// FUN_0c9ece30 @ 0xc9ece30  (thumb)

int FUN_0c9ece30(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int aiStack_1c [2];
  
  if (param_2 == 0x1f01) {
    if (param_3 != (undefined4 *)0x0) {
      register0x00000338 = *(undefined8 *)(param_3 + 4);
      iVar1 = FUN_0c9ecc20(*param_3,param_3[1],*(undefined2 *)(param_3 + 2));
      return iVar1;
    }
  }
  else {
    if (param_2 != 0x1f02) {
      return -0x19;
    }
    if (param_3 != (undefined4 *)0x0) {
      if (param_3 == (undefined4 *)0x0) {
        iVar1 = -0x16;
      }
      else {
        iVar1 = FUN_0c9ffe30(param_3,1,aiStack_1c);
        if (iVar1 < 0) {
          FUN_0ca4ef40(0xa03,0,0x2cbd86dc,0x2ce254bc,param_3,-iVar1);
          return iVar1;
        }
        iVar1 = *(int *)(aiStack_1c[0] + 0x20);
        FUN_0c9ffea0();
        if (iVar1 == 0) {
          FUN_0ca3dfe4(0x2ccf6f5c,0x1e7,0);
        }
        else if (*(char *)(iVar1 + 0x22) == '\0') {
          iVar2 = FUN_0c9ffd38(param_3);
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
  }
  return -0x16;
}


