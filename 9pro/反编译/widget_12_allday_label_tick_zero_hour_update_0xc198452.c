// widget_12_allday_label_tick_zero_hour_update @ 0xc198452  (thumb)

void widget_12_allday_label_tick_zero_hour_update(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined1 uStack_12;
  undefined1 uStack_11;
  
  sVar3 = 0;
  uStack_11 = 0;
  uStack_12 = 0;
  func_0x0c449914(param_1,param_1 + 0x34,&uStack_11,0x40240000,param_3,0x40240000);
  func_0x0c449914(param_1,param_1 + 0x38,&uStack_12,0x3ff00000,0,0x3ff00000);
  if (*(int *)(param_1 + 0x20) << 0x1f < 0) {
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x1b) = uStack_12;
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x1a) = uStack_11;
    *(uint *)(*(int *)(param_1 + 0xc) + 0x18) =
         *(int *)(*(int *)(param_1 + 0xc) + 0x18) + (uint)*(byte *)(*(int *)(param_1 + 8) + 0x1b);
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x34) =
         *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x18);
    *(int *)(*(int *)(param_1 + 0x10) + 0x5c) =
         *(int *)(*(int *)(param_1 + 0x10) + 0x34) - *(int *)(param_1 + 0x28);
    iVar1 = *(int *)(param_1 + 0x10);
    if (1 < *(uint *)(iVar1 + 0x34)) {
      fVar5 = ((float)*(uint *)(iVar1 + 0x24) * 1000.0) /
              (float)*(uint *)(*(int *)(param_1 + 0xc) + 0x18);
      sVar3 = (ushort)(0.0 < fVar5) * (short)(int)fVar5;
    }
    *(short *)(iVar1 + 6) = sVar3;
    uVar2 = *(uint *)(*(int *)(param_1 + 0x10) + 0x24);
    if (uVar2 == 0) {
      fVar5 = 0.0;
    }
    else {
      fVar5 = ((float)*(uint *)(*(int *)(param_1 + 0xc) + 0x18) * 3.6) / (float)uVar2;
    }
    *(float *)(*(int *)(param_1 + 0x10) + 0x48) = fVar5;
  }
  fVar5 = *(float *)(*(int *)(param_1 + 8) + 0x14);
  if ((int)((uint)(fVar5 < 65535.0) << 0x1f) < 0) {
    fVar4 = *(float *)(*(int *)(param_1 + 0xc) + 0x50);
    if (fVar5 != fVar4 && fVar5 < fVar4 == (NAN(fVar5) || NAN(fVar4))) {
      *(float *)(*(int *)(param_1 + 0xc) + 0x50) = fVar5;
    }
    fVar5 = *(float *)(*(int *)(param_1 + 8) + 0x14);
    if ((int)((uint)(fVar5 < *(float *)(*(int *)(param_1 + 0xc) + 0x54)) << 0x1f) < 0) {
      *(float *)(*(int *)(param_1 + 0xc) + 0x54) = fVar5;
    }
    *(float *)(*(int *)(param_1 + 0xc) + 0x4c) =
         (*(float *)(*(int *)(param_1 + 8) + 0x14) +
         *(float *)(*(int *)(param_1 + 0xc) + 0x4c) * (float)*(uint *)(param_1 + 0x24)) /
         (float)(*(int *)(param_1 + 0x24) + 1);
    iVar1 = *(int *)(param_1 + 8);
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
    iVar6 = (int)(*(float *)(iVar1 + 0x14) * 10.0);
    if (*(int *)(param_1 + 0x3c) != 0x7fffffff) {
      if (iVar6 < *(int *)(param_1 + 0x3c)) {
        *(undefined1 *)(iVar1 + 0x19) = 0;
        *(char *)(*(int *)(param_1 + 8) + 0x18) =
             (char)*(undefined4 *)(param_1 + 0x3c) - (char)iVar6;
        iVar6 = *(int *)(param_1 + 0x3c) - (uint)*(byte *)(*(int *)(param_1 + 8) + 0x18);
      }
      else {
        *(undefined1 *)(iVar1 + 0x19) = 1;
        *(char *)(*(int *)(param_1 + 8) + 0x18) =
             (char)iVar6 - (char)*(undefined4 *)(param_1 + 0x3c);
        iVar6 = (uint)*(byte *)(*(int *)(param_1 + 8) + 0x18) + *(int *)(param_1 + 0x3c);
      }
    }
    *(int *)(param_1 + 0x3c) = iVar6;
    *(float *)(*(int *)(param_1 + 0x10) + 0x28) = (float)(longlong)iVar6 / 10.0;
  }
  return;
}


