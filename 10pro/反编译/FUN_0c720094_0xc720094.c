// FUN_0c720094 @ 0xc720094  (thumb)

void FUN_0c720094(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_298 [12];
  undefined2 uStack_28c;
  int iStack_288;
  undefined2 uStack_284;
  undefined1 auStack_282 [34];
  undefined1 auStack_260 [256];
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  undefined1 uStack_154;
  undefined1 uStack_153;
  undefined2 *puStack_150;
  
  uVar1 = FUN_0c714708(0x2cc26c9c);
  if (2 < uVar1) {
    FUN_0c6427d0(0x2cc270a8,0x2cd9e960,param_3);
  }
  func_0x0c4c8db0(auStack_282,param_2,0x10);
  uStack_284 = 0x10;
  func_0x0c4c8980(auStack_160,0,0x150);
  auStack_160[0] = 0x180116;
  puStack_150 = &uStack_284;
  uStack_158 = 3;
  uStack_154 = 3;
  uStack_153 = (undefined1)param_3;
  func_0x0c4c8980(auStack_260,0,0x100);
  FUN_0c70f540(auStack_298,auStack_260,0x100);
  iVar2 = FUN_0c70fc74(auStack_298,0x2cd9a76c,auStack_160);
  if (iVar2 == 0) {
    iVar2 = FUN_0c714708(0x2cc26c9c);
    if (iVar2 != 0) {
      if (iStack_288 == 0) {
        iStack_288 = 0x2cb77080;
      }
      FUN_0c6427d0(0x2cc26fac,iStack_288);
      return;
    }
  }
  else {
    iVar2 = FUN_0c718698(*(undefined2 *)(param_1 + 0xe),auStack_260,uStack_28c,0,0);
    if (iVar2 == 0) {
      uVar1 = FUN_0c714708(0x2cc26c9c);
      if (2 < uVar1) {
        FUN_0c6427d0(0x2cc27104);
        return;
      }
    }
    else {
      iVar3 = FUN_0c714708(0x2cc26c9c);
      if (iVar3 != 0) {
        FUN_0c6427d0(0x2cc270d0,iVar2);
      }
    }
  }
  return;
}


