// FUN_0c0839b2 @ 0xc0839b2  (thumb)

int FUN_0c0839b2(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_1c0 [20];
  undefined4 uStack_1ac;
  undefined1 auStack_1a8 [16];
  undefined2 auStack_198 [2];
  undefined4 uStack_194;
  undefined2 auStack_118 [64];
  undefined2 auStack_98 [64];
  
  func_0x0c4349c0(auStack_98,0,0x80);
  auStack_98[0] = 2;
  func_0x0c4349c0(auStack_118,0,0x80);
  auStack_118[0] = 2;
  func_0x0c4349c0(auStack_198,0,0x80);
  uStack_194 = *param_2;
  auStack_198[0] = 2;
  if ((param_1 == 0) || (iVar1 = FUN_0c2ff13c(2,6,0), iVar1 < 0)) {
    iVar2 = -1;
  }
  else {
    FUN_0c0669c8(auStack_1c0,param_1,0x10);
    uStack_1ac = 2;
    func_0x0c4349f0(auStack_1a8,param_2,4);
    iVar2 = FUN_0c2fe1b4(iVar1,0x704,auStack_1c0);
    if (iVar2 == 0) {
      FUN_0c064702(iVar1,auStack_98,auStack_118);
      iVar2 = FUN_0c0646b0(iVar1,auStack_98,auStack_118,auStack_198);
    }
    FUN_0c2fdba4(iVar1);
  }
  return iVar2;
}


