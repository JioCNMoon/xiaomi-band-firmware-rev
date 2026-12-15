// FUN_0c9175e4 @ 0xc9175e4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9175e4(undefined4 param_1)

{
  code *pcVar1;
  undefined8 uStack_ec;
  undefined1 auStack_e0 [12];
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  undefined1 auStack_b4 [68];
  
  func_0x0c596e18(auStack_b4,0,0x40);
  uStack_ec = FUN_0ca4fa14(0);
  func_0x0c596e18(auStack_e0,0,0x2c);
  pcVar1 = (code *)FUN_0c914f28();
  (*pcVar1)(&uStack_ec,auStack_e0);
  FUN_0ca46938(auStack_b4,0x3f,0x2cc45c5c,
               (iStack_cc + 0x76c) * 10000 + iStack_d0 * 100 + 100 + iStack_d4);
  FUN_0ca4ef40(6,0,_FUN_0c91768c,_FUN_0c917688,0x2ce07fb4,auStack_b4);
  FUN_0c917430(auStack_b4,param_1,1);
  return;
}


