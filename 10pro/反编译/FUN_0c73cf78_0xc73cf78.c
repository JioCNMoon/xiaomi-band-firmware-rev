// FUN_0c73cf78 @ 0xc73cf78  (thumb)

void FUN_0c73cf78(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((param_1 != 0) && (iVar1 = FUN_0c7358a4(0), iVar1 != 0)) {
    if (param_2 != 0) {
      *(uint *)(iVar1 + 0x8c) = *(uint *)(iVar1 + 0x8c) | 0x80;
      status_init(param_3);
      return;
    }
    *(uint *)(iVar1 + 0x8c) = *(uint *)(iVar1 + 0x8c) & 0xffffff7f;
  }
  status_init(param_3);
  return;
}


