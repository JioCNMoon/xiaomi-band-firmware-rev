// FUN_0c7505cc @ 0xc7505cc  (thumb)

void FUN_0c7505cc(uint param_1,uint param_2,int param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  undefined1 uStack_1b;
  short sStack_1a;
  
  if (piRam2013c118 == (int *)0x0) {
    return;
  }
  iVar5 = *piRam2013c118;
  uStack_1b = (undefined1)param_1;
  iVar4 = *(int *)(iVar5 + 0x50);
  if (iVar4 == 0) {
    return;
  }
  if ((uint)*(ushort *)(iVar4 + 8) != param_1 >> 0x10) {
    return;
  }
  if (*(char *)(iVar4 + 5) != '\x01') {
    return;
  }
  if (param_2 == 0) {
    param_2 = (uint)**(byte **)(param_3 + 8);
    puVar2 = (undefined1 *)FUN_0c72ad7c(iVar5 + 0x58,0,1,&uStack_1b);
    if (puVar2 != (undefined1 *)0x0) {
      bVar1 = puVar2[2];
      if (param_2 != 0) goto LAB_0c75067a;
      pcVar3 = *(code **)(puVar2 + 0xc);
      if ((bVar1 & 2) == 0) {
        puVar2[2] = bVar1 | 2;
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)(*(undefined1 *)(iVar4 + 4),bVar1 & 2,bVar1 & 2);
          pcVar3 = *(code **)(puVar2 + 0xc);
          goto LAB_0c75063a;
        }
        sStack_1a = 0;
LAB_0c7506be:
        status_init(*(undefined4 *)(puVar2 + 0x14));
        *(undefined4 *)(puVar2 + 0x14) = *(undefined4 *)(puVar2 + 0x1c);
      }
      else {
LAB_0c75063a:
        sStack_1a = 0;
        if ((pcVar3 == (code *)0x0) || ((*pcVar3)(*puVar2,1,&sStack_1a,2), sStack_1a == 0))
        goto LAB_0c7506be;
        status_init(*(undefined4 *)(puVar2 + 0x1c));
      }
      *(undefined4 *)(puVar2 + 0x1c) = 0;
      *(undefined1 *)(iVar4 + 6) = 1;
      goto LAB_0c75068c;
    }
LAB_0c7506d0:
    param_2 = 0x42;
  }
  else {
    puVar2 = (undefined1 *)FUN_0c72ad7c(iVar5 + 0x58,0,1,&uStack_1b);
    if (puVar2 == (undefined1 *)0x0) goto LAB_0c7506d0;
LAB_0c75067a:
    if (-1 < (int)((uint)(byte)puVar2[2] << 0x1e)) {
      FUN_0c74af94(puVar2,1);
    }
  }
  FUN_0c74f4fc(iVar4,param_2,1);
LAB_0c75068c:
  iVar4 = *(int *)(*piRam2013c118 + 0x50);
  while ((iVar4 != 0 &&
         (iVar4 = (**(code **)((uint)*(byte *)(iVar4 + 5) * 4 + 0x2cd9fed0))(), iVar4 != 0))) {
    iVar4 = *(int *)(*piRam2013c118 + 0x50);
  }
  return;
}


