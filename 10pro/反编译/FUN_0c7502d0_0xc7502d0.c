// FUN_0c7502d0 @ 0xc7502d0  (thumb)

void FUN_0c7502d0(uint param_1,int param_2)

{
  undefined1 *puVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  byte bStack_22;
  undefined1 auStack_21 [5];
  
  auStack_21[0] = (undefined1)param_1;
  if (piRam2013c118 == (int *)0x0) {
    return;
  }
  iVar5 = *(int *)(*piRam2013c118 + 0x50);
  if (iVar5 == 0) {
    return;
  }
  if ((uint)*(ushort *)(iVar5 + 8) != param_1 >> 0x10) {
    return;
  }
  puVar1 = (undefined1 *)FUN_0c72ad7c(*piRam2013c118 + 0x58,0,1,auStack_21);
  if (puVar1 == (undefined1 *)0x0) {
    return;
  }
  cVar2 = *(char *)(iVar5 + 6);
  bStack_22 = cVar2 == '\x0e';
  bVar3 = bStack_22 * '\x02';
  if (param_2 == 0) {
    if ((puVar1[1] & 2) == bVar3) {
      bStack_22 = bVar3;
      if (*(char *)(iVar5 + 5) == '\x04') goto LAB_0c7503be;
      if (*(char *)(iVar5 + 5) != '\x03') goto LAB_0c750394;
LAB_0c7503d2:
      if (*(byte *)(iVar5 + 4) < 0xf0) goto LAB_0c75032c;
    }
    else {
      puVar1[1] = bVar3 | puVar1[1] & 0xfd;
      if (*(code **)(puVar1 + 0xc) == (code *)0x0) {
        cVar2 = *(char *)(iVar5 + 5);
        bStack_22 = bVar3;
      }
      else {
        (**(code **)(puVar1 + 0xc))(*puVar1,9,&bStack_22,1);
        cVar2 = *(char *)(iVar5 + 5);
      }
      if (cVar2 != '\x04') {
        if (cVar2 != '\x03') {
          cVar2 = *(char *)(iVar5 + 6);
LAB_0c750394:
          bVar4 = *(byte *)(iVar5 + 7);
          if (cVar2 == '\x0e') goto LAB_0c7503b0;
          bVar4 = bVar4 & 0xfd | 4;
          goto LAB_0c7503a2;
        }
        goto LAB_0c7503d2;
      }
      cVar2 = *(char *)(iVar5 + 6);
LAB_0c7503be:
      if (cVar2 == '\x0e') goto LAB_0c7503da;
    }
    *(undefined1 *)(iVar5 + 6) = 1;
  }
  else {
    bStack_22 = bVar3;
    if (*(char *)(iVar5 + 5) != '\x04') {
      if (*(char *)(iVar5 + 5) == '\x03') {
LAB_0c75032c:
        FUN_0c74f4fc(iVar5,param_2,1);
        goto LAB_0c750336;
      }
      if (cVar2 == '\x0e') {
        bVar4 = *(byte *)(iVar5 + 7);
LAB_0c7503b0:
        bVar4 = bVar4 & 0xfb;
LAB_0c7503a2:
        *(byte *)(iVar5 + 7) = bVar4;
        *(undefined1 *)(iVar5 + 6) = 1;
        goto LAB_0c750336;
      }
    }
LAB_0c7503da:
    status_init(*(undefined4 *)(puVar1 + 0x1c));
    *(undefined4 *)(puVar1 + 0x1c) = 0;
    FUN_0c74f4fc(iVar5,param_2,1);
  }
LAB_0c750336:
  iVar5 = *(int *)(*piRam2013c118 + 0x50);
  while ((iVar5 != 0 &&
         (iVar5 = (**(code **)((uint)*(byte *)(iVar5 + 5) * 4 + 0x2cd9fed0))(), iVar5 != 0))) {
    iVar5 = *(int *)(*piRam2013c118 + 0x50);
  }
  return;
}


