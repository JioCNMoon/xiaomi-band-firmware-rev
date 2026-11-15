/* Sj @ 0xc04aa78 */

void Sj(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  *(undefined4 *)(param_4 + 0xc0) = param_3[1];
  *(undefined4 *)(param_4 + 0xc4) = param_3[2];
  *(undefined4 *)(param_4 + 0x94) = *param_3;
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  return;
}

