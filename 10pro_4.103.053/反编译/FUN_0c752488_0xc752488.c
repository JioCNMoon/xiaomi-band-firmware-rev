// FUN_0c752488 @ 0xc752488  (thumb)

void FUN_0c752488(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined1 auStack_274 [4];
  undefined2 uStack_270;
  undefined2 uStack_26e;
  uint uStack_268;
  undefined1 *puStack_25c;
  undefined1 *puStack_250;
  undefined1 auStack_248 [280];
  undefined1 auStack_130 [284];
  
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc52ce0,0);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    iVar2 = FUN_0c1ff808(iVar1,0x2cc881fc);
    if ((iVar2 == 0) || (iVar3 = FUN_0c200298(), iVar3 == 0)) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined2 *)(iVar2 + 0x18);
    }
    FUN_0c1feff0(iVar1);
  }
  func_0x0c596e18(auStack_274,0,0x2c);
  uStack_268 = (uint)bRam2010d33e;
  uStack_26e = 0xf;
  uStack_270 = uVar4;
  func_0x0c596e18(auStack_248,0,0x118);
  func_0x0c596e18(auStack_130,0,0x118);
  FUN_0c9042c0(1,0,auStack_274,auStack_248,auStack_130,1);
  puStack_25c = auStack_248;
  puStack_250 = auStack_130;
  (*pcRam200eae9c)(auStack_274);
  return;
}


