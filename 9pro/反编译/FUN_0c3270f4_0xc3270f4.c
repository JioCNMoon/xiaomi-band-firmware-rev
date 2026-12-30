// FUN_0c3270f4 @ 0xc3270f4  (thumb)

uint FUN_0c3270f4(int param_1,code *param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  param_1 = param_1 + 0x24;
  sVar1 = *(short *)(*piRam200d513c + param_1 * 2);
  if (sVar1 == -1) {
    uVar3 = 1;
  }
  else {
    uVar3 = (uint)(ushort)(sVar1 + 1);
  }
  do {
    iVar2 = (*param_2)(uVar3);
    if (iVar2 == 0) {
      *(short *)(*piRam200d513c + param_1 * 2) = (short)uVar3;
      return uVar3;
    }
    bVar4 = uVar3 == 0xffff;
    if (bVar4) {
      uVar3 = 1;
    }
    else {
      uVar3 = uVar3 + 1;
    }
    if (!bVar4) {
      uVar3 = uVar3 & 0xffff;
    }
  } while (*(ushort *)(*piRam200d513c + param_1 * 2) != uVar3);
  return 0;
}


