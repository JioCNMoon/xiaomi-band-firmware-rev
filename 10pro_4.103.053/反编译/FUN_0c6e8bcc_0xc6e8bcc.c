// FUN_0c6e8bcc @ 0xc6e8bcc  (thumb)

void FUN_0c6e8bcc(int param_1)

{
  int iVar1;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  int iStack_164;
  undefined4 uStack_20;
  int iStack_1c;
  char acStack_18 [8];
  
  if (param_1 == 0) {
    uStack_20 = 0x2cdd4154;
    iStack_1c = 0x2cd15bb4;
    FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c);
    return;
  }
  uStack_20 = 0x2cdd4154;
  iStack_1c = param_1;
  FUN_0ca4ef40(6,0,0x2cc7467c,0x2cc0608c);
  FUN_0c9005fc(acStack_18,1);
  if (acStack_18[0] != '\x02') {
    uStack_20 = 0x2cdd4154;
    iStack_1c = param_1;
    FUN_0ca4ef40(6,0,0x2cc746a0,0x2cc74620);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc74634,0x2cc74620,0x2cdd4154,param_1);
  func_0x0c596e18(auStack_170,0,0x160);
  auStack_170[0] = 0x91007;
  uStack_168 = 0x10;
  iStack_164 = param_1;
  iVar1 = FUN_0c8ee6ac(auStack_170,0);
  if (iVar1 == 0) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc74658,0x2cc74620,0x2cdd4154,param_1);
  return;
}


