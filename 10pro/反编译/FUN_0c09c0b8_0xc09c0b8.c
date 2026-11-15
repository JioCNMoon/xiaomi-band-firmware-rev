// FUN_0c09c0b8 @ 0xc09c0b8  (FUN_0c3a2658)

void FUN_0c09c0b8(undefined1 *param_1)

{
  int iVar1;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  
  iVar1 = func_0x0c0c7c80(9);
  if (iVar1 != 0) {
    func_0x0c0ada24(&uStack_30,0,0x20);
    if (param_1 != (undefined1 *)0x0) {
      uStack_2f = param_1[2];
      uStack_2b = param_1[5];
      uStack_2e = param_1[1];
      uStack_2d = *param_1;
      uStack_2a = param_1[4];
      uStack_29 = param_1[3];
      uStack_2c = 0;
      uStack_30 = 1;
    }
    iVar1 = func_0x0c0c7848(&uStack_30);
    if (iVar1 != 0) {
      func_0x0c0a9fa0(3,0x2cb3693c,0x5c9,0x2cce13a8,0x2cb37114,iVar1);
      func_0x0c09a7c8(iVar1);
      return;
    }
  }
  return;
}


