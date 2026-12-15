// lightslategrey @ 0xc627455  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint lightslategrey(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = func_0x0c596100(param_1,0,0x14);
  iVar3 = *(int *)(_DAT_0c6274c4 + (param_2 + 0xa8) * 4);
  if (iVar3 == 0) {
    iVar6 = -iVar1;
  }
  else {
    iVar5 = 0;
    piVar4 = (int *)(param_2 * 0x58 + _DAT_0c6274c4 + 0x34);
    do {
      piVar4 = piVar4 + 1;
      iVar6 = *piVar4 + iVar5;
      iVar5 = iVar6 + iVar1;
    } while (piVar4 != (int *)(_DAT_0c6274c4 + 0x34 + (param_2 * 0x16 + iVar3) * 4));
  }
  iVar1 = func_0x0c596100(param_1,0,0x10);
  iVar3 = func_0x0c596100(param_1,0,0x11);
  uVar2 = iVar3 + iVar6 + iVar1;
  return uVar2 & ~((int)uVar2 >> 0x1f);
}


