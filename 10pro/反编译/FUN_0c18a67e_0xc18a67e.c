// FUN_0c18a67e @ 0xc18a67e  (thumb)

undefined4 FUN_0c18a67e(int *param_1,int param_2)

{
  int iVar1;
  
  func_0x0c4c8980(param_1,0,0x44);
  iVar1 = (**(code **)(*(int *)(param_2 + 0x18) + 0x28))();
  param_1[0xf] = iVar1;
  if (iVar1 != 0) {
    *param_1 = param_2;
    if (*(char *)(param_2 + 1) == '\x02') {
      param_1[3] = (int)&UNK_0c24a3c1;
      param_1[4] = (int)&UNK_0c24a3e5;
    }
    return 0;
  }
  return 0xffff9e80;
}


