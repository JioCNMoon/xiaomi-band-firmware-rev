// FUN_0c11cc98 @ 0xc11cc98  (thumb)

void FUN_0c11cc98(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  int iStack_28;
  uint uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  iStack_28 = *param_3;
  uStack_24 = param_3[1];
  uStack_20 = param_3[2];
  iStack_1c = param_3[3];
  func_0x0c4c8980(param_2,0,0x48);
  if (iStack_28 != -1) {
    FUN_0c115ca4(param_1,&iStack_28);
    *param_2 = 1;
    param_2[1] = uStack_24;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[2] = uStack_20;
    param_2[7] = 0;
    param_2[3] = iStack_1c;
    param_2[8] = iStack_28;
    iVar1 = iRam200c8568;
    if ((int)uStack_20 < 0) {
      param_2[10] = uStack_20 & 0xfffffff;
      param_2[0xc] = (uStack_20 << 2) >> 0x1f;
      bVar2 = uStack_24 >> 0x1c != 4;
      if (bVar2) {
        param_2[0xe] = iStack_1c;
        param_2[0xf] = 0;
      }
      if (!bVar2) {
        param_2[0x10] = iStack_1c;
      }
      param_2[2] = 0;
      param_2[3] = 0;
      iVar1 = iRam200c8568;
      *(byte *)(param_2 + 0xd) = (byte)(uStack_24 >> 0x1c);
      param_2[9] = 1;
      param_2[0xb] = (uStack_20 << 1) >> 0x1f;
      param_2[1] = uStack_24 & 0xfffffff;
    }
    if ((iVar1 << 0x11 < 0) &&
       (FUN_0c130d20(6,0x2cb285c0,param_3[1],param_3[2],param_3[3],*param_3),
       iRam200c8568 << 0x11 < 0)) {
      FUN_0c130d20(6,0x2cb285f4,*(undefined1 *)(param_2 + 4),param_2[5],*param_2,param_2[1],
                   param_2[2],param_2[3],param_2[6],param_2[7],param_2[8]);
      return;
    }
  }
  return;
}


