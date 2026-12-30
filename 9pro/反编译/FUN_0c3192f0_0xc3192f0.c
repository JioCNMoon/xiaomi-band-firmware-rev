// FUN_0c3192f0 @ 0xc3192f0  (thumb)

void FUN_0c3192f0(int param_1,int param_2,undefined2 param_3)

{
  short sVar1;
  undefined1 *puVar2;
  undefined2 auStack_22 [3];
  undefined4 auStack_1c [2];
  
  auStack_22[0] = param_3;
  sVar1 = FUN_0c316f20(param_2,auStack_22,0);
  puVar2 = (undefined1 *)FUN_0c31911c(auStack_1c,4,0,sVar1 + 4,1);
  puVar2[1] = (char)((ushort)*(undefined2 *)(param_2 + 0x76) >> 8);
  *puVar2 = (char)*(undefined2 *)(param_2 + 0x76);
  puVar2[3] = 0;
  puVar2[2] = 0;
  FUN_0c317004(puVar2 + 4,param_2,auStack_22[0]);
  FUN_0c3180b8(param_1,*(undefined2 *)(param_2 + 0x74),puVar2 + -3);
  FUN_0c426e28(auStack_1c[0],*(undefined2 *)(param_1 + 0x26),*(undefined2 *)(param_2 + 0x74));
  *(ushort *)(param_2 + 0x72) = *(ushort *)(param_2 + 0x72) | 4;
  return;
}


