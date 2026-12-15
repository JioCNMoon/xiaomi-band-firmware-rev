// FUN_0c9175f0 @ 0xc9175f0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9175f0(undefined4 param_1)

{
  code *pcVar1;
  undefined8 uStack_c0;
  undefined1 auStack_b4 [12];
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined1 auStack_88 [68];
  
  func_0x0c596e18(auStack_88,0,0x40);
  uStack_c0 = FUN_0ca4fa14(0);
  func_0x0c596e18(auStack_b4,0,0x2c);
  pcVar1 = (code *)FUN_0c914f28();
  (*pcVar1)(&uStack_c0,auStack_b4);
  FUN_0ca46938(auStack_88,0x3f,0x2cc45c5c,
               (iStack_a0 + 0x76c) * 10000 + iStack_a4 * 100 + 100 + iStack_a8);
  FUN_0ca4ef40(6,0,_FUN_0c91768c,_FUN_0c917688,0x2ce07fb4,auStack_88);
  FUN_0c917430(auStack_88,param_1,1);
  return;
}


