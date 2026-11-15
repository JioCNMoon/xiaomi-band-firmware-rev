// load_builtin_resource @ 0xc3985b4  (thumb)

void load_builtin_resource(int param_1,int param_2)

{
  int iVar1;
  byte bStack_11;
  
  if (*(char *)(param_1 + 0x241) != '\0') {
    bStack_11 = *(byte *)(param_2 + 8) & 0x7f;
    iVar1 = func_0x0c386278(param_1,0x200d5f04,&bStack_11,param_2);
    if ((iVar1 == 0) && (bStack_11 - 9 < 3)) {
      *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 4;
      return;
    }
  }
  func_0x0c38dfd0(param_1,param_2);
  return;
}


