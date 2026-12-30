// FUN_0c48964c @ 0xc48964c  (thumb)

undefined2 FUN_0c48964c(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return uRam200d1ce6;
  }
  iVar1 = (**(code **)(iRam200eb658 + 0xc))(*param_1);
  if (iVar1 != 0) {
    return *(undefined2 *)(iVar1 + 0x10);
  }
  return uRam200d1ce6;
}


