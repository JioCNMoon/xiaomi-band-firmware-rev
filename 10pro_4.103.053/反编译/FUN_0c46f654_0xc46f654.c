// FUN_0c46f654 @ 0xc46f654  (thumb)

void FUN_0c46f654(int param_1,undefined4 param_2)

{
  short sVar1;
  undefined1 uVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  
  uVar4 = FUN_0c4abaac(param_2);
  if (100 < uVar4) {
    FUN_0c45f594(1,0x2cc1d2c4,0x2cc1d2ac,uVar4);
  }
  uVar2 = FUN_0c4abce0(uVar4,0,100);
  iVar5 = *(int *)(param_1 + 0xc0);
  *(undefined1 *)(param_1 + 0xb4) = uVar2;
  if (iVar5 != 0) {
    if (*(char *)(param_1 + 0xb5) == '\x01') {
      (*(code *)0x1c06c549)(iVar5,uVar2,0);
      return;
    }
    if (*(char *)(param_1 + 0xb5) == '\x03') {
      if (*(short *)(param_1 + 0xac) < 1) {
        fVar6 = (float)func_0x0c596b10(iVar5);
        fVar7 = (float)func_0x0c597528(iVar5);
        iVar8 = (int)fVar6;
        sVar1 = (short)((int)fVar7 % 0x168);
        sVar3 = sVar1 - ((short)iVar8 +
                        ((short)((ulonglong)((longlong)iVar8 * 0xb60b60b7) >> 0x28) -
                        (short)(iVar8 >> 0x1f)) * -0x168);
        iVar8 = (int)sVar3;
        if (iVar8 < 0) {
          iVar8 = (int)(short)(sVar3 + 0x168);
        }
        sVar3 = func_0x0c596828(*(undefined1 *)(param_1 + 0xb4),0,100,0,iVar8);
        sVar1 = sVar1 - sVar3;
        iVar8 = (int)sVar1;
        if (iVar8 < 0) {
          iVar8 = (int)(short)(sVar1 + 0x168);
        }
        func_0x0c5969a0((float)((int)fVar7 % 0x168 & 0xffff),iVar5);
        (*(code *)0x1c069bc9)((float)(longlong)iVar8,iVar5);
        return;
      }
      (*(code *)0x1c06ada9)(iVar5,uVar2);
      return;
    }
  }
  return;
}


