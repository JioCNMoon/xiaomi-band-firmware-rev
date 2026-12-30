// FUN_0c5fc21c @ 0xc5fc21c  (thumb)

void FUN_0c5fc21c(undefined4 param_1,int param_2)

{
  code *pcVar1;
  undefined8 uStack_50;
  undefined1 auStack_44 [12];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  
  uStack_50 = FUN_0c131664(0);
  func_0x0c4c8980(auStack_44,0,0x2c);
  pcVar1 = (code *)FUN_0c5f9d1c();
  (*pcVar1)(&uStack_50,auStack_44);
  FUN_0c12a8bc(param_1,param_2 + -1,0x2cc021ac,0x2cc02190,
     (iStack_30 + 0x76c) * 10000 + iStack_34 * 100 + 100 + iStack_38);
  return;
}


