// FUN_0c950128 @ 0xc950128  (thumb)

int FUN_0c950128(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_51;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined2 uStack_4a;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_2 == param_4) {
    iVar2 = 3;
    iVar1 = *(int *)(param_1 + 0x5c);
    uStack_50 = *(undefined4 *)(iVar1 + 0x58);
    uStack_51 = 1;
    uStack_44 = 1;
    uStack_32 = 1;
    uStack_2c = 1;
    uStack_4c = *(undefined2 *)(iVar1 + 0x54);
    puStack_48 = &uStack_51;
    uStack_4a = 0;
    uStack_38 = uStack_50;
    uStack_34 = uStack_4c;
    uStack_30 = param_3;
    while (iVar1 = FUN_0c94b950(iVar1 + 0x50,&uStack_50,2), iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d65c,0x2cbd6c60,iVar1);
      iVar2 = iVar2 + -1;
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cce8264,0x2ce0d61c,0x2cbd6c60,iVar1);
        return -1;
      }
      iVar1 = *(int *)(param_1 + 0x5c);
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cce8c60,0x2ce0d61c,0x2cbd6c60);
    iVar1 = -0x16;
  }
  return iVar1;
}


