// FUN_0c504818 @ 0xc504818  (thumb)

void FUN_0c504818(void)

{
  int iVar1;
  int *piVar2;
  
  FUN_0c130d20(6,0x2cb8e960,0x2cb7aa24,0x2cd2c2b4);
  FUN_0c504794();
  iVar1 = FUN_0c3ff4a4();
  if ((iVar1 == 0) && (iRam201172bc == 0)) {
    iRam201172bc = FUN_0c9e5078(0x2cd4650c,0,&UNK_0c5c35bd);
  }
  iVar1 = FUN_0c9e5078(0x2cd113cc,0,&UNK_0c5c3b59);
  if (iVar1 != 0) {
    piVar2 = (int *)func_0x0c4c91a0(0x200d81a8);
    if (piVar2 == (int *)0x0) {
      FUN_0c130d20(3,0x2cb8d17c,0x2cbbfc40,0x2cd2c298);
      FUN_0c9e5108(iVar1);
    }
    else {
      *piVar2 = iVar1;
    }
    return;
  }
  FUN_0c130d20(3,0x2cb8d198,0x2cbbfc40,0x2cd2c298,0x2cd113cc);
  return;
}


