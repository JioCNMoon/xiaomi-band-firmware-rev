// in_binding @ 0xc71b2c1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void in_binding(int param_1)

{
  if ((*(int *)(param_1 + 0x118) == 0) || (*(char *)(*(int *)(param_1 + 0x114) + 4) != '\x05')) {
    return;
  }
  if (*(char *)(*(int *)(param_1 + 0x114) + 5) == '\0') {
    func_0x0ca4ef40(6,0,_LAB_0c71b314,_LAB_0c71b30c,_LAB_0c71b308);
    return;
  }
  func_0x0ca4ef40(3,0,_LAB_0c71b310,_LAB_0c71b30c,_LAB_0c71b308);
  return;
}


