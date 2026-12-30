// FUN_0c6de592 @ 0xc6de592  (thumb)

void FUN_0c6de592(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_0c6de52a();
  FUN_0c6de52a(param_1,param_2 + 100);
  FUN_0c6dcbcc(param_2 + 200,0,0x7d,1);
  FUN_0c6dcbcc(param_2 + 0xd8,0,0x7d,1);
  FUN_0c6dcbcc(param_2 + 0xe8,0,0x7d,1);
  uVar1 = FUN_0c6dd07c(0xfa);
  *(undefined4 *)(param_2 + 0xf8) = uVar1;
  *(undefined2 *)(param_2 + 0xfc) = 0;
  *(undefined2 *)(param_2 + 0xfe) = 0x7d;
  *(undefined2 *)(param_2 + 0x100) = 0;
  *(undefined1 *)(param_2 + 0x103) = 1;
  *(undefined1 *)(param_2 + 0x102) = 0;
  return;
}


