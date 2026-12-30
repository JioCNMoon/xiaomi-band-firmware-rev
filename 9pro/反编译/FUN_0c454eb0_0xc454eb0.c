// FUN_0c454eb0 @ 0xc454eb0  (thumb)

void FUN_0c454eb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_1dc [2];
  undefined2 uStack_1da;
  undefined4 uStack_1d8;
  undefined1 uStack_1d4;
  undefined1 auStack_1d3 [6];
  undefined1 uStack_1cd;
  undefined1 auStack_1cc [64];
  undefined1 uStack_18c;
  undefined4 uStack_188;
  undefined1 auStack_118 [256];
  
  func_0x0c4349c0(auStack_1dc,0,0xc4);
  uStack_1da = 0x801;
  uStack_1d4 = 1;
  func_0x0c4349f0(auStack_1d3,param_1,6);
  uStack_1cd = 1;
  uVar1 = func_0x0c434888(param_2);
  func_0x0c4349f0(auStack_1cc,param_2,uVar1);
  uStack_1d8 = 0x10101;
  uStack_18c = 1;
  uStack_188 = param_4;
  iVar2 = bg_grad(9,0xb,auStack_1dc,0xc4,auStack_118,0x100);
  if (iVar2 != 0) {
    FUN_0c454e8c(auStack_118,iVar2);
  }
  return;
}


