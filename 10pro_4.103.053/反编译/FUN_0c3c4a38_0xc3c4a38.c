// FUN_0c3c4a38 @ 0xc3c4a38  (thumb)

bool FUN_0c3c4a38(void)

{
  int iVar1;
  int in_stack_00000000;
  
  if (((((in_stack_00000000 != 0) && (in_stack_00000000 != 1)) && (in_stack_00000000 != 2)) &&
      ((in_stack_00000000 != 3 && (in_stack_00000000 != 4)))) &&
     ((in_stack_00000000 != 5 && ((in_stack_00000000 != 6 && (in_stack_00000000 != 7)))))) {
    if (in_stack_00000000 == 0xc) {
      in_stack_00000000 = 8;
    }
    else {
      if (in_stack_00000000 != 0x16) {
        FUN_0c3c2048(3,0x2cc113c4,0x2cc113b0,0x338,in_stack_00000000);
        return false;
      }
      in_stack_00000000 = 10;
    }
  }
  iVar1 = *(int *)(in_stack_00000000 * 0x10 + 0x2cda52f4);
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = FUN_0c2877c0(iVar1,0);
  return iVar1 == 0;
}


