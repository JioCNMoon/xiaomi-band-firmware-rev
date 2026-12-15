// FUN_0c171ecc @ 0xc171ecc  (thumb)

float FUN_0c171ecc(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c17635c(*(undefined4 *)(param_1 + 0x38),0,*(undefined4 *)(param_1 + 0x34),0,0x400);
  return *(float *)(param_1 + 0x28) +
         (*(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x28)) * (float)(longlong)iVar1 *
         0.0009765625;
}


