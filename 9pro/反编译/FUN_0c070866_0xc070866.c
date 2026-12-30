// FUN_0c070866 @ 0xc070866  (thumb)

void FUN_0c070866(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0x44) != 0) && ((int)((uint)*(ushort *)(param_1 + 0x1e) << 0x13) < 0)) {
    if (param_2 == 2) {
      FUN_0c0707a4();
    }
    else {
      FUN_0c070790();
    }
  }
  *(ushort *)(param_1 + 0x1e) = *(ushort *)(param_1 + 0x1e) & 0xefff;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}


