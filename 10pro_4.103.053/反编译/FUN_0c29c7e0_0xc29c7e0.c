// FUN_0c29c7e0 @ 0xc29c7e0  (thumb)

int FUN_0c29c7e0(int param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar5;
  undefined1 *puVar4;
  
  iVar1 = func_0x0c5975d8();
  if (iVar1 < 0) {
    return 0x1b;
  }
  if (iVar1 == 0) {
    puVar2 = (undefined1 *)(*pcRam200d300c)(0x2ccef414);
    iVar1 = 0;
    if (puVar2 == (undefined1 *)0x0) {
      return 0x1b;
    }
  }
  else {
    iVar1 = iVar1 * 2;
    puVar2 = (undefined1 *)(*pcRam200d3018)(iVar1);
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
  iVar1 = FUN_0c2ae088(param_2,puVar2,iVar1);
  if (iVar1 == 0) {
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined1 *)(param_2 + 0x14) = 0;
  }
  (*pcRam200d3014)(puVar2);
  return iVar1;
}


