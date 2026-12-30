// FUN_0c3c0e70 @ 0xc3c0e70  (thumb)

void FUN_0c3c0e70(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  
  if (param_3 <= param_2) {
    return;
  }
  if (*(char *)(param_1 + 0x92) == '\0') {
    FUN_0c3bdf02();
    return;
  }
  cVar1 = (char)param_2;
  if (*(short *)(param_1 + 0x80) < param_2) {
    if (param_2 < *(short *)(param_1 + 0x82)) goto LAB_0c3c0eb6;
    sVar4 = (short)param_2 + (*(ushort *)(param_1 + 0x98) >> 1);
    iVar5 = (int)sVar4;
    iVar2 = param_3;
    if (param_3 <= iVar5) {
      iVar2 = param_3 + -1;
    }
    if (iVar5 < param_3) {
      *(short *)(param_1 + 0x82) = sVar4;
    }
    if (param_3 <= iVar5) {
      *(short *)(param_1 + 0x82) = (short)iVar2;
    }
    sVar4 = (*(short *)(param_1 + 0x82) - *(ushort *)(param_1 + 0x98)) + 1;
    *(short *)(param_1 + 0x80) = sVar4;
    *(char *)(param_1 + 0xb5) = cVar1 - (char)sVar4;
  }
  else {
    uVar3 = (short)param_2 - (*(ushort *)(param_1 + 0x98) >> 1);
    uVar3 = uVar3 & ~((short)uVar3 >> 0x1f);
    *(ushort *)(param_1 + 0x80) = uVar3;
    *(ushort *)(param_1 + 0x82) = (*(ushort *)(param_1 + 0x98) - 1) + uVar3;
    *(char *)(param_1 + 0xb5) = cVar1 - (char)uVar3;
  }
  FUN_0c3c0e3a();
LAB_0c3c0eb6:
  *(undefined2 *)(param_1 + 0xb6) = 0x80;
  *(char *)(param_1 + 0xb5) = cVar1 - (char)*(undefined2 *)(param_1 + 0x80);
  *(undefined2 *)(param_1 + 0xb8) = *(undefined2 *)(param_1 + 0xa2);
  FUN_0c3be0e4(param_1);
  return;
}


