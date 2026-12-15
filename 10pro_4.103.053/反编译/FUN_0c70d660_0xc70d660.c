// FUN_0c70d660 @ 0xc70d660  (thumb)

void FUN_0c70d660(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 auStack_188 [2];
  undefined2 uStack_180;
  undefined1 uStack_17c;
  
  FUN_0ca4ef40(6,0,0x2cc79e78,0x2cc7b4b4);
  iVar1 = *(int *)(param_1 + 0x114);
  FUN_0c70e3c4();
  func_0x0c596e18(auStack_188,0,0x160);
  auStack_188[0] = 0x90c07;
  uStack_180 = 0xb;
  iVar2 = func_0x0c596660(0x70);
  if (iVar2 != 0) {
    uVar4 = (uint)*(ushort *)(iVar1 + 0xe);
    FUN_0ca4ef40(6,0,0x2cc7a8ec,0x2cc7b4b4,0x2cdd5d18,uVar4);
    func_0x0c596e18(iVar2,0,0x70);
    if (*(short *)(iVar1 + 8) == 9) {
      if (*(short *)(iVar1 + 0xe) != 0) {
        iVar5 = 0;
        do {
          FUN_0ca46938(iVar2,100,0x2cbe8de4,*(undefined4 *)(*(int *)(iVar1 + 0x10) + iVar5 * 4));
          iVar3 = iVar5;
          iVar6 = iVar2;
          FUN_0ca4ef40(6,0,0x2cc7a92c,0x2cc7b4b4,0x2cdd5d18,iVar5,iVar2);
          if (iRam2010a1d0 < 10) {
            iVar3 = FUN_0c70e478(iVar2);
            if (iVar3 == 0) goto LAB_0c70eec6;
          }
          else {
            FUN_0ca4ef40(3,0,0x2cc7a588,0x2cc7a564,0x2cdd5e54,iVar3,iVar6);
LAB_0c70eec6:
            uStack_17c = 1;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)(uint)*(ushort *)(iVar1 + 0xe));
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc7a888,0x2cc7a4c0,0x2cdd5d18,uVar4);
      uStack_17c = 2;
    }
    FUN_0c8ee6ac(auStack_188,0);
    func_0x0c596b38(iVar2);
  }
  return;
}


