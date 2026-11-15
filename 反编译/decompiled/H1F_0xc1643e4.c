/* H1F @ 0xc1643e4 */

int H1F(int param_1)

{
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  return param_1 + 0x94;
}

