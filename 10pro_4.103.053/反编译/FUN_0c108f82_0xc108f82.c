// FUN_0c108f82 @ 0xc108f82  (thumb)

undefined4 FUN_0c108f82(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_3 == 0) {
    uVar2 = 1;
  }
  else {
    puVar1 = (undefined4 *)func_0x0c113cdc(0x20);
    if (puVar1 == (undefined4 *)0x0) {
      uVar2 = 5;
    }
    else {
      FUN_0c0c0dc0(puVar1 + 2,0,0x18);
      *puVar1 = param_1;
      puVar1[1] = param_2;
      uVar2 = 0;
      iVar3 = *(int *)(param_3 + 0x38);
      puVar1[6] = iVar3;
      *(undefined4 **)(iVar3 + 0x1c) = puVar1;
      *(undefined4 **)(param_3 + 0x38) = puVar1;
      *(int *)(param_3 + 0x48) = *(int *)(param_3 + 0x48) + 1;
      *(int *)(*(int *)(param_3 + 0x5c) + 4) = *(int *)(*(int *)(param_3 + 0x5c) + 4) + 1;
    }
  }
  return uVar2;
}


