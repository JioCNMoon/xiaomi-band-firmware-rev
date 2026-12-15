// FUN_0c1e9140 @ 0xc1e9140  (thumb)

char FUN_0c1e9140(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 in_r3;
  undefined1 auStack_2e4 [12];
  char cStack_2d8;
  undefined2 uStack_2a8;
  undefined4 uStack_10;
  
  uStack_10 = in_r3;
  FUN_0c1de050();
  uVar2 = FUN_0c1de54c();
  uVar3 = FUN_0c1d9c60();
  FUN_0c34ae0c(uVar3,uVar2);
  uVar3 = func_0x0c5975d8(uVar2);
  FUN_0ca545a4(uVar2,uVar3);
  FUN_0c54c4dc(0x2cbd06e8,uVar2);
  uVar2 = FUN_0c1d9c60();
  FUN_0c34aef8(uVar2,0x280704);
  uVar2 = FUN_0c1d9c60();
  FUN_0c34af48(uVar2,3);
  iVar4 = FUN_0c1d9c60();
  if (iVar4 != 0) {
    uStack_2a8 = 0x100;
    cVar1 = FUN_0c34ba98(iVar4,auStack_2e4,0x3e);
    if (cVar1 == '\0') {
      cVar1 = cStack_2d8;
    }
    return cVar1;
  }
  return '\a';
}


