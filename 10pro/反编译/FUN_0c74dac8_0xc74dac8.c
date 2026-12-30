// FUN_0c74dac8 @ 0xc74dac8  (thumb)

void FUN_0c74dac8(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  ushort *puVar1;
  
  puVar1 = *(ushort **)(param_3 + 8);
  FUN_0c72ac34(*piRam2013c118 + 0x20,param_3);
  *puVar1 = (ushort)((uint)(*(int *)(param_3 + 0x14) << 0x12) >> 0x12);
  *(undefined **)(puVar1 + 2) = &UNK_0c80c34d;
  FUN_0c73e3fc(puVar1,1);
  FUN_0c73e50c(param_3,*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x14),*param_3);
  *(undefined4 *)(param_3 + 0x10) = 0;
  return;
}


