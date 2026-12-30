// FUN_0c91ebc0 @ 0xc91ebc0  (thumb)

void FUN_0c91ebc0(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  
  iVar3 = *(int *)(param_1 + 0x270);
  if (iVar3 != 0) {
    if (*(char *)(param_1 + 0x265) == '\x01') {
      func_0x0ca010a8(iVar3,*(undefined1 *)(param_1 + 0x264),0);
      return;
    }
    if (*(char *)(param_1 + 0x265) == '\x03') {
      if (0 < *(short *)(param_1 + 0x25c)) {
        func_0x0ca00360(iVar3,*(undefined1 *)(param_1 + 0x264));
        return;
      }
      fVar4 = (float)func_0x0ca00660(iVar3);
      fVar5 = (float)func_0x0ca006a0(iVar3);
      iVar6 = (int)fVar4;
      sVar1 = (short)((int)fVar5 % 0x168);
      sVar2 = sVar1 - ((short)iVar6 +
                      ((short)((ulonglong)((longlong)iVar6 * 0xb60b60b7) >> 0x28) -
                      (short)(iVar6 >> 0x1f)) * -0x168);
      iVar6 = (int)sVar2;
      if (iVar6 < 0) {
        iVar6 = (int)(short)(sVar2 + 0x168);
      }
      sVar2 = func_0x0ca00de8(*(undefined1 *)(param_1 + 0x264),0,100,0,iVar6);
      sVar1 = sVar1 - sVar2;
      iVar6 = (int)sVar1;
      if (iVar6 < 0) {
        iVar6 = (int)(short)(sVar1 + 0x168);
      }
      func_0x0ca003f8((float)((int)fVar5 % 0x168 & 0xffff),iVar3);
      func_0x0ca00418((float)(longlong)iVar6,iVar3);
    }
  }
  return;
}


