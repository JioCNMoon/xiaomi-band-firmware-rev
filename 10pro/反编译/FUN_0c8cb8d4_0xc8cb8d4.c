// FUN_0c8cb8d4 @ 0xc8cb8d4  (thumb)

void FUN_0c8cb8d4(int param_1,undefined1 param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 auStack_1c [8];
  
  if (*(int *)(param_1 + 0x14) != 0) {
    return;
  }
  if (*(int *)(param_1 + 0x34) == 0) {
    if (*(int *)(param_1 + 4) == 0) {
      func_0x0ca008a0();
      uVar1 = func_0x0ca00b18();
    }
    else {
      uVar1 = FUN_0c8aad48();
    }
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x14);
  }
  *(undefined1 *)(param_1 + 0x234) = param_2;
  auStack_1c[0] = param_2;
  uVar1 = func_0x0ca01348(uVar1,auStack_1c);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  if (param_3 == 0) {
    return;
  }
  func_0x0ca000c0(uVar1,0x4000);
  return;
}


