// FUN_0c713274 @ 0xc713274  (thumb)

void FUN_0c713274(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_300 [12];
  undefined2 uStack_2f4;
  int iStack_2f0;
  undefined2 uStack_2ec;
  undefined1 auStack_2ea [130];
  undefined1 auStack_268 [256];
  undefined4 auStack_168 [2];
  undefined2 uStack_160;
  undefined1 uStack_15c;
  undefined1 uStack_15b;
  undefined2 *puStack_158;
  
  uVar1 = FUN_0c714708(0x2cc21c88);
  if (2 < uVar1) {
    FUN_0c6427d0(0x2cc21c98,0x2cd9dd58,param_4);
  }
  func_0x0c4c8db0(auStack_2ea,param_2,param_3);
  uStack_2ec = (undefined2)param_3;
  func_0x0c4c8980(auStack_168,0,0x150);
  uStack_160 = 3;
  auStack_168[0] = 0x180116;
  puStack_158 = &uStack_2ec;
  uStack_15c = 2;
  uStack_15b = (undefined1)param_4;
  func_0x0c4c8980(auStack_268,0,0x100);
  FUN_0c70f540(auStack_300,auStack_268,0x100);
  iVar2 = FUN_0c70fc74(auStack_300,0x2cd9a76c,auStack_168);
  if ((iVar2 == 0) && (iVar2 = FUN_0c714708(0x2cc21c88), iVar2 != 0)) {
    if (iStack_2f0 == 0) {
      iStack_2f0 = 0x2cb77080;
    }
    FUN_0c6427d0(0x2cc21cc0,iStack_2f0);
  }
  iVar2 = FUN_0c718698(*(undefined2 *)(param_1 + 0xe),auStack_268,uStack_2f4,0,0);
  if (iVar2 == 0) {
    uVar1 = FUN_0c714708(0x2cc21c88);
    if (2 < uVar1) {
      FUN_0c6427d0(0x2cc21d18);
      return;
    }
  }
  else {
    iVar2 = FUN_0c714708(0x2cc21c88);
    if (iVar2 != 0) {
      FUN_0c6427d0(0x2cc21ce8,1);
      return;
    }
  }
  return;
}


