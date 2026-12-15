// FUN_0c7cbee4 @ 0xc7cbee4  (thumb)

void FUN_0c7cbee4(void)

{
  byte bVar1;
  int iVar2;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_18;
  
  iVar2 = FUN_0c7cc768();
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x20) != 0)) {
    FUN_0c77d768(0x2cc7fbd4);
    func_0x0c597748(*(undefined4 *)(iVar2 + 0x20));
    bVar1 = *(byte *)(iVar2 + 0xe8);
    *(undefined4 *)(iVar2 + 0x20) = 0;
    FUN_0c77d974(0x12);
    FUN_0c77d974(0x10);
    if (4 < bVar1 - 6) {
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc909bc,0x2cca1904,0x2cddd918,3);
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_38 = 3;
    uStack_36 = 0xf;
    (*pcRam200eae90)(auStack_3c);
    return;
  }
  uStack_18 = 0x2cde6438;
  FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc9a444);
  return;
}


