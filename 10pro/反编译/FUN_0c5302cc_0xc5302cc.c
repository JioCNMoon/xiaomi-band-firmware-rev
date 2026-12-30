// FUN_0c5302cc @ 0xc5302cc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5302cc(void)

{
  int iVar1;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [184];
  
  FUN_0c130d20(6,0x2cbcb4a4,0x2cbcb1b8,0x2cd2ed10);
  func_0x0c4c8980(auStack_c0,0,0xb8);
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_c8 = 0;
  uStack_c4 = 0;
  ROW_REVERSE(&uStack_d0);
  iVar1 = func_0x0c4c9518(&uStack_d0,_FUN_0c5303a8);
  if ((iVar1 == 0) || (iVar1 = func_0x0c4c9518(&uStack_d0,0x2cb8634c), iVar1 == 0)) {
    uRam201195c0 = true;
  }
  else {
    iVar1 = func_0x0c4c9518(&uStack_d0,0x2cb8633c);
    uRam201195c0 = iVar1 == 0;
  }
  FUN_0c9d989c(auStack_c0,0x20001);
  FUN_0c9d987c(auStack_c0,1);
  FUN_0c9d8dcc(auStack_c0,0xffffffff);
  FUN_0c9d9994(auStack_c0,0x2cbcb4c4,0x2cb84214,0);
  FUN_0c9d8d44(auStack_c0,&UNK_0c5eff45);
  FUN_0c9d8d54(auStack_c0,&UNK_0c5efeb9);
  FUN_0c9d8cc4(auStack_c0,&UNK_0c5f0149);
  FUN_0c9d98bc(auStack_c0);
  FUN_0c9d8dec(auStack_c0,1);
  FUN_0c9d8e34(auStack_c0,1);
  FUN_0c9d8e7c(auStack_c0);
  return;
}


