// FUN_0cabaffc @ 0xcabaffc  (thumb)

void FUN_0cabaffc(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_2a8 [12];
  undefined2 uStack_29c;
  int iStack_298;
  undefined2 uStack_294;
  undefined1 auStack_292 [34];
  undefined1 auStack_270 [256];
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined1 uStack_164;
  undefined1 uStack_163;
  undefined2 *puStack_160;
  
  uVar1 = FUN_0caaf2b4(0x2cd0bc7c);
  if (2 < uVar1) {
    FUN_0c1e805c(0x2cd0c0a8,0x2ce46db0,param_3);
  }
  func_0x0cbbb388(auStack_292,param_2,0x10);
  uStack_294 = 0x10;
  func_0x0cbbb510(auStack_170,0,0x160);
  auStack_170[0] = 0x180116;
  puStack_160 = &uStack_294;
  uStack_168 = 3;
  uStack_164 = 3;
  uStack_163 = (undefined1)param_3;
  func_0x0cbbb510(auStack_270,0,0x100);
  FUN_0caa9eb8(auStack_2a8,auStack_270,0x100);
  iVar2 = FUN_0caaa5ec(auStack_2a8,0x2ce42a40,auStack_170);
  if (iVar2 == 0) {
    iVar2 = FUN_0caaf2b4(0x2cd0bc7c);
    if (iVar2 != 0) {
      if (iStack_298 == 0) {
        iStack_298 = 0x2cbccee8;
      }
      FUN_0c1e805c(0x2cd0bf8c,iStack_298);
      return;
    }
  }
  else {
    iVar2 = FUN_0cab3534(*(undefined2 *)(param_1 + 0xe),auStack_270,uStack_29c,0,0);
    if (iVar2 == 0) {
      uVar1 = FUN_0caaf2b4(0x2cd0bc7c);
      if (2 < uVar1) {
        FUN_0c1e805c(0x2cd0c104);
        return;
      }
    }
    else {
      iVar3 = FUN_0caaf2b4(0x2cd0bc7c);
      if (iVar3 != 0) {
        FUN_0c1e805c(0x2cd0c0d0,iVar2);
      }
    }
  }
  return;
}


