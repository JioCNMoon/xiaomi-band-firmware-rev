// FUN_0c26edb0 @ 0xc26edb0  (thumb)

undefined4 FUN_0c26edb0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c254d9c(param_2);
  if (iVar1 == 0) {
    uVar3 = 0x1b;
  }
  else {
    iVar2 = FUN_0c26d30c(*param_1,iVar1);
    if (iVar2 == 0) {
      FUN_0c26d344(iRam201036b4);
      iRam201036b4 = iVar2;
      FUN_0c26d344(iRam201036b0);
      iRam201036b0 = iVar2;
      FUN_0c26d344(iRam201036ac);
      iRam201036ac = iVar2;
      FUN_0c26d344(iRam201036a8);
      iRam201036a8 = iVar2;
      FUN_0c26d344(uRam201036a4);
      uVar3 = 0x1b;
      uRam201036a4 = 0;
    }
    else {
      uVar3 = 0;
      *param_1 = iVar2;
    }
    FUN_0c241a7c(iVar1);
  }
  return uVar3;
}


