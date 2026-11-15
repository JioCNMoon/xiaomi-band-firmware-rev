// FUN_0c241aec @ 0xc241aec  (FUN_0c3a2658)

undefined4 FUN_0c241aec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*pcRam200c9ae0)(1,0xc,param_3,pcRam200c9ae0,param_4);
  *(int *)(param_1 + 0x11c) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0x1b;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


