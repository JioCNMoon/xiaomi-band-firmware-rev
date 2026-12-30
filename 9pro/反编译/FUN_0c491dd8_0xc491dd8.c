// FUN_0c491dd8 @ 0xc491dd8  (thumb)

int FUN_0c491dd8(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  
  cVar1 = *param_1;
  if ((cVar1 != 'V' && cVar1 != 'r') && (cVar1 != 'K')) {
    if (cVar1 != 'D') {
      return 0;
    }
    iVar2 = (byte)param_1[1] - 0x77;
    uVar3 = (byte)param_1[1] & 0xdf;
    bVar6 = 0x4e < uVar3;
    bVar4 = uVar3 == 0x4f;
    if (!bVar4) {
      bVar6 = iVar2 != 0;
    }
    bVar5 = iVar2 == 1;
    if (!bVar6 || (bVar4 || bVar5)) {
      iVar2 = 1;
    }
    if (bVar6 && (!bVar4 && !bVar5)) {
      iVar2 = 0;
    }
    return iVar2;
  }
  return 1;
}


