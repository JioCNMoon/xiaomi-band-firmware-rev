// FUN_0c7602a0 @ 0xc7602a0  (thumb)

void FUN_0c7602a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)FUN_0c72c094(param_3);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    iVar2 = FUN_0c75e204(*(undefined2 *)(puVar1 + 1));
    for (iVar3 = *(int *)(*piRam2013c3bc + 0x20);
        (iVar3 != 0 && (*(short *)(iVar3 + 6) != *(short *)((int)puVar1 + 6)));
        iVar3 = *(int *)(iVar3 + -4)) {
    }
    FUN_0c7601c8(iVar3,iVar2,0,0xc2);
    if (iVar2 != 0) {
      FUN_0c75f188(iVar2);
    }
  }
  return;
}


