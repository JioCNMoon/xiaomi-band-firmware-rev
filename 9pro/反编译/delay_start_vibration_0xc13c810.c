// delay_start_vibration @ 0xc13c810  (thumb)

void delay_start_vibration(int param_1)

{
  (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


