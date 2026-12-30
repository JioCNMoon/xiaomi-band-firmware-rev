// FUN_0c333408 @ 0xc333408  (thumb)

void FUN_0c333408(int param_1,int param_2)

{
  if ((param_2 != 0) || ((*(ushort *)(param_1 + 0xc) & 0x500) == 0)) {
    if ((*(ushort *)(param_1 + 0xc) & 0x400) != 0) {
      FUN_0c30ea04(*piRam200d5140 + 0x28,param_1);
    }
    *(undefined4 *)(*piRam200d5140 + (*(byte *)(param_1 + 8) + 2) * 4) = 0;
    FUN_0c070790(param_1 + -4);
  }
  return;
}


