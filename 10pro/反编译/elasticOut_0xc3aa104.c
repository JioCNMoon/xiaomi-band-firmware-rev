// elasticOut @ 0xc3aa104  (FUN_0c3a2658)

void elasticOut(int param_1,char *param_2)

{
  int iVar1;
  
  if (param_2 == (char *)0x0) {
    func_0x0c130d20(6,0x2cb79378,0x2cb78308);
    return;
  }
  if (*param_2 == '\0') {
    iVar1 = *(int *)(param_1 + 0xc);
    if (*(short *)(iVar1 + 0x102) == 0) {
      *(short *)(iVar1 + 0x102) = *(short *)(param_2 + 0x10);
    }
    else if (*(short *)(param_2 + 0x10) != *(short *)(iVar1 + 0x102)) {
      *(undefined2 *)(iVar1 + 0x102) = 0xffff;
      *(short *)(*(int *)(param_1 + 0xc) + 0xfa) = *(short *)(*(int *)(param_1 + 0xc) + 0xfa) + 1;
      return;
    }
    return;
  }
  func_0x0c3a9cc8(param_1,param_2 + 0x10);
  return;
}


