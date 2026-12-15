// FUN_0cab221c @ 0xcab221c  (thumb)

int FUN_0cab221c(int param_1)

{
  ushort uVar1;
  int iVar2;
  ushort auStack_12 [3];
  
  uVar1 = *(ushort *)(param_1 + 0x10);
  auStack_12[0] = uVar1 & 0xf0;
  if (auStack_12[0] == 0x10) {
    if ((uVar1 & 0xf) != 0) {
      return 0;
    }
    iVar2 = FUN_0cabfba0();
    uVar1 = *(ushort *)(param_1 + 0x10);
    auStack_12[0] = uVar1 & 0xf0;
  }
  else {
    iVar2 = 0;
  }
  if ((uVar1 & 0xf0) == 0) {
    if ((uVar1 & 0xb) == 0) {
      FUN_0c1e7200(*(undefined2 *)(param_1 + 0xe),auStack_12);
      uVar1 = *(ushort *)(param_1 + 0x10);
      if (0x1f1 < auStack_12[0]) {
        auStack_12[0] = 0x1f2;
      }
      auStack_12[0] = auStack_12[0] - 3;
    }
    uVar1 = uVar1 & 0xf;
    if (uVar1 == 2) {
      auStack_12[0] = 0x3de;
    }
    else if (uVar1 == 1) {
      auStack_12[0] = 0x5da;
    }
    else if (uVar1 == 5) {
      auStack_12[0] = 0x5ac;
    }
    iVar2 = FUN_0cab16e0(*(undefined2 *)(param_1 + 0xe),0xcab1905,0xcab1d1d,auStack_12[0]);
    if (iVar2 == 0) {
      uVar1 = *(ushort *)(param_1 + 0x10) & 0xf;
      if (uVar1 == 1) {
        iVar2 = FUN_0cab1620(*(undefined2 *)(param_1 + 0xe),0xcab1a29);
        if (*(int *)(param_1 + 0x16c) == 0) {
          FUN_0c1e7328(param_1 + 0x16c,0xcab1a75);
        }
        uVar1 = *(ushort *)(param_1 + 0x10) & 0xf;
      }
      if (uVar1 == 5) {
        FUN_0cab165c(*(undefined2 *)(param_1 + 0xe),10,0x4040,3000);
      }
    }
  }
  return iVar2;
}


