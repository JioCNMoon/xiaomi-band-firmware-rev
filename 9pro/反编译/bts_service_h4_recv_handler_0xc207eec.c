// bts_service_h4_recv_handler @ 0xc207eec  (thumb)

void bts_service_h4_recv_handler(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x54);
  if (*piVar1 != 0) {
    func_0x0c1d8498();
    *piVar1 = 0;
  }
  if (piVar1[1] != 0) {
    func_0x0c1d8498();
    piVar1[1] = 0;
  }
  if (piVar1[2] != 0) {
    func_0x0c1d8498();
    piVar1[2] = 0;
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    func_0x0c1d8498();
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  func_0x0c06b0e8(6,0x2c695278,0x2c695608,0x2c6969e4);
  return;
}


