// handle_command_6 @ 0xc61ea08  (thumb)

undefined4 handle_command_6(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x44);
  if ((puVar2 == (undefined4 *)0x0) || (*(char *)(param_2 + 8) != 'K')) {
    return 0;
  }
  iVar1 = FUN_0c61e2e0();
  if (iVar1 == 0) {
    iVar1 = FUN_0c61e2b0();
    if ((iVar1 == 0) && (iVar1 = FUN_0c61e2c8(), iVar1 == 0)) {
      return 0;
    }
    FUN_0c61e55c(puVar2[1],*puVar2);
  }
  else {
    FUN_0c61e2f8(*puVar2);
  }
  return 1;
}


