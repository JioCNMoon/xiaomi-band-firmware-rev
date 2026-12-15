// FUN_0c886770 @ 0xc886770  (thumb)

void FUN_0c886770(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xd0);
  if (iVar1 != param_2) {
    if (iVar1 != 0) {
      func_0x0c596768(iVar1,0xc8814fd,param_1);
    }
    *(int *)(param_1 + 0xd0) = param_2;
    if (param_2 != 0) {
      func_0x0c595e50(param_2,0xc8814fd,0,param_1);
      iVar1 = FUN_0c86ef10();
      if (iVar1 == 0) {
        iVar1 = func_0x0c597770();
        if (iVar1 != 0) {
          if ((int)((uint)*(byte *)(param_1 + 0xcc) << 0x1f) < 0) {
            *(byte *)(param_1 + 0xcc) = *(byte *)(param_1 + 0xcc) & 0xfe;
            (*(code *)0x1c029429)(param_1,0x1000);
            return;
          }
        }
      }
      else if (-1 < (int)((uint)*(byte *)(param_1 + 0xcc) << 0x1f)) {
        *(byte *)(param_1 + 0xcc) = *(byte *)(param_1 + 0xcc) | 1;
        (*(code *)0x1c0293ed)(param_1,0x1000);
        return;
      }
    }
  }
  return;
}


