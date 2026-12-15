// FUN_0caade5c @ 0xcaade5c  (thumb)

void FUN_0caade5c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_310 [12];
  undefined2 uStack_304;
  int iStack_300;
  undefined2 uStack_2fc;
  undefined1 auStack_2fa [130];
  undefined1 auStack_278 [256];
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  undefined1 uStack_16c;
  undefined1 uStack_16b;
  undefined2 *puStack_168;
  
  uVar1 = FUN_0caaf2b4(0x2cd06eb8);
  if (2 < uVar1) {
    FUN_0c1e805c(0x2cd06ec8,0x2ce461a8,param_4);
  }
  func_0x0cbbb388(auStack_2fa,param_2,param_3);
  uStack_2fc = (undefined2)param_3;
  func_0x0cbbb510(auStack_178,0,0x160);
  uStack_170 = 3;
  auStack_178[0] = 0x180116;
  puStack_168 = &uStack_2fc;
  uStack_16c = 2;
  uStack_16b = (undefined1)param_4;
  func_0x0cbbb510(auStack_278,0,0x100);
  FUN_0caa9eb8(auStack_310,auStack_278,0x100);
  iVar2 = FUN_0caaa5ec(auStack_310,0x2ce42a40,auStack_178);
  if ((iVar2 == 0) && (iVar2 = FUN_0caaf2b4(0x2cd06eb8), iVar2 != 0)) {
    if (iStack_300 == 0) {
      iStack_300 = 0x2cbccee8;
    }
    FUN_0c1e805c(0x2cd06ef0,iStack_300);
  }
  iVar2 = FUN_0cab3534(*(undefined2 *)(param_1 + 0xe),auStack_278,uStack_304,0,0);
  if (iVar2 == 0) {
    uVar1 = FUN_0caaf2b4(0x2cd06eb8);
    if (2 < uVar1) {
      FUN_0c1e805c(0x2cd06f48);
      return;
    }
  }
  else {
    iVar2 = FUN_0caaf2b4(0x2cd06eb8);
    if (iVar2 != 0) {
      FUN_0c1e805c(0x2cd06f18,1);
      return;
    }
  }
  return;
}


