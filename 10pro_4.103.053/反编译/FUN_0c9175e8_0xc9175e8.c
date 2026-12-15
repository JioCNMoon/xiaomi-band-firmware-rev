// FUN_0c9175e8 @ 0xc9175e8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9175e8(undefined4 param_1)

{
  code *pcVar1;
  undefined8 uStack_dc;
  undefined1 auStack_d0 [12];
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined1 auStack_a4 [68];
  
  func_0x0c596e18(auStack_a4,0,0x40);
  uStack_dc = FUN_0ca4fa14(0);
  func_0x0c596e18(auStack_d0,0,0x2c);
  pcVar1 = (code *)FUN_0c914f28();
  (*pcVar1)(&uStack_dc,auStack_d0);
  FUN_0ca46938(auStack_a4,0x3f,0x2cc45c5c,
               (iStack_bc + 0x76c) * 10000 + iStack_c0 * 100 + 100 + iStack_c4);
  FUN_0ca4ef40(6,0,_FUN_0c91768c,_FUN_0c917688,0x2ce07fb4,auStack_a4);
  FUN_0c917430(auStack_a4,param_1,1);
  return;
}


