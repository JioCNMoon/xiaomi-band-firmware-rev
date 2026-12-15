// FUN_0c9175f4 @ 0xc9175f4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9175f4(undefined4 param_1)

{
  code *pcVar1;
  undefined8 uStack_b0;
  undefined1 auStack_a4 [12];
  int iStack_98;
  int iStack_94;
  int iStack_90;
  undefined1 auStack_78 [68];
  
  func_0x0c596e18(auStack_78,0,0x40);
  uStack_b0 = FUN_0ca4fa14(0);
  func_0x0c596e18(auStack_a4,0,0x2c);
  pcVar1 = (code *)FUN_0c914f28();
  (*pcVar1)(&uStack_b0,auStack_a4);
  FUN_0ca46938(auStack_78,0x3f,0x2cc45c5c,
               (iStack_90 + 0x76c) * 10000 + iStack_94 * 100 + 100 + iStack_98);
  FUN_0ca4ef40(6,0,_FUN_0c91768c,_FUN_0c917688,0x2ce07fb4,auStack_78);
  FUN_0c917430(auStack_78,param_1,1);
  return;
}


