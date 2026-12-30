// FUN_0c3175cc @ 0xc3175cc  (thumb)

void FUN_0c3175cc(int param_1,int param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  
  if (*(short *)(param_2 + 6) == 0) {
    if (*(short *)(param_2 + 4) == 2) {
      if (param_3 != 8) {
        return;
      }
      func_0x0c4349f0(param_1 + 0x19,param_2 + 8,4,2,param_4);
      bVar1 = *(byte *)(param_1 + 0x18);
      if ((int)((uint)bVar1 << 0x1e) < 0) {
        bVar1 = bVar1 | 0x84;
      }
      else {
        bVar1 = bVar1 | 0x80;
      }
    }
    else {
      if (*(short *)(param_2 + 4) != 3) {
        return;
      }
      if (param_3 != 0xc) {
        return;
      }
      func_0x0c4349f0(param_1 + 0x1d,param_2 + 8,8,3,param_4);
      bVar1 = *(byte *)(param_1 + 0x18);
      if ((int)((uint)bVar1 << 0x1e) < 0) {
        bVar1 = bVar1 | 0x44;
      }
      else {
        bVar1 = bVar1 | 0x40;
      }
    }
    *(byte *)(param_1 + 0x18) = bVar1;
  }
  return;
}


