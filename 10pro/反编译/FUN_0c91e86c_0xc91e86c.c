// FUN_0c91e86c @ 0xc91e86c  (thumb)

void FUN_0c91e86c(int param_1,undefined4 param_2)

{
  short sVar1;
  undefined1 uVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  
  uVar4 = FUN_0c96fbec(param_2);
  if (100 < uVar4) {
    FUN_0c9089b4(1,0x2cca77ec,0x2cca77d4,uVar4);
  }
  uVar2 = FUN_0c96fe18(uVar4,0,100);
  iVar5 = *(int *)(param_1 + 0x270);
  *(undefined1 *)(param_1 + 0x264) = uVar2;
  if (iVar5 != 0) {
    if (*(char *)(param_1 + 0x265) == '\x01') {
      func_0x0ca010a8(iVar5,uVar2,0);
      return;
    }
    if (*(char *)(param_1 + 0x265) == '\x03') {
      if (0 < *(short *)(param_1 + 0x25c)) {
        func_0x0ca00360(iVar5,uVar2);
        return;
      }
      fVar6 = (float)func_0x0ca00660(iVar5);
      fVar7 = (float)func_0x0ca006a0(iVar5);
      iVar8 = (int)fVar6;
      sVar1 = (short)((int)fVar7 % 0x168);
      sVar3 = sVar1 - ((short)iVar8 +
                      ((short)((ulonglong)((longlong)iVar8 * 0xb60b60b7) >> 0x28) -
                      (short)(iVar8 >> 0x1f)) * -0x168);
      iVar8 = (int)sVar3;
      if (iVar8 < 0) {
        iVar8 = (int)(short)(sVar3 + 0x168);
      }
      sVar3 = func_0x0ca00de8(*(undefined1 *)(param_1 + 0x264),0,100,0,iVar8);
      sVar1 = sVar1 - sVar3;
      iVar8 = (int)sVar1;
      if (iVar8 < 0) {
        iVar8 = (int)(short)(sVar1 + 0x168);
      }
      func_0x0ca003f8((float)((int)fVar7 % 0x168 & 0xffff),iVar5);
      func_0x0ca00418((float)(longlong)iVar8,iVar5);
    }
  }
  return;
}


