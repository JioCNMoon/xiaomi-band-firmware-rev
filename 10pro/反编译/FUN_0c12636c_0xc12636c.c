// FUN_0c12636c @ 0xc12636c  (thumb)

undefined8 FUN_0c12636c(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 in_stack_00000278;
  
  if (param_1 != 0) {
    return CONCAT44(param_2,(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 4)) -
                            *(int *)(param_1 + 8));
  }
  piVar1 = (int *)FUN_0c124180(0x2cb299a0,0xc5,0);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  return CONCAT44(in_stack_00000278,iVar2);
}


