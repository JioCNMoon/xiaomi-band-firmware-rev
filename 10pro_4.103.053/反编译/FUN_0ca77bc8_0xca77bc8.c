// FUN_0ca77bc8 @ 0xca77bc8  (thumb)

void FUN_0ca77bc8(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  *(undefined1 *)(param_1 + param_3) = 0x80;
  if (1 < (uint)(param_2 - param_3)) {
    uVar2 = 1;
    do {
      uVar1 = uVar2 + 1 & 0xff;
      *(undefined1 *)(uVar2 + param_1 + param_3) = 0;
      uVar2 = uVar1;
    } while (uVar1 < (uint)(param_2 - param_3));
    return;
  }
  return;
}


