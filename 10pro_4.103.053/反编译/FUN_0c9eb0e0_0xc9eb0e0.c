// FUN_0c9eb0e0 @ 0xc9eb0e0  (thumb)

undefined4 FUN_0c9eb0e0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  
  if (param_1 != 0) {
    *(undefined2 *)(param_1 + 10) = 0;
    return 0;
  }
  uVar4 = FUN_0ca3dfe4(0x2ccf6dc0,0x196);
  puVar3 = (undefined1 *)((ulonglong)uVar4 >> 0x20);
  iVar1 = *(int *)((int)uVar4 + 0x5c);
  if (iVar1 == 0) {
    FUN_0ca3dfe4(0x2ccf6dc0,0x17c,0);
  }
  else {
    iVar2 = FUN_0c9ea91c(*(undefined2 *)(iVar1 + 10));
    if (iVar2 != 0) {
      *puVar3 = 8;
      FUN_0ca4ecfc(puVar3 + 1,iVar2,0x60);
      *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
      return 0;
    }
  }
  return 0xfffffffe;
}


