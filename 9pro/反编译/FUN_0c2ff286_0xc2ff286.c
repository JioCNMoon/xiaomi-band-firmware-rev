// FUN_0c2ff286 @ 0xc2ff286  (thumb)

undefined4 FUN_0c2ff286(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 8);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xe4) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0xda4);
    }
  }
  iVar1 = FUN_0c30c280(iVar1,param_2,0);
  if (iVar1 < 0) {
    uVar2 = FUN_0c2ff1be();
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


