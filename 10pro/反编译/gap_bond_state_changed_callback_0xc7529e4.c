// gap_bond_state_changed_callback @ 0xc7529e4  (FUN_0c3a2658)

void gap_bond_state_changed_callback(undefined4 param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 auStack_1c [2];
  
  func_0x0c72a0f0(0x2cc81438);
  piVar2 = piRam2013c11c;
  uVar1 = uRam2013c2a8 & 0x300;
  uRam2013c2a8 = uRam2013c2a8 & 0xfffffcff;
  if (uVar1 == 0) {
    param_2 = 1;
  }
  if (piRam2013c11c != (int *)0x0) {
    if (*piRam2013c11c == 0) {
      auStack_1c[0] = 1;
      iVar3 = func_0x0c72ad7c(0x2013c11c,0,4,auStack_1c);
      if (iVar3 != 0) {
        func_0x0c72ad28(0x2013c11c,iVar3);
        func_0x0c780c60(iVar3 + -8);
        if (piRam2013c11c != (int *)0x0) {
          func_0x0c72a0f0(0x2cc81470);
          return;
        }
      }
    }
    else {
      func_0x0c72acd0(0x2013c11c);
      func_0x0c780c60(piVar2 + -2);
    }
  }
  iVar3 = func_0x0c72ac14(8);
  *(int *)(iVar3 + 4) = param_2 + -1;
  func_0x0c72ac34(0x2013c11c,iVar3);
  func_0x0c72a0f0(0x2cc81454);
  if (*(int *)(iVar3 + 4) == 0) {
    func_0x0c750e88(0x2013c11c,&UNK_0c8135b5);
    return;
  }
  func_0x0c7515d4(0);
  func_0x0c751dc8(0xff,&UNK_0c812de9);
  return;
}


