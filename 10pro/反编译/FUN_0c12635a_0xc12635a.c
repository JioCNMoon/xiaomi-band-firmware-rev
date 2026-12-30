// FUN_0c12635a @ 0xc12635a  (thumb)

undefined8 FUN_0c12635a(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 in_stack_00000270;
  undefined4 in_stack_00000278;
  
  iVar1 = FUN_0c124180(0x2cb299a0,0xd5,param_1);
  if (iVar1 != 0) {
    return CONCAT44(in_stack_00000278,
                    (*(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 4)) - *(int *)(iVar1 + 8));
  }
  piVar2 = (int *)FUN_0c124180(0x2cb299a0,0xc5,0);
  iVar1 = *piVar2;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return CONCAT44(in_stack_00000270,iVar1);
}


