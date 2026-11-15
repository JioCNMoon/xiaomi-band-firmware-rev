//  @ 0xc455218  (thumb)

void FUN_0c455218(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_1dc [2];
  undefined1 uStack_1da;
  undefined1 uStack_1d9;
  undefined2 uStack_1d8;
  undefined2 uStack_1d6;
  undefined1 uStack_1d4;
  undefined1 auStack_1d3 [6];
  undefined1 uStack_1cd;
  undefined1 auStack_1cc [180];
  undefined1 auStack_118 [260];
  
  func_0x0c4349c0(auStack_1dc,0,0xc4);
  uStack_1da = 1;
  uStack_1d4 = 1;
  uStack_1d9 = param_3;
  func_0x0c4349f0(auStack_1d3,param_1,6);
  uStack_1d6 = 1;
  iVar1 = func_0x0c0e8fc0(param_1,0);
  if (iVar1 != 0) {
    iVar2 = func_0x0c434888(iVar1 + 0xe);
    if (iVar2 != 0) {
      uStack_1cd = 1;
      func_0x0c0675c0(auStack_1cc,iVar1 + 0xe,0x3f);
    }
  }
  iVar1 = func_0x0c0e8f18();
  if ((iVar1 == 0) || (iVar1 = func_0x0c3451cc(param_1,0x200ba49e), iVar1 != 0)) {
    uStack_1d8 = 0x201;
  }
  iVar1 = func_0x0c3b5020(9,0xb,auStack_1dc,0xc4,auStack_118,0x100);
  if (iVar1 != 0) {
    FUN_0c454e8c(auStack_118,iVar1);
  }
  return;
}


