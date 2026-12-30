// FUN_0c465ba0 @ 0xc465ba0  (thumb)

undefined4 FUN_0c465ba0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c9daf0c(uRam20110e80,uRam20110e84);
  if (iVar1 != param_2) {
    iVar1 = FUN_0c9db048(uRam20110e80,uRam20110e84,param_2);
    iVar3 = *(int *)(iVar1 + 0x30);
    if (iVar3 == 0) {
      iVar3 = FUN_0c46c214(0x120,0x2010ce74,*(undefined4 *)(iVar1 + 0x14));
      *(int *)(iVar1 + 0x30) = iVar3;
    }
    iVar1 = Keyboard(0x2010ce74);
    if (*(int *)(iVar1 + 0xc) < iVar3) {
      uVar2 = 2;
    }
    else {
      uVar2 = 3;
    }
    return uVar2;
  }
  return 1;
}


