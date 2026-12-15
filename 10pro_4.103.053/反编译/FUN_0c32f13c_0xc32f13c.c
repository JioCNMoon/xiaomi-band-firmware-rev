// FUN_0c32f13c @ 0xc32f13c  (thumb)

void FUN_0c32f13c(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  *(uint *)(**(int **)(param_1 + 4) + param_2) =
       (uint)(*(ushort *)(param_1 + 10) >> 8) | (*(ushort *)(param_1 + 10) & 0xff) << 8 |
       (param_3 >> 8 & 0xff) << 0x10 | param_3 << 0x18;
  iVar1 = **(int **)(param_1 + 4);
  *(char *)(iVar1 + 3) = (char)param_2;
  *(char *)(iVar1 + 2) = (char)((uint)param_2 >> 8);
  *(short *)(param_1 + 10) = (short)param_2;
  *(short *)(param_1 + 0x3c) = (short)param_3 + *(short *)(param_1 + 0x3c);
  return;
}


