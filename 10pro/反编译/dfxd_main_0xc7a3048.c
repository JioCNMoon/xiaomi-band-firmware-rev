// dfxd_main @ 0xc7a3048  (thumb)

void dfxd_main(int param_1)

{
  int iVar1;
  int iVar2;
  int in_stack_00000000;
  
  if (((in_stack_00000000 != 0) && (param_1 == 1)) && (-1 < *(char *)(in_stack_00000000 + 0x13))) {
    iVar2 = *(int *)(*(int *)(in_stack_00000000 + 0x1c) + 0xc) + 0x74;
    iVar1 = FUN_0c7af328(iVar2);
    if (iVar1 != 0) {
      FUN_0c7af15c(iVar2,iVar1);
      return;
    }
  }
  return;
}


