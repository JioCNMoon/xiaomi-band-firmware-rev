// FUN_0c9173cc @ 0xc9173cc  (thumb)

void FUN_0c9173cc(undefined4 param_1,int param_2)

{
  code *pcVar1;
  undefined8 uStack_50;
  undefined1 auStack_44 [12];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  
  uStack_50 = FUN_0ca4fa14(0);
  func_0x0c596e18(auStack_44,0,0x2c);
  pcVar1 = (code *)FUN_0c914f28();
  (*pcVar1)(&uStack_50,auStack_44);
  FUN_0ca46938(param_1,param_2 + -1,0x2cc45c5c,
               (iStack_30 + 0x76c) * 10000 + iStack_34 * 100 + 100 + iStack_38);
  return;
}


