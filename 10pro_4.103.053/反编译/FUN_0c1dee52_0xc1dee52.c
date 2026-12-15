// FUN_0c1dee52 @ 0xc1dee52  (thumb)

int FUN_0c1dee52(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int aiStack_58 [18];
  
  aiStack_58[0] = param_4;
  func_0x0c595e30((int)aiStack_58 + param_4,param_1,0x44);
  if (iRam200cec7c == -1) {
    FUN_0ca4ef40(3,0,0x2cbcd558,0x2cbcb8a4,0x2cbc8e0c,0x2cd78888);
    iVar1 = -1;
  }
  else {
    uVar2 = (uint)uRam2ce06850;
    iVar1 = FUN_0c287554(iRam200cec7c,aiStack_58,uVar2);
    iVar1 = uVar2 - iVar1;
    if (iVar1 != 0) {
      iVar1 = -1;
    }
  }
  return iVar1;
}


