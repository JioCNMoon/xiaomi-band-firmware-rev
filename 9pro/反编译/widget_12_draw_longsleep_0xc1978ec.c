// widget_12_draw_longsleep @ 0xc1978ec  (thumb)

void widget_12_draw_longsleep(int param_1)

{
  int iVar1;
  float fVar2;
  
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x60) =
       *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x54) + 0x34);
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x5c) = 10;
  iVar1 = *(int *)(param_1 + 4);
  fVar2 = ((float)*(uint *)(*(int *)(iVar1 + 0x54) + 0x34) / (float)*(uint *)(iVar1 + 0x1c)) * 100.0
  ;
  *(uint *)(iVar1 + 0x68) = (uint)(0.0 < fVar2) * (int)fVar2;
  FUN_0c1978b8();
  return;
}


