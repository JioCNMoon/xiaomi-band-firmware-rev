// FUN_0c23f1b8 @ 0xc23f1b8  (thumb)

int FUN_0c23f1b8(int param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar5;
  undefined1 *puVar4;
  
  iVar1 = func_0x0c4c85b0();
  if (iVar1 == 0) {
    puVar2 = (undefined1 *)(*pcRam200c9ae4)(0x2cb31d9c);
    iVar1 = 0;
    if (puVar2 == (undefined1 *)0x0) {
      return 0x1b;
    }
  }
  else {
    iVar1 = iVar1 * 2;
    puVar2 = (undefined1 *)(*pcRam200c9af0)(iVar1);
    if (puVar2 == (undefined1 *)0x0) {
      return 0x1b;
    }
    puVar5 = (undefined1 *)(param_1 + -1);
    puVar4 = puVar2;
    do {
      puVar3 = puVar4 + 2;
      puVar5 = puVar5 + 1;
      *puVar4 = *puVar5;
      puVar4[1] = 0;
      puVar4 = puVar3;
    } while (puVar3 != puVar2 + iVar1);
  }
  iVar1 = FUN_0c250ae0(param_2,puVar2,iVar1);
  if (iVar1 == 0) {
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined1 *)(param_2 + 0x14) = 0;
  }
  (*pcRam200c9aec)(puVar2);
  return iVar1;
}


