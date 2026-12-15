// FUN_0c912248 @ 0xc912248  (thumb)

void FUN_0c912248(int param_1)

{
  undefined4 uVar1;
  undefined1 uStack_1a4;
  char cStack_1a3;
  undefined1 auStack_1a2 [4];
  undefined2 uStack_19e;
  undefined1 auStack_dc [2];
  undefined2 uStack_da;
  undefined1 auStack_d8 [200];
  
  func_0x0c596e18(auStack_1a2,0,0xc6);
  cStack_1a3 = '\x03' - (char)param_1;
  auStack_dc[0] = 9;
  uStack_da = 0xb;
  uStack_19e = 0x301;
  uStack_1a4 = 1;
  uVar1 = 0x2cce1888;
  func_0x0c595e30(auStack_d8,&uStack_1a4,200);
  if (param_1 != 0) {
    uVar1 = 0x2cbe98d4;
  }
  FUN_0ca4ef40(6,0,0x2ccda1a4,0x2ccda198,0x2ce067f4,uVar1);
  FUN_0c8ee76c(auStack_dc,0);
  return;
}


