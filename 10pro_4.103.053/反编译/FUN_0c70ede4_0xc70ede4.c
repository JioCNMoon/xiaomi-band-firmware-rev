// FUN_0c70ede4 @ 0xc70ede4  (thumb)

void FUN_0c70ede4(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 auStack_188 [2];
  undefined2 uStack_180;
  undefined1 uStack_17c;
  
  FUN_0c70e3c4();
  func_0x0c596e18(auStack_188,0,0x160);
  auStack_188[0] = 0x90c07;
  uStack_180 = 0xb;
  iVar1 = func_0x0c596660(0x70);
  if (iVar1 != 0) {
    uVar3 = (uint)*(ushort *)(param_1 + 0xe);
    FUN_0ca4ef40(6,0,0x2cc7a8ec,0x2cc7b4b4,0x2cdd5d18,uVar3);
    func_0x0c596e18(iVar1,0,0x70);
    if (*(short *)(param_1 + 8) == 9) {
      if (*(short *)(param_1 + 0xe) != 0) {
        iVar4 = 0;
        do {
          FUN_0ca46938(iVar1,100,0x2cbe8de4,*(undefined4 *)(*(int *)(param_1 + 0x10) + iVar4 * 4));
          iVar2 = iVar4;
          iVar5 = iVar1;
          FUN_0ca4ef40(6,0,0x2cc7a92c,0x2cc7b4b4,0x2cdd5d18,iVar4,iVar1);
          if (iRam2010a1d0 < 10) {
            iVar2 = FUN_0c70e478(iVar1);
            if (iVar2 == 0) goto LAB_0c70eec6;
          }
          else {
            FUN_0ca4ef40(3,0,0x2cc7a588,0x2cc7a564,0x2cdd5e54,iVar2,iVar5);
LAB_0c70eec6:
            uStack_17c = 1;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0xe));
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc7a888,0x2cc7a4c0,0x2cdd5d18,uVar3);
      uStack_17c = 2;
    }
    FUN_0c8ee6ac(auStack_188,0);
    func_0x0c596b38(iVar1);
  }
  return;
}


