/* start_clean_file_alarm @ 0xc42b30c */

void start_clean_file_alarm(int param_1)

{
  if ((puRam0c42b338[0x15] != 0) && (puRam0c42b338[0x15] == param_1)) {
    func_0x0c9dac10(*puRam0c42b338,puRam0c42b338[1],puRam0c42b338[2]);
    return;
  }
  return;
}

