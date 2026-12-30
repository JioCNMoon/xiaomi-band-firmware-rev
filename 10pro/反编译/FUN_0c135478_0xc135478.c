// FUN_0c135478 @ 0xc135478  (thumb)

undefined4 FUN_0c135478(uint param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c135438();
  if (param_1 < 8) {
    *(undefined4 *)(iVar1 + (param_1 + 4) * 4) = param_2;
    return 0;
  }
  return 0xffffffde;
}


