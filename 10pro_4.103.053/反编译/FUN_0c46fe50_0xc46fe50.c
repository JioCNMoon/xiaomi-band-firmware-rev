// FUN_0c46fe50 @ 0xc46fe50  (thumb)

void FUN_0c46fe50(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  
  iVar3 = *(int *)(param_1 + 0xc0);
  if (iVar3 != 0) {
    if (*(char *)(param_1 + 0xb5) == '\x01') {
      (*(code *)0x1c06c549)(iVar3,*(undefined1 *)(param_1 + 0xb4),0);
      return;
    }
    if (*(char *)(param_1 + 0xb5) == '\x03') {
      if (*(short *)(param_1 + 0xac) < 1) {
        fVar4 = (float)func_0x0c596b10(iVar3);
        fVar5 = (float)func_0x0c597528(iVar3);
        iVar6 = (int)fVar4;
        sVar1 = (short)((int)fVar5 % 0x168);
        sVar2 = sVar1 - ((short)iVar6 +
                        ((short)((ulonglong)((longlong)iVar6 * 0xb60b60b7) >> 0x28) -
                        (short)(iVar6 >> 0x1f)) * -0x168);
        iVar6 = (int)sVar2;
        if (iVar6 < 0) {
          iVar6 = (int)(short)(sVar2 + 0x168);
        }
        sVar2 = func_0x0c596828(*(undefined1 *)(param_1 + 0xb4),0,100,0,iVar6);
        sVar1 = sVar1 - sVar2;
        iVar6 = (int)sVar1;
        if (iVar6 < 0) {
          iVar6 = (int)(short)(sVar1 + 0x168);
        }
        func_0x0c5969a0((float)((int)fVar5 % 0x168 & 0xffff),iVar3);
        (*(code *)0x1c069bc9)((float)(longlong)iVar6,iVar3);
        return;
      }
      (*(code *)0x1c06ada9)(iVar3,*(undefined1 *)(param_1 + 0xb4));
      return;
    }
  }
  return;
}


