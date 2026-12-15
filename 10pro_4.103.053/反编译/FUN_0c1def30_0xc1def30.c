// FUN_0c1def30 @ 0xc1def30  (thumb)

int FUN_0c1def30(undefined4 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_68 [4];
  undefined4 uStack_64;
  undefined2 uStack_60;
  undefined1 uStack_5e;
  undefined1 uStack_5d;
  undefined1 uStack_5c;
  
  func_0x0c596e18(auStack_68,0,0x48);
  auStack_68[0] = 6;
  uStack_60 = *(undefined2 *)(param_1 + 1);
  uStack_64 = *param_1;
  uStack_5e = param_2;
  uStack_5d = param_3;
  uStack_5c = param_4;
  if (iRam200cec7c == -1) {
    FUN_0ca4ef40(3,0,0x2cbcd558,0x2cbcb8a4,0x2cbc8e0c,0x2cd78888);
    iVar1 = -1;
  }
  else {
    uVar2 = (uint)uRam2ce06850;
    iVar1 = FUN_0c287554(iRam200cec7c,auStack_68,uVar2);
    iVar1 = uVar2 - iVar1;
    if (iVar1 != 0) {
      iVar1 = -1;
    }
  }
  return iVar1;
}


