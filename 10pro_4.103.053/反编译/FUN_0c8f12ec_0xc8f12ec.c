// FUN_0c8f12ec @ 0xc8f12ec  (thumb)

void FUN_0c8f12ec(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_0c8fadf4();
  iVar2 = iRam20118708;
  if (*(int *)(iRam20118708 + 0x28c) == 1) {
    piVar1 = (int *)(iRam20118708 + 0x294);
    iVar4 = *(int *)(iRam20118708 + 0x298);
    *(int *)(iRam20118708 + 0x298) = iVar3;
    *(int *)(iVar2 + 0x294) = (*piVar1 - iVar4) + iVar3;
  }
  if (*(int *)(iVar2 + 0x290) == 1) {
    iVar4 = *(int *)(iVar2 + 0x2a0);
    *(int *)(iVar2 + 0x2a0) = iVar3;
    *(int *)(iVar2 + 0x29c) = (*(int *)(iVar2 + 0x29c) - iVar4) + iVar3;
  }
  if (*(int *)(iVar2 + 0x2a4) != 0) {
    iVar4 = *(int *)(iVar2 + 0x2ac);
    *(int *)(iVar2 + 0x2ac) = iVar3;
    *(int *)(iVar2 + 0x2a8) = (*(int *)(iVar2 + 0x2a8) - iVar4) + iVar3;
  }
  return;
}


