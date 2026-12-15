// FUN_0c70f2cc @ 0xc70f2cc  (thumb)

void FUN_0c70f2cc(undefined4 param_1,int param_2)

{
  undefined1 auStack_bc [127];
  undefined1 uStack_3d;
  undefined1 auStack_3c [32];
  undefined4 uStack_1c;
  undefined1 uStack_18;
  int iStack_14;
  
  FUN_0ca4ef40(6,0,0x2cc7aa38,0x2cc7b4b4,0x2cdd5f9c);
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc7b4b4,0x2cdd5f9c,0x2ccd9bf8);
    return;
  }
  iRam2010a280 = param_2;
  FUN_0c70d5f0();
  func_0x0c596e18(auStack_bc,0,0xac);
  uStack_3d = 0x31;
  iStack_14 = func_0x0c596660(1000);
  if (iStack_14 != 0) {
    uStack_18 = 1;
    uStack_1c = 1;
    FUN_0c70e8b8();
    FUN_0ca4ef40(6,0,0x2cc7a1c8,0x2cc7b4b4,0x2cdd5f9c,auStack_3c,auStack_bc,uStack_1c);
    dump_tasks_2(auStack_bc);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc7aa5c,0x2cc7b4b4,0x2cdd5f9c);
  stack_dump_2();
  return;
}


