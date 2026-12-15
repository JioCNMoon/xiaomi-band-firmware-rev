// FUN_0c6273f0 @ 0xc6273f0  (thumb)

uint FUN_0c6273f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = func_0x0c596100(param_1,0,0x14);
  iVar2 = FUN_0c889dc4(param_1);
  if (iVar2 < 1) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    piVar4 = (int *)(param_2 * 0x58 + 0x20106144);
    do {
      piVar4 = piVar4 + 1;
      iVar5 = iVar5 + *piVar4 + iVar1;
    } while (piVar4 != (int *)((param_2 * 0x16 + iVar2) * 4 + 0x20106144));
  }
  iVar1 = func_0x0c597318(param_1);
  uVar3 = (iVar1 - *(int *)(param_1 + 0x54c)) + iVar5;
  return uVar3 & ~((int)uVar3 >> 0x1f);
}


