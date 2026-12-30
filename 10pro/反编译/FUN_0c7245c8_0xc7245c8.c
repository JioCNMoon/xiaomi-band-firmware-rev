// FUN_0c7245c8 @ 0xc7245c8  (thumb)

undefined4 FUN_0c7245c8(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0c714708(0x2cc29a30);
  if (3 < uVar1) {
    FUN_0c6427d0(0x2cc29b70,0x2cd9ef98,param_2);
  }
  if (param_2 < 0xd) {
    iVar2 = param_1 + param_2 * 0x30;
    *(int *)(iVar2 + 0x2c) = param_1;
    *(undefined2 *)(iVar2 + 8) = *(undefined2 *)(*(int *)(param_1 + 0x2f4) + 0xe);
    if (iVar2 != 0) {
      *(char *)(iVar2 + 10) = (char)param_2;
      *(undefined1 *)(iVar2 + 0xe) = 0;
      if (*(int *)(iVar2 + 0x1c) != 0) {
        FUN_0c641e9c();
        FUN_0c641dcc(*(undefined4 *)(iVar2 + 0x1c));
        *(undefined4 *)(iVar2 + 0x1c) = 0;
      }
      FUN_0c7253e8(iVar2);
      return 0;
    }
    iVar2 = FUN_0c714708(0x2cc29e50);
    if (iVar2 != 0) {
      FUN_0c6427d0(0x2cc29e90,0x2cd9f040);
    }
    return 1;
  }
  iVar2 = FUN_0c714708(0x2cc29a30);
  if (iVar2 == 0) {
    return 1;
  }
  FUN_0c6427d0(0x2cc29b98,0x2cd9ef98,param_2);
  return 1;
}


