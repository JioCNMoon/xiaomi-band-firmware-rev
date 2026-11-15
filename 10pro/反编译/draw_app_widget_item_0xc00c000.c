// draw_app_widget_item @ 0xc00c000  (FUN_0c3a2658)

void draw_app_widget_item(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  pfVar1 = (float *)(param_1 + 0xd6c);
  fVar5 = 300.0;
  fVar4 = *pfVar1;
  if (-1 < (int)((uint)(*pfVar1 < 300.0) << 0x1f)) {
    fVar4 = fVar5;
  }
  *pfVar1 = fVar4;
  func_0x0c0293c4(*(undefined4 *)(param_1 + 0xd78));
  fVar2 = (float)func_0x0c00bea4(*(undefined4 *)(param_1 + 0xd78));
  fVar4 = *(float *)(param_1 + 0xd84);
  if ((int)((uint)(fVar4 < fVar2) << 0x1f) < 0) {
    fVar4 = fVar2;
  }
  *(float *)(param_1 + 0xd84) = fVar4;
  *pfVar1 = 0.0;
  pfVar1 = (float *)(param_1 + 0xd68);
  fVar4 = *pfVar1;
  if (-1 < (int)((uint)(*pfVar1 < 300.0) << 0x1f)) {
    fVar4 = fVar5;
  }
  *pfVar1 = fVar4;
  func_0x0c0293c4(*(undefined4 *)(param_1 + 0xd74));
  fVar3 = (float)func_0x0c00bea4(*(undefined4 *)(param_1 + 0xd74));
  fVar4 = *(float *)(param_1 + 0xd80);
  if ((int)((uint)(fVar4 < fVar3) << 0x1f) < 0) {
    fVar4 = fVar3;
  }
  *(float *)(param_1 + 0xd80) = fVar4;
  *pfVar1 = 0.0;
  pfVar1 = (float *)(param_1 + 0xd70);
  fVar4 = *pfVar1;
  if (-1 < (int)((uint)(*pfVar1 < 300.0) << 0x1f)) {
    fVar4 = fVar5;
  }
  *pfVar1 = fVar4;
  func_0x0c0293c4(*(undefined4 *)(param_1 + 0xd7c));
  fVar5 = (float)func_0x0c00bea4(*(undefined4 *)(param_1 + 0xd7c));
  fVar4 = *(float *)(param_1 + 0xd88);
  if ((int)((uint)(fVar4 < fVar5) << 0x1f) < 0) {
    fVar4 = fVar5;
  }
  *(float *)(param_1 + 0xd88) = fVar4;
  *pfVar1 = 0.0;
  fVar5 = fVar2 + 0.0 + fVar3 + fVar5;
  fVar4 = *(float *)(param_1 + 0xd8c);
  if ((int)((uint)(fVar4 < fVar5) << 0x1f) < 0) {
    fVar4 = fVar5;
  }
  *(float *)(param_1 + 0xd8c) = fVar4;
  *(float *)(param_1 + 0xd90) = fVar5;
  return;
}


