// card_index @ 0xc1a6cd0  (thumb)

void card_index(int param_1)

{
  short *psVar1;
  short sVar2;
  
  func_0x0c434b28(param_1 + 0x2ec,param_1 + 0x2ee,0xc);
  sVar2 = 0;
  psVar1 = (short *)(param_1 + 0x2ea);
  *(undefined2 *)(param_1 + 0x2f8) = 0;
  *(undefined2 *)(param_1 + 0x2ea) = 0;
  do {
    psVar1 = psVar1 + 1;
    sVar2 = sVar2 + *psVar1;
  } while (psVar1 != (short *)(param_1 + 0x2f8));
  *(short *)(param_1 + 0x2ea) = sVar2;
  func_0x0c06b0e8(6,0x2c6785d2,0x2c676d30,*(undefined2 *)(param_1 + 0x2ec),
                  *(undefined2 *)(param_1 + 0x2ee),*(undefined2 *)(param_1 + 0x2f0),
                  *(undefined2 *)(param_1 + 0x2f2),*(undefined2 *)(param_1 + 0x2f4),
                  *(undefined2 *)(param_1 + 0x2f6),0);
  (**(code **)(*piRam200be704 + 4))();
  return;
}


