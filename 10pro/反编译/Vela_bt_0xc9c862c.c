// Vela_bt @ 0xc9c862c  (thumb)

void Vela_bt(int param_1)

{
  if (*(int *)(param_1 + 0x90) != 0) {
    func_0x0ca008e8();
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  return;
}


