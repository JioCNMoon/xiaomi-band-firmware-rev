// FUN_0c77bc54 @ 0xc77bc54  (thumb)

void FUN_0c77bc54(int param_1,int param_2)

{
  FUN_0c72a0f0(0x2cc837ac,param_2,param_1,*(undefined4 *)(param_1 + 8),
               *(undefined2 *)(param_1 + 0xc));
  if (param_2 == 0) {
    if ((*(ushort *)(param_1 + 0xc) & 0x500) != 0) {
      return;
    }
  }
  else if ((int)((uint)*(ushort *)(param_1 + 0xc) << 0x15) < 0) {
    FUN_0c72af30(*piRam2013c488 + 0x28,param_1);
  }
  *(undefined4 *)(*piRam2013c488 + (*(byte *)(param_1 + 8) + 2) * 4) = 0;
  status_init(param_1 + -4);
  return;
}


