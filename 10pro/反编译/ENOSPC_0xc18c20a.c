// ENOSPC @ 0xc18c20a  (thumb)

void ENOSPC(int param_1)

{
  FUN_0c180df8(param_1 + 0x20);
  FUN_0c1996f0(param_1,0x140);
  *(undefined4 *)(param_1 + 0x1c) = 10000;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  return;
}


