// dump_stackinfo_2 @ 0xc70f700  (thumb)

void dump_stackinfo_2(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 auStack_d8 [196];
  
  FUN_0ca4ef40(6,0,0x2cc7ac54,0x2cc7b4b4,0x2cdd6014);
  func_0x0c596e18(auStack_d8,0,0xc0);
  if (*param_1 == '\0') {
    FUN_0ca46938(auStack_d8,0xc0,0x2cbe8de4,param_1 + 0x80);
    iVar1 = func_0x0c596660(0xac);
  }
  else {
    FUN_0ca46938(auStack_d8,0xc0,0x2cbe8de4,param_1);
    iVar1 = func_0x0c596660(0xac);
  }
  if (iVar1 != 0) {
    func_0x0c595e30(iVar1,param_1,0xac);
    uVar3 = FUN_0c8a24e8(0x23,1,0);
    uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    FUN_0c8a2504(0x2010a288,uVar2,(int)uVar3,uVar2);
    uVar2 = FUN_0ca41974(0x2cc7a0a4);
    FUN_0c8a2574(0x2010a288,uVar2);
    FUN_0c8a2534(0x2010a288,auStack_d8);
    uVar2 = FUN_0ca41974(0x2cc7a0b4);
    FUN_0c8a2524(0x2010a288,uVar2);
    FUN_0c8a2594(0x2010a288,0x2cc7abc8);
    FUN_0c8a2584(0x2010a288,0x2cc7abc8);
    FUN_0c8a25b4(0x2010a288,0xc70f3d5);
    FUN_0c8a25c4(0x2010a288,1);
    FUN_0c8a25fc(0x2010a288,iVar1);
    FUN_0c8a261c(0x2010a288,0xc70f40d);
    FUN_0c8a262c(0x2010a288,0xc70f3ad);
    FUN_0c8a2768(0x2010a288);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc7ac7c,0x2cc7b4b4,0x2cdd6014);
  return;
}


