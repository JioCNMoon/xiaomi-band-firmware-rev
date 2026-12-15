// FUN_0c752894 @ 0xc752894  (thumb)

void FUN_0c752894(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = func_0x0c597408();
  cVar1 = cRam2010d33c;
  if (((iVar2 != 0) && (iVar4 = *(int *)(iVar2 + 0x34), iVar4 != 0)) &&
     (*(short *)(param_1 + 8) == 4)) {
    if (cRam2010d33c == '\0') {
      uVar5 = *(uint *)(iVar2 + 4);
      cRam2010d33c = 1;
      iVar2 = func_0x0c596de8(iVar4);
      iVar3 = func_0x0c596fa0(iVar4);
      FUN_0c752814(*(int *)(iVar4 + 0x1c) + (iVar2 >> 1),*(int *)(iVar4 + 0x20) + (iVar3 >> 1),
                   uVar5 >> 0x10,0);
      cRam2010d33c = cVar1;
      return;
    }
  }
  return;
}


