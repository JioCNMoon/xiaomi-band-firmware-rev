// FUN_0c0c6384 @ 0xc0c6384  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c0c6384(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_118 [256];
  
  if (param_1 == 0) {
    FUN_0c0a9fa0(3,0x2cb8b7fc,0x25e,0x2cd1ab44,0x2cb348d4,0x2cb41aa0);
    FUN_0c0a8480();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0x0c0c7e28(auStack_118,0,0x100);
  uVar1 = func_0x0c0c7ea0(auStack_118,0x100,param_2,param_3);
  if (0xff < uVar1) {
    uVar2 = FUN_0c0adaa8(uVar1 + 1);
    func_0x0c0c7ea0(uVar2,uVar1 + 1,param_2,param_3);
    FUN_0c0bc478(param_1,uVar2);
    FUN_0c0adae4(uVar2);
    return;
  }
  FUN_0c0bc478(param_1,auStack_118);
  return;
}


