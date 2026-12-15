// FUN_0c17281c @ 0xc17281c  (thumb)

float FUN_0c17281c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c17635c(*(undefined4 *)(param_1 + 0x38),0,*(undefined4 *)(param_1 + 0x34),0,0x400);
  iVar2 = FUN_0c175e98(uVar1,0x1ae,0,0x400,0x400);
  return *(float *)(param_1 + 0x28) +
         (*(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x28)) * (float)(longlong)iVar2 *
         0.0009765625;
}


