// FUN_0c17bb08 @ 0xc17bb08  (thumb)

undefined4 FUN_0c17bb08(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_stack_00000000;
  
  iVar1 = FUN_0c17b934();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else if (*(char *)(*(int *)(*(int *)(*(int *)(iVar1 + 0x28) + 0xc) + 0x28) + 4) == '\0') {
    uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x14);
  }
  else if (in_stack_00000000 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0c17afc4(param_1);
  }
  return uVar2;
}


