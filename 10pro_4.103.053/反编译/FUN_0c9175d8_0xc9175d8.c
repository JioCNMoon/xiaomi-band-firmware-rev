// FUN_0c9175d8 @ 0xc9175d8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9175d8(undefined4 param_1,int param_2)

{
  code *pcVar1;
  undefined8 uStack_104;
  undefined1 auStack_f8 [12];
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  undefined1 auStack_cc [68];
  uint uStack_88;
  
  uStack_88 = (uint)*(byte *)(param_2 + 0x1f);
  func_0x0c596e18(auStack_cc,0,0x40);
  uStack_104 = FUN_0ca4fa14(0);
  func_0x0c596e18(auStack_f8,0,0x2c);
  pcVar1 = (code *)FUN_0c914f28();
  (*pcVar1)(&uStack_104,auStack_f8);
  FUN_0ca46938(auStack_cc,0x3f,0x2cc45c5c,
               (iStack_e4 + 0x76c) * 10000 + iStack_e8 * 100 + 100 + iStack_ec);
  FUN_0ca4ef40(6,0,_FUN_0c91768c,_FUN_0c917688,0x2ce07fb4,auStack_cc);
  FUN_0c917430(auStack_cc,param_1,1);
  return;
}


