// FUN_0c30b276 @ 0xc30b276  (thumb)

void FUN_0c30b276(int param_1,undefined4 *param_2,int *param_3)

{
  bool bVar1;
  int iStack_28;
  uint uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  iStack_28 = *param_3;
  uStack_24 = param_3[1];
  uStack_20 = param_3[2];
  iStack_1c = param_3[3];
  func_0x0c4349c0(param_2,0,0x48);
  if (iStack_28 != -1) {
    if (*(int *)(param_1 + 0xf0) != 0) {
      FUN_0c30b24e(&iStack_28);
    }
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[5] = 0;
    *param_2 = 1;
    param_2[1] = uStack_24;
    param_2[2] = uStack_20;
    param_2[3] = iStack_1c;
    param_2[8] = iStack_28;
    if ((int)uStack_20 < 0) {
      param_2[9] = 1;
      param_2[10] = uStack_20 & 0xfffffff;
      param_2[0xc] = (uStack_20 << 2) >> 0x1f;
      bVar1 = uStack_24 >> 0x1c != 4;
      param_2[2] = 0;
      param_2[3] = 0;
      if (bVar1) {
        param_2[0xe] = iStack_1c;
        param_2[0xf] = 0;
      }
      param_2[0xb] = (uStack_20 << 1) >> 0x1f;
      *(byte *)(param_2 + 0xd) = (byte)(uStack_24 >> 0x1c);
      param_2[1] = uStack_24 & 0xfffffff;
      if (!bVar1) {
        param_2[0x10] = iStack_1c;
      }
    }
  }
  return;
}


