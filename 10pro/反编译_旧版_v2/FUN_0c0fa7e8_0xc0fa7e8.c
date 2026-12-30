// FUN_0c0fa7e8 @ 0xc0fa7e8  (FUN_0c3a2658)

int FUN_0c0fa7e8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  short *psVar4;
  int iStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  sVar1 = *(short *)(param_1 + 0xc);
  *(short *)(param_1 + 0xc) = sVar1 + -1;
  if (1 < sVar1) {
    return param_1;
  }
  if (*(int *)(param_4 + 4) == 0) {
    iVar3 = func_0x0c0fa0a8();
    return iVar3;
  }
  func_0x0c124180(0x2cb25960,0x3a,0);
  iStack_34 = *(int *)(unaff_r4 + unaff_r5);
  if (iStack_34 == 0) {
    return -2;
  }
  puStack_30 = (undefined4 *)0x0;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 1;
  iVar3 = func_0x0c0fad48(&iStack_34);
  puVar2 = puStack_30;
  if (-1 < iVar3) {
    if (puStack_30 != (undefined4 *)0x0) {
      if (iStack_2c == 0) {
        if (iStack_28 == 0) {
          func_0x0c124180(0x2cb25988,0x5f);
          return -0x10;
        }
        *(undefined4 *)(iStack_28 + 8) = puStack_30[1];
      }
      else {
        *(undefined4 *)(iStack_2c + 4) = puStack_30[1];
      }
      *puStack_30 = 0;
      puStack_30[1] = 0;
      psVar4 = (short *)(puStack_30 + 3);
      *psVar4 = *psVar4 + -1;
      if (iStack_20 != 0) {
        func_0x0c138ff8();
      }
      if (*psVar4 != 0) {
        return -0x10;
      }
      if (puVar2[1] == 0) {
        func_0x0c0fa0a8(puVar2);
        return 0;
      }
      func_0x0c124180(0x2cb25988,0x96);
    }
    func_0x0c124180(0x2cb25988,0x50,puVar2);
    return -2;
  }
  if (iStack_20 != 0) {
    func_0x0c138ff8();
  }
  return -2;
}


