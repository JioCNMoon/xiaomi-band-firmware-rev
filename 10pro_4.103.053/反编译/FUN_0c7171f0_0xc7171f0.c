// FUN_0c7171f0 @ 0xc7171f0  (thumb)

undefined2 FUN_0c7171f0(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return uRam200de536;
  }
  iVar1 = (**(code **)(iRam200eb21c + 0xc))(*param_1);
  if (iVar1 != 0) {
    return *(undefined2 *)(iVar1 + 0x14);
  }
  return uRam200de536;
}


