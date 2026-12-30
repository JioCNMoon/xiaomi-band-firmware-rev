// FUN_0c31fb84 @ 0xc31fb84  (thumb)

void FUN_0c31fb84(uint param_1,int param_2)

{
  undefined1 *puVar1;
  byte bVar2;
  int iVar3;
  undefined1 uStack_1a;
  byte bStack_19;
  
  uStack_1a = (undefined1)param_1;
  if (piRam200d4eac == (int *)0x0) {
    return;
  }
  iVar3 = *(int *)(*piRam200d4eac + 0x50);
  if (iVar3 == 0) {
    return;
  }
  if ((uint)*(ushort *)(iVar3 + 8) != param_1 >> 0x10) {
    return;
  }
  puVar1 = (undefined1 *)FUN_0c312630(*piRam200d4eac + 0x58,0,1,&uStack_1a);
  if (puVar1 == (undefined1 *)0x0) {
    return;
  }
  bStack_19 = *(char *)(iVar3 + 6) == '\x0e';
  bVar2 = bStack_19 * '\x02';
  if ((param_2 == 0) && ((puVar1[1] & 2) != bVar2)) {
    puVar1[1] = bVar2 | puVar1[1] & 0xfd;
    if (*(code **)(puVar1 + 0xc) != (code *)0x0) {
      (**(code **)(puVar1 + 0xc))(*puVar1,9,&bStack_19,1);
      bVar2 = bStack_19;
    }
  }
  bStack_19 = bVar2;
  if (*(char *)(iVar3 + 5) == '\x04') {
    if ((param_2 != 0) || (*(char *)(iVar3 + 6) == '\x0e')) {
LAB_0c31fc02:
      FUN_0c070790(*(undefined4 *)(puVar1 + 0x1c));
      *(undefined4 *)(puVar1 + 0x1c) = 0;
LAB_0c31fc1a:
      renderPage(iVar3,param_2,1);
      goto LAB_0c31fc3a;
    }
  }
  else {
    if (*(char *)(iVar3 + 5) == '\x03') {
      if ((param_2 == 0) && (0xef < *(byte *)(iVar3 + 4))) goto LAB_0c31fc36;
      goto LAB_0c31fc1a;
    }
    if (param_2 == 0) {
      if (*(char *)(iVar3 + 6) == '\x0e') goto LAB_0c31fc2e;
      bVar2 = *(byte *)(iVar3 + 7) & 0xfd | 4;
    }
    else {
      if (*(char *)(iVar3 + 6) != '\x0e') goto LAB_0c31fc02;
LAB_0c31fc2e:
      bVar2 = *(byte *)(iVar3 + 7) & 0xfb;
    }
    *(byte *)(iVar3 + 7) = bVar2;
  }
LAB_0c31fc36:
  *(undefined1 *)(iVar3 + 6) = 1;
LAB_0c31fc3a:
  FUN_0c31ecf4();
  return;
}


