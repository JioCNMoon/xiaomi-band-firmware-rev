// FUN_0c31fd24 @ 0xc31fd24  (thumb)

void FUN_0c31fd24(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  bool bVar5;
  undefined1 auStack_19 [5];
  
  if (param_2 == 0) {
    param_2 = (uint)**(byte **)(param_3 + 8);
  }
  if (piRam200d4eac != (int *)0x0) {
    iVar4 = *(int *)(*piRam200d4eac + 0x50);
    if ((iVar4 != 0) && ((uint)*(ushort *)(iVar4 + 8) == param_1 >> 0x10)) {
      auStack_19[0] = (undefined1)param_1;
      iVar1 = FUN_0c312630(*piRam200d4eac + 0x58,0,1,auStack_19);
      if ((iVar1 != 0) && (param_2 != 0)) {
        if (*(char *)(iVar4 + 5) == '\a') {
          bVar2 = *(byte *)(iVar1 + 2) | 4;
        }
        else {
          bVar2 = *(byte *)(iVar1 + 2) | 1;
        }
        *(byte *)(iVar1 + 2) = bVar2;
      }
      cVar3 = *(char *)(iVar4 + 5);
      bVar5 = cVar3 == '\x01';
      if (bVar5) {
        cVar3 = '\x04';
      }
      if (bVar5) {
        *(char *)(iVar4 + 6) = cVar3;
      }
      FUN_0c31ecf4();
    }
  }
  return;
}


