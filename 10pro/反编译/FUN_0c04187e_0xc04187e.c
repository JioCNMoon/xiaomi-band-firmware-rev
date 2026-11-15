// FUN_0c04187e @ 0xc04187e  (FUN_0c3a2658)

undefined4 FUN_0c04187e(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_3 == 0) {
    uVar2 = 1;
  }
  else {
    puVar1 = (undefined4 *)func_0x0c04cd94(0x20);
    if (puVar1 == (undefined4 *)0x0) {
      uVar2 = 5;
    }
    else {
      func_0x0c0005d8(puVar1 + 2,0,0x18);
      *puVar1 = param_1;
      puVar1[1] = param_2;
      uVar2 = 0;
      iVar3 = *(int *)(param_3 + 0x3c);
      puVar1[7] = iVar3;
      *(undefined4 **)(iVar3 + 0x18) = puVar1;
      *(undefined4 **)(param_3 + 0x3c) = puVar1;
      *(int *)(param_3 + 0x48) = *(int *)(param_3 + 0x48) + 1;
      *(int *)(*(int *)(param_3 + 0x5c) + 4) = *(int *)(*(int *)(param_3 + 0x5c) + 4) + 1;
    }
  }
  return uVar2;
}


