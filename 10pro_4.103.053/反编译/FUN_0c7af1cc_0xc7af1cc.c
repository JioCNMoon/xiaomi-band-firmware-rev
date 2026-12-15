// FUN_0c7af1cc @ 0xc7af1cc  (thumb)

void FUN_0c7af1cc(void)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  int iStack_14;
  
  puVar2 = (ushort *)func_0x0c597408();
  if (puVar2 == (ushort *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc9abd4,0x2cc93848,0x2cde47dc);
  }
  else {
    uVar4 = (uint)*puVar2;
    if (puVar2[1] != uVar4) {
      FUN_0c8a1664(*(undefined4 *)(puVar2 + 8));
      uVar1 = FUN_0ca4803c();
      uVar4 = (uint)uVar1;
    }
    FUN_0c8a1664(*(undefined4 *)(puVar2 + 10));
    uVar3 = FUN_0ca4803c();
    iStack_14 = uVar4 * 1000 + (uVar3 & 0xffff) * 10;
    (**(code **)(*(int *)(iRam20112088 + 0xc) + 0xc))(*(int *)(iRam20112088 + 0xc),&iStack_14);
  }
  return;
}


