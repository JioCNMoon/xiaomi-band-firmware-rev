// FUN_0c7a3268 @ 0xc7a3268  (thumb)

int FUN_0c7a3268(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0xc);
  if (iVar2 == 0) {
    cancel_btn_cb(3,0x2cc88208,0x2cc88db8,0x76,0x2cc88e28,0x2cc88dcc,0x2cb343d8,0x2cc88d24);
  }
  iVar1 = *(int *)(iVar2 + 0x74);
  if (iVar1 != 0) {
    iVar1 = FUN_0c689664(0x48);
    if (iVar1 != 0) {
      FUN_0c7aedac(iVar1,param_1,param_2);
    }
    FUN_0c7af1b4(iVar2 + 0x74,iVar1);
    FUN_0c7a5d60(iVar2,param_1,&UNK_0c863049);
    if (param_2 == 0) {
      cancel_btn_cb(3,0x2cc88208,0x2cc88e64,0x86,0x2cc88ee0,0x2cc88e88,0x2cb343d8,0x2cc88e74);
    }
    iVar2 = func_0x0c4c9518(*(undefined4 *)(*(int *)(param_1 + 0x20) + 4),0x2cc88f1c);
    if (iVar2 != 0) {
      return 1;
    }
    iVar1 = func_0x0c4c9518(*(undefined4 *)(param_2 + 8),0x2cc88f2c);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  return iVar1;
}


