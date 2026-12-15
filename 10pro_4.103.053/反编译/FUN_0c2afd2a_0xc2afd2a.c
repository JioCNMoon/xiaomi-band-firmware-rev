// FUN_0c2afd2a @ 0xc2afd2a  (thumb)

undefined4 FUN_0c2afd2a(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 in_stack_00000000;
  
  iVar1 = FUN_0c2b2110(in_stack_00000000);
  if (iVar1 != 0) {
    iVar2 = FUN_0c2bcf5c(*param_1,iVar1);
    if (iVar2 != 0) {
      *param_1 = iVar2;
      return 0;
    }
    (*pcRam200d3014)(iVar1);
  }
  return 0x1b;
}


