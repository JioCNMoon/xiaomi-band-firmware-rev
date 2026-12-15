// FUN_0c97d82c @ 0xc97d82c  (thumb)

undefined4 FUN_0c97d82c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char acStack_22 [6];
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2cceefa8,0x769,0);
  }
  else if (param_3 == 0) {
    if (param_1 == 0) {
      FUN_0c983d6c(0x2ce0f254,0x2ccef204);
      uVar2 = 0xffffffea;
    }
    else {
      acStack_22[0] = '\0';
      iVar3 = 1;
      FUN_0ca545cc(10000);
      do {
        acStack_22[1] = 0;
        FUN_0c97d694(param_1,2,acStack_22 + 1);
        FUN_0ca545cc(5000);
        acStack_22[0] = '\0';
        iVar1 = FUN_0c97ce78(param_1,0,acStack_22,1);
        if (iVar1 < 0) {
          FUN_0c983d6c(0x2ce0f254,0x2ccef230,iVar3,3,iVar1);
        }
        else {
          if (acStack_22[0] == 'e') {
            FUN_0c983d1c(0x2ce0f254,0x2ccef25c);
            return 0;
          }
          FUN_0c983d6c(0x2ce0f254,0x2ccef284,iVar3,3,acStack_22[0],0x65);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 4);
      FUN_0c983d6c(0x2ce0f254,0x2ccef2bc,3,acStack_22[0],0x65);
      uVar2 = 0xffffffed;
    }
    return uVar2;
  }
  FUN_0c983d6c(0x2ce0f254,0x2ccef300);
  return 0xffffffe7;
}


