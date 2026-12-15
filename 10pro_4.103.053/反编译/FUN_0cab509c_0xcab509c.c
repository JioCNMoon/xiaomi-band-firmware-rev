// FUN_0cab509c @ 0xcab509c  (thumb)

undefined4 FUN_0cab509c(int param_1,short *param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_c [4];
  
  if ((param_3 == 0x10) && (*param_2 == 9)) {
    if ((int)((uint)bRam200cebe4 << 0x1c) < 0) {
      if ((*(int *)(param_2 + 4) == 0) ||
         (iVar1 = FUN_0cab4f00(*(int *)(param_2 + 4) + 2), iVar1 == 0)) {
        FUN_0caab6f4(param_1,0xf);
      }
      else {
        iVar1 = FUN_0caaf2b4(0x2cd09430);
        if (iVar1 != 0) {
          FUN_0c1e805c(0x2cd09534);
        }
        auStack_c[0] = 9;
        FUN_0caaac50(*(undefined2 *)(*(int *)(param_1 + 0xcc) + 0xe),0x10,3,auStack_c);
        *(undefined1 *)(param_1 + 0x20) = 5;
        FUN_0caab6f4(param_1,4);
      }
    }
    else {
      iVar1 = FUN_0caaf2b4(0x2cd09430);
      if (iVar1 != 0) {
        FUN_0c1e805c(0x2cd094f4);
      }
      auStack_c[0] = 1;
      FUN_0caaac50(*(undefined2 *)(*(int *)(param_1 + 0xcc) + 0xe),0x10,10,auStack_c);
    }
    return 1;
  }
  return 0;
}


