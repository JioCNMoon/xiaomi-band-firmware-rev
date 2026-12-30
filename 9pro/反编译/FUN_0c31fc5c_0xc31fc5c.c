// FUN_0c31fc5c @ 0xc31fc5c  (thumb)

void FUN_0c31fc5c(uint param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  uStack_1a = (undefined1)param_1;
  if (piRam200d4eac == (int *)0x0) {
    return;
  }
  iVar2 = *(int *)(*piRam200d4eac + 0x50);
  if (iVar2 == 0) {
    return;
  }
  if ((uint)*(ushort *)(iVar2 + 8) != param_1 >> 0x10) {
    return;
  }
  puVar1 = (undefined1 *)FUN_0c312630(*piRam200d4eac + 0x58,0,1,&uStack_1a);
  if (puVar1 == (undefined1 *)0x0) {
    return;
  }
  uStack_19 = *(char *)(iVar2 + 6) == '\a';
  if ((param_2 == 0) && (uStack_19 != (puVar1[1] & 1))) {
    puVar1[1] = uStack_19 | puVar1[1] & 0xfe;
    if (*(code **)(puVar1 + 0xc) != (code *)0x0) {
      (**(code **)(puVar1 + 0xc))(*puVar1,4,&uStack_19,1);
    }
  }
  if (*(char *)(iVar2 + 5) != '\x04') {
    if (*(char *)(iVar2 + 5) == '\0') {
      if ((param_2 == 0) && (0xef < *(byte *)(iVar2 + 4))) {
LAB_0c31fce2:
        *(undefined1 *)(iVar2 + 6) = 1;
        goto LAB_0c31fce6;
      }
    }
    else if (*(char *)(iVar2 + 6) != '\a') {
      if ((param_2 != 0) && (puVar3 = *(undefined4 **)(iVar2 + 0xc), puVar3 != (undefined4 *)0x0)) {
        FUN_0c070790(*(undefined4 *)(puVar1 + 0x1c));
        *(undefined4 *)(puVar1 + 0x1c) = 0;
        *puVar3 = 0;
        if (0xfb < *(ushort *)(puVar3 + 2)) {
          *(ushort *)(puVar3 + 1) = *(ushort *)(puVar3 + 2);
        }
        if (0xfb < *(ushort *)((int)puVar3 + 10)) {
          *(ushort *)((int)puVar3 + 6) = *(ushort *)((int)puVar3 + 10);
        }
      }
      goto LAB_0c31fce2;
    }
  }
  renderPage(iVar2,param_2,1);
LAB_0c31fce6:
  FUN_0c31ecf4();
  return;
}


