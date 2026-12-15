// FUN_0c97fe30 @ 0xc97fe30  (thumb)

int FUN_0c97fe30(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char acStack_42 [2];
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  char *pcStack_38;
  undefined4 uStack_34;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined2 uStack_22;
  char *pcStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccef56c,0x2d2,0);
  }
  else {
    FUN_0c983d1c(0x2ce0f3d8,0x2ccef5ac);
    if (param_3 == 0xa69) {
      iVar1 = *(int *)(param_1 + 0x2c);
      pcStack_38 = acStack_42 + 1;
      pcStack_20 = acStack_42;
      uStack_3c = *(undefined2 *)(*(int *)(iVar1 + 4) + 4);
      uStack_40 = *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
      uStack_34 = 1;
      uStack_3a = 0x40;
      uStack_28 = *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
      acStack_42[1] = 0;
      uStack_24 = *(undefined2 *)(*(int *)(iVar1 + 4) + 4);
      uStack_1c = 1;
      uStack_22 = 1;
      iVar1 = FUN_0c94b950(*(undefined4 *)(iVar1 + 4),&uStack_40,2);
      if (iVar1 < 0) {
        FUN_0c983d6c(0x2ce0f3d8,0x2ccef5c0);
      }
      else if (acStack_42[0] == -0x80) {
        return iVar1;
      }
      FUN_0c983d6c(0x2ce0f3d8,0x2ccef5c8,acStack_42[0]);
      return iVar1;
    }
  }
  return -0x19;
}


