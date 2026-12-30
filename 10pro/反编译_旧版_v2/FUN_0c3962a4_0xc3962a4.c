// FUN_0c3962a4 @ 0xc3962a4  (FUN_0c3a2658)

void FUN_0c3962a4(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iStack_14;
  
  if (param_2 == 0) {
    iStack_14 = 4;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2e0);
    if (iVar2 == 0x2a) {
      iStack_14 = 3;
    }
    else {
      iStack_14 = -((iVar2 << 0x1e) >> 0x1f);
      if (iVar2 << 0x1c < 0) {
        iStack_14 = iStack_14 + 1;
      }
      if (iVar2 << 0x1a < 0) {
        iStack_14 = iStack_14 + 1;
      }
    }
  }
  func_0x0c130d20(6,0x2cb76c0c,0x2cb767a4,iStack_14);
  uVar3 = (uint)uRam2cd464c8;
  uVar1 = func_0x0c2297a0(*(undefined4 *)(param_1 + 0x2e8),&iStack_14,uVar3);
  if (uVar1 != uVar3) {
    func_0x0c130d20(3,0x2cb76c28,0x2cb767a4,0xffffffff);
  }
  return;
}


