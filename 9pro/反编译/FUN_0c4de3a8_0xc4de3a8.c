// FUN_0c4de3a8 @ 0xc4de3a8  (thumb)

undefined4 FUN_0c4de3a8(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (((param_2 == (undefined4 *)0x0) || (param_1 == (undefined4 *)0x0)) || (param_1 == param_2)) {
    uVar1 = 0;
  }
  else {
    iVar2 = param_1[2];
    if (iVar2 == 0) {
      param_1[2] = param_2;
      param_2[1] = param_2;
      *param_2 = 0;
    }
    else if (*(int *)(iVar2 + 4) != 0) {
      FUN_0c4de390(*(undefined4 *)(iVar2 + 4),param_2);
      *(undefined4 **)(param_1[2] + 4) = param_2;
    }
    uVar1 = 1;
  }
  return uVar1;
}


