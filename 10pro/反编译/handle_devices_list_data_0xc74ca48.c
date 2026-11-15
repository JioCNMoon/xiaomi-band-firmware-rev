// handle_devices_list_data @ 0xc74ca48  (FUN_0c3a2658)

void handle_devices_list_data(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  bool bVar5;
  undefined1 auStack_19 [5];
  
  if (param_2 == 0) {
    param_2 = (uint)**(byte **)(param_3 + 8);
  }
  if (piRam2013c118 != (int *)0x0) {
    iVar4 = *(int *)(*piRam2013c118 + 0x50);
    if ((iVar4 != 0) && ((uint)*(ushort *)(iVar4 + 8) == param_1 >> 0x10)) {
      auStack_19[0] = (undefined1)param_1;
      iVar1 = func_0x0c72ad7c(*piRam2013c118 + 0x58,0,1,auStack_19);
      if ((iVar1 != 0) && (param_2 != 0)) {
        if (*(char *)(iVar4 + 5) == '\a') {
          bVar3 = *(byte *)(iVar1 + 2) | 4;
        }
        else {
          bVar3 = *(byte *)(iVar1 + 2) | 1;
        }
        *(byte *)(iVar1 + 2) = bVar3;
      }
      cVar2 = *(char *)(iVar4 + 5);
      bVar5 = cVar2 == '\x01';
      if (bVar5) {
        cVar2 = '\x04';
      }
      if (bVar5) {
        *(char *)(iVar4 + 6) = cVar2;
      }
      iVar4 = *(int *)(*piRam2013c118 + 0x50);
      while ((iVar4 != 0 &&
             (iVar4 = (**(code **)((uint)*(byte *)(iVar4 + 5) * 4 + 0x2cd9fed0))(), iVar4 != 0))) {
        iVar4 = *(int *)(*piRam2013c118 + 0x50);
      }
    }
  }
  return;
}


