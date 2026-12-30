// FUN_0c1c7352 @ 0xc1c7352  (thumb)

int FUN_0c1c7352(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  bool bVar5;
  
  if (param_1 == 1) {
    iVar1 = 0;
  }
  else {
    bVar5 = param_1 != 0x20;
    iVar1 = param_1 / 7 + 2;
    if (bVar5) {
      unaff_r4 = (iVar1 + param_1 * 2) * 2;
    }
    iVar2 = param_1 / 7 + 1;
    if (bVar5) {
      iVar4 = (unaff_r4 + 1) / (iVar2 * 2);
    }
    else {
      iVar4 = 0x1a;
    }
    if (bVar5) {
      iVar4 = iVar4 << 1;
    }
    iVar3 = param_1 * 4 + 10;
    for (; 0 < iVar2; iVar2 = iVar2 + -1) {
      param_2[iVar2] = (char)iVar3;
      iVar3 = iVar3 - iVar4;
    }
    *param_2 = 6;
  }
  return iVar1;
}


