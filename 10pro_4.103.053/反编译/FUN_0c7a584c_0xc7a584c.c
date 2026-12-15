// FUN_0c7a584c @ 0xc7a584c  (thumb)

void FUN_0c7a584c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_d8 [8];
  undefined1 uStack_d0;
  
  iVar1 = FUN_0c8fc9d4();
  if (iVar1 == 2) {
    func_0x0c596e18(auStack_d8,0,200);
    uStack_d0 = 2;
    auStack_d8[0] = 8;
    FUN_0c903338(auStack_d8);
    FUN_0ca4ef40(6,0,0x2cc9961c,0x2cc966e4,0x2cde34e0);
  }
  else {
    FUN_0ca4ef40(4,0,0x2cc99644,0x2cc966e4,0x2cde34e0);
  }
  if (param_2 != 0) {
    *(bool *)param_2 = iVar1 == 2;
  }
  return;
}


