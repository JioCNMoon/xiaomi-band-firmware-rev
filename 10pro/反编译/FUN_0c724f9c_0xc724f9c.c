// FUN_0c724f9c @ 0xc724f9c  (thumb)

undefined4 FUN_0c724f9c(int param_1,undefined1 param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    *(undefined1 *)(param_1 + 10) = param_2;
    *(undefined1 *)(param_1 + 0xe) = 0;
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_0c641e9c();
      FUN_0c641dcc(*(undefined4 *)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    FUN_0c7253e8(param_1);
    return 0;
  }
  iVar1 = FUN_0c714708(0x2cc29e50);
  if (iVar1 != 0) {
    FUN_0c6427d0(0x2cc29e90,0x2cd9f040);
  }
  return 1;
}


