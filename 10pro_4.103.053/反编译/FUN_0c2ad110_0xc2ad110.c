// FUN_0c2ad110 @ 0xc2ad110  (thumb)

void FUN_0c2ad110(int param_1)

{
  code *pcVar1;
  
  FUN_0c2c69f8(param_1 + 0x8c0);
  (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x8e0));
  *(undefined4 *)(param_1 + 0x8e0) = 0;
  (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x8e4));
  pcVar1 = pcRam200d3014;
  *(undefined4 *)(param_1 + 0x8e4) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x8e8));
  pcVar1 = pcRam200d3014;
  *(undefined4 *)(param_1 + 0x8e8) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x8ec));
  pcVar1 = pcRam200d3014;
  *(undefined4 *)(param_1 + 0x8ec) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x8f0));
  pcVar1 = pcRam200d3014;
  *(undefined4 *)(param_1 + 0x8f0) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x8f4));
  *(undefined4 *)(param_1 + 0x8f4) = 0;
  *(undefined4 *)(param_1 + 0x8f8) = 0;
  *(ushort *)(param_1 + 0x8fc) = *(ushort *)(param_1 + 0x8fc) & 0xfc00;
  return;
}


