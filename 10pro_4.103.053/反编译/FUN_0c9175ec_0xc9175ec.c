// FUN_0c9175ec @ 0xc9175ec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9175ec(undefined4 param_1)

{
  code *pcVar1;
  undefined8 uStack_d0;
  undefined1 auStack_c4 [12];
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  undefined1 auStack_98 [68];
  
  func_0x0c596e18(auStack_98,0,0x40);
  uStack_d0 = FUN_0ca4fa14(0);
  func_0x0c596e18(auStack_c4,0,0x2c);
  pcVar1 = (code *)FUN_0c914f28();
  (*pcVar1)(&uStack_d0,auStack_c4);
  FUN_0ca46938(auStack_98,0x3f,0x2cc45c5c,
               (iStack_b0 + 0x76c) * 10000 + iStack_b4 * 100 + 100 + iStack_b8);
  FUN_0ca4ef40(6,0,_FUN_0c91768c,_FUN_0c917688,0x2ce07fb4,auStack_98);
  FUN_0c917430(auStack_98,param_1,1);
  return;
}


