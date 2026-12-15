// FUN_0c9175dc @ 0xc9175dc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9175dc(undefined4 param_1,int param_2)

{
  code *pcVar1;
  undefined8 uStack_f8;
  undefined1 auStack_ec [12];
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  undefined1 auStack_c0 [68];
  uint uStack_7c;
  
  uStack_7c = (uint)*(byte *)(param_2 + 0x1f);
  func_0x0c596e18(auStack_c0,0,0x40);
  uStack_f8 = FUN_0ca4fa14(0);
  func_0x0c596e18(auStack_ec,0,0x2c);
  pcVar1 = (code *)FUN_0c914f28();
  (*pcVar1)(&uStack_f8,auStack_ec);
  FUN_0ca46938(auStack_c0,0x3f,0x2cc45c5c,
               (iStack_d8 + 0x76c) * 10000 + iStack_dc * 100 + 100 + iStack_e0);
  FUN_0ca4ef40(6,0,_FUN_0c91768c,_FUN_0c917688,0x2ce07fb4,auStack_c0);
  FUN_0c917430(auStack_c0,param_1,1);
  return;
}


