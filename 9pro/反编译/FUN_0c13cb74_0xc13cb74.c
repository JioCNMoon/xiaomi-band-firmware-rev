// FUN_0c13cb74 @ 0xc13cb74  (thumb)

void FUN_0c13cb74(undefined4 *param_1)

{
  code *pcVar1;
  
  (*pcRam200a19cc)(*param_1);
  *param_1 = 0;
  (*pcRam200a19cc)(param_1[1]);
  pcVar1 = pcRam200a19cc;
  param_1[1] = 0;
  (*pcVar1)(param_1[2]);
  pcVar1 = pcRam200a19cc;
  param_1[2] = 0;
  (*pcVar1)(param_1[3]);
  pcVar1 = pcRam200a19cc;
  param_1[3] = 0;
  (*pcVar1)(param_1[4]);
  pcVar1 = pcRam200a19cc;
  param_1[4] = 0;
  (*pcVar1)(param_1[5]);
  param_1[5] = 0;
  param_1[6] = 0;
  *(ushort *)(param_1 + 7) = *(ushort *)(param_1 + 7) & 0xfc00;
  return;
}


