// FUN_0c457fc8 @ 0xc457fc8  (thumb)

void FUN_0c457fc8(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
    FUN_0c130d20(6,0x2cb9a3cc,0x2cb999d0,0x2cd20394,uVar1);
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_0c130d20(6,0x2cb9a3e8,0x2cb999d0,0x2cd20394,uVar1);
      func_0x0c4c8de8(*(undefined4 *)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (iRam201102ec != 0) {
      FUN_0c455cf8();
    }
    FUN_0c457f04(param_1);
    return;
  }
  return;
}


