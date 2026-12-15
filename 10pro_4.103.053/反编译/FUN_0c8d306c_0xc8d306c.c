// FUN_0c8d306c @ 0xc8d306c  (thumb)

undefined4 FUN_0c8d306c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9c204,0x2cc66bd0,0x2cdffd94);
  }
  else if (*(int *)(param_1 + 0x30) != 0) {
    uVar3 = FUN_0c8fd8bc();
    piVar4 = *(int **)(param_1 + 0x30);
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    iVar5 = *piVar4;
    if (iVar5 != 0) {
      iVar7 = piVar4[1];
      if ((uVar3 < 0x23) && (0 < iVar5)) {
        iVar6 = 0;
        iVar2 = iVar7;
        do {
          iVar1 = iVar6 * 8;
          iVar6 = iVar6 + 1;
          if (*(byte *)(iVar7 + iVar1) == uVar3) {
            return *(undefined4 *)(iVar2 + 4);
          }
          iVar2 = iVar2 + 8;
        } while (iVar5 != iVar6);
      }
      return *(undefined4 *)(iVar7 + 4);
    }
    return 0;
  }
  return 0;
}


