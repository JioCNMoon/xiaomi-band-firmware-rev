// FUN_0c70d6c8 @ 0xc70d6c8  (thumb)

void FUN_0c70d6c8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 auStack_180 [2];
  undefined2 uStack_178;
  undefined1 uStack_174;
  
  FUN_0ca4ef40(6,0,0x2cc79eb0,0x2cc7b4b4);
  iVar1 = *(int *)(param_1 + 0x114);
  func_0x0c596e18(auStack_180,0,0x160);
  auStack_180[0] = 0x90a07;
  uStack_178 = 0xb;
  iVar2 = func_0x0c596660(0x70);
  if (iVar2 != 0) {
    uVar4 = (uint)*(ushort *)(iVar1 + 0xe);
    FUN_0ca4ef40(6,0,0x2cc7a84c,0x2cc7b4b4,0x2cdd5d74,uVar4);
    func_0x0c596e18(iVar2,0,0x70);
    if (*(short *)(iVar1 + 8) == 9) {
      if (*(short *)(iVar1 + 0xe) != 0) {
        iVar5 = 0;
        do {
          FUN_0ca46938(iVar2,100,0x2cbe8de4,*(undefined4 *)(*(int *)(iVar1 + 0x10) + iVar5 * 4));
          if (iRam2010a1d0 < 10) {
            iVar3 = FUN_0c70e478(iVar2);
            if (iVar3 == 0) goto LAB_0c70ec66;
          }
          else {
            FUN_0ca4ef40(3,0,0x2cc7a588,0x2cc7a564,0x2cdd5e54,uVar4);
LAB_0c70ec66:
            uStack_174 = 1;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)(uint)*(ushort *)(iVar1 + 0xe));
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc7a888,0x2cc7a4c0,0x2cdd5d74,uVar4);
      uStack_174 = 2;
    }
    FUN_0c8ee6ac(auStack_180,0);
    func_0x0c596b38(iVar2);
  }
  return;
}


