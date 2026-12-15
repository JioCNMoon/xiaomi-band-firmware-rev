// FUN_0c872d90 @ 0xc872d90  (thumb)

void FUN_0c872d90(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined1 auStack_4c [28];
  int iStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  undefined4 uStack_28;
  undefined1 uStack_24;
  
  iVar1 = func_0x0c597408();
  iVar2 = func_0x0c596218(param_1);
  if (iVar1 == 0) {
    return;
  }
  if (iVar2 == 0) {
    return;
  }
  iVar1 = func_0x0c597818(iVar1,&UNK_0c873295);
  if (iVar1 == 0) {
    return;
  }
  if (*(float *)(iVar1 + 0x30) == *(float *)(iVar1 + 0x28)) {
LAB_0c872dd2:
    fVar4 = 0.0;
  }
  else {
    func_0x0c596ab0(param_1);
    iVar3 = func_0x0c595fe0();
    fVar4 = (*(float *)(iVar1 + 0x30) - (float)(longlong)iVar3) /
            (*(float *)(iVar1 + 0x30) - *(float *)(iVar1 + 0x28));
    if (-1 < (int)((uint)(fVar4 < 1.0) << 0x1f)) {
      fVar4 = 1.0;
      iVar1 = FUN_0c8fcb68();
      goto joined_r0x0c872eb6;
    }
    if ((int)((uint)(fVar4 < 0.0) << 0x1f) < 0) goto LAB_0c872dd2;
  }
  iVar1 = FUN_0c8fcb68();
joined_r0x0c872eb6:
  if (iVar1 < 0xa8) {
    iVar1 = FUN_0c8fcb68();
  }
  else {
    iVar1 = 0xa8;
  }
  iStack_5c = (0x150 - (int)(fVar4 * 336.0)) / 2 + -0x1e0;
  iStack_54 = (int)(fVar4 * 336.0) + iStack_5c + 0x3bf;
  iStack_58 = (0x1e0 - (int)(fVar4 * 480.0)) / 2 + -0x1e0;
  iStack_50 = (int)(fVar4 * 480.0) + iStack_58 + 0x3bf;
  func_0x0c597620(auStack_4c);
  uStack_2c = 0;
  uStack_2a = 0;
  iStack_30 = (int)((float)(longlong)iVar1 * fVar4) + 0x1e0;
  uStack_24 = 0xff;
  uStack_28 = 0x1e0;
  func_0x0c5972b0(iVar2,auStack_4c,&iStack_5c);
  return;
}


