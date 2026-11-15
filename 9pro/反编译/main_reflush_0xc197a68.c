// main_reflush @ 0xc197a68  (thumb)

void main_reflush(int param_1)

{
  int iVar1;
  float fVar2;
  
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x60) =
       *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x54) + 0x50);
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x5c) = 0xf;
  iVar1 = *(int *)(param_1 + 4);
  fVar2 = ((float)*(uint *)(*(int *)(iVar1 + 0x54) + 0x50) / (float)*(ushort *)(iVar1 + 0x32)) *
          100.0;
  *(uint *)(iVar1 + 0x68) = (uint)(0.0 < fVar2) * (int)fVar2;
  FUN_0c1978b8();
  return;
}


