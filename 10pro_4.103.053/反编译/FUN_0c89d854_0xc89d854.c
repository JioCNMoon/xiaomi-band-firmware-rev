// FUN_0c89d854 @ 0xc89d854  (thumb)

void FUN_0c89d854(undefined4 param_1,int param_2)

{
  if ((int)((uint)*(byte *)(param_2 + 0x58) << 0x1b) < 0) {
    *(byte *)(param_2 + 0x58) = *(byte *)(param_2 + 0x58) & 0xef;
  }
  if (*(int *)(param_2 + 0x44) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_2 + 0x44) = 0;
  }
  return;
}


