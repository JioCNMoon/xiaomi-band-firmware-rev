// FUN_0c25271a @ 0xc25271a  (thumb)

undefined4 FUN_0c25271a(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 in_stack_00000000;
  
  iVar1 = FUN_0c254d9c(in_stack_00000000);
  if (iVar1 != 0) {
    iVar2 = FUN_0c25fd00(*param_1,iVar1);
    if (iVar2 != 0) {
      *param_1 = iVar2;
      return 0;
    }
    (*pcRam200c9aec)(iVar1);
  }
  return 0x1b;
}


