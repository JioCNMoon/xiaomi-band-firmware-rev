// FUN_0c61bf94 @ 0xc61bf94  (thumb)

int FUN_0c61bf94(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uStack_8c;
  undefined2 uStack_8a;
  undefined4 auStack_88 [3];
  undefined1 auStack_7c [104];
  
  uStack_8c = 2;
  uStack_8a = FUN_0ca43e70(0x1bb);
  auStack_88[0] = *(undefined4 *)(param_2 + 4);
  func_0x0c596e18(auStack_7c,0,100);
  FUN_0ca43fc0(2,auStack_88,auStack_7c,0x10);
  iVar1 = FUN_0c61b640(param_1);
  if (iVar1 == -1) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_0ca5cb7c(iVar1,&uStack_8c,0x10);
    iVar1 = iVar1 >> 0x1f;
  }
  return iVar1;
}


