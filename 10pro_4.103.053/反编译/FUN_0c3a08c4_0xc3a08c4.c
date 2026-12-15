// FUN_0c3a08c4 @ 0xc3a08c4  (thumb)

undefined1 * FUN_0c3a08c4(undefined4 param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_2 + 0x14) + 8;
  puVar1 = (undefined1 *)FUN_0ca57fd4(iVar3);
  if (puVar1 == (undefined1 *)0x0) {
    FUN_0c3a0318(3,0x2cc0acc0,0x2cc0aeac,0x22e);
    puVar1 = (undefined1 *)0xfffffff8;
    puVar2 = (undefined1 *)0x0;
  }
  else {
    func_0x0c596e18(puVar1,0,iVar3);
    *(undefined4 *)(puVar1 + 4) = 1;
    puVar2 = puVar1 + 8;
    *puVar1 = 0;
  }
  *(undefined4 *)(puVar1 + 4) = 1;
  *puVar1 = 2;
  return puVar2;
}


