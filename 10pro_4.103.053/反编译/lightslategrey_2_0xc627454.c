// lightslategrey_2 @ 0xc627454  (thumb)

uint lightslategrey_2(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = func_0x0c596100(param_1,0,0x14);
  iVar3 = *(int *)((param_2 + 0xa8) * 4 + 0x20106110);
  if (iVar3 == 0) {
    iVar6 = -iVar1;
  }
  else {
    iVar5 = 0;
    piVar4 = (int *)(param_2 * 0x58 + 0x20106144);
    do {
      piVar4 = piVar4 + 1;
      iVar6 = *piVar4 + iVar5;
      iVar5 = iVar6 + iVar1;
    } while (piVar4 != (int *)((param_2 * 0x16 + iVar3) * 4 + 0x20106144));
  }
  iVar1 = func_0x0c596100(param_1,0,0x10);
  iVar3 = func_0x0c596100(param_1,0,0x11);
  uVar2 = iVar3 + iVar6 + iVar1;
  return uVar2 & ~((int)uVar2 >> 0x1f);
}


