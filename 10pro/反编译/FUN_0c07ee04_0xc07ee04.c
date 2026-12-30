// FUN_0c07ee04 @ 0xc07ee04  (thumb)

void FUN_0c07ee04(int param_1)

{
  code *pcVar1;
  
  if (param_1 == 0) {
    return;
  }
  if ((int)((uint)*(ushort *)(param_1 + 2) << 0x1b) < 0) {
    pcVar1 = *(code **)(*(int *)(param_1 + 0x18) + 4);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(*(undefined4 *)(param_1 + 0x14));
    }
    FUN_0c0adae4(param_1);
    return;
  }
  FUN_0c0a9fa0(3,0x2cb34e34,0x18b,0x2cce0770,0x2cb34ee8);
  return;
}


