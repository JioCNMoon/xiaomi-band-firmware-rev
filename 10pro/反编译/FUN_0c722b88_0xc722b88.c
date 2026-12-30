// FUN_0c722b88 @ 0xc722b88  (thumb)

void FUN_0c722b88(undefined1 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puStack_1c;
  
  uVar1 = FUN_0c717fd0();
  uVar2 = FUN_0c714708(0x2cc281ec);
  if (3 < uVar2) {
    FUN_0c6427d0(0x2cc28498,0x2cd9ebf8);
  }
  iVar3 = miwear_capture_service(uVar1);
  uVar2 = FUN_0c714708(0x2cc281ec);
  if (3 < uVar2) {
    FUN_0c6427d0(0x2cc2847c,0x2cd9ebd4);
  }
  if (iVar3 == 0) {
    iVar3 = FUN_0c714708(0x2cc281ec);
    if (iVar3 != 0) {
      puStack_1c = &stack0xfffffff4;
      FUN_0c130cf8(6,0x2cc284bc);
      return;
    }
  }
  else if ((iVar3 == 1) || (iVar3 = FUN_0c714904(), iVar3 == 1)) {
    puStack_1c = param_1;
    func_0x0c4c8db0(&stack0xffffffe9,&puStack_1c);
    FUN_0c64ea80(uVar1,&stack0xffffffe8,6);
    return;
  }
  return;
}


