// FUN_0c92f380 @ 0xc92f380  (thumb)

void FUN_0c92f380(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  char acStack_19 [5];
  
  iVar3 = iRam2011afa8;
  if ((iRam2011afa8 != 0) && (0 < *(int *)(iRam2011afa8 + 0xc0))) {
    if ((cRam2011aff0 == '\0') ||
       (iVar2 = (*pcRam2011b014)(0x2011affc), cVar1 = cRam2011afe8, 0 < iVar2)) {
      FUN_0ca6c144(1,0x2011afd0,0xc92f381,0,0x5dc,0);
      return;
    }
    if (cRam2011afe8 == '\0') {
      iVar2 = *(int *)(iVar3 + 0x10);
      (**(code **)(*(int *)(iVar2 + 8) + 0xc))(*(undefined4 *)(iVar2 + 4));
      iVar3 = *(int *)(iVar3 + 0x10);
      cRam2011afe8 = '\x01';
      pcVar4 = *(code **)(*(int *)(iVar3 + 8) + 0x28);
      if (pcVar4 != (code *)0x0) {
        acStack_19[0] = cVar1;
        iVar3 = (*pcVar4)(*(undefined4 *)(iVar3 + 4),acStack_19);
        if (iVar3 < 0) {
          FUN_0ca4ef40(3,0,0x2cce04a0);
        }
        else if (acStack_19[0] == '\0') {
          return;
        }
        FUN_0ca6c144(1,0x2011afb8,&UNK_0c92fc29,0,0,0);
      }
    }
  }
  return;
}


