// FUN_0c544cc8 @ 0xc544cc8  (thumb)

int FUN_0c544cc8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  uint auStack_268 [18];
  undefined1 auStack_220 [520];
  
  func_0x0c596e18(auStack_220,0,0x208);
  FUN_0ca4ecfc(auStack_220,param_1,0x100);
  iVar1 = FUN_0c54377c(auStack_220,0x401);
  if (-1 < iVar1) {
    iVar1 = FUN_0c543930(auStack_220,auStack_268);
    if ((iVar1 == 0x48) && (auStack_268[0] == 0x4c46544e)) {
      iVar2 = 0;
      while( true ) {
        uVar3 = FUN_0c543930(auStack_220,auStack_268,0x10);
        iVar1 = (int)uVar3;
        if (iVar1 < 0) break;
        if (iVar1 == 0) {
          FUN_0c543a2c(auStack_220);
          return iVar2;
        }
        iVar1 = FUN_0c5439b4(auStack_220,(int)((ulonglong)uVar3 >> 0x20),
                             (auStack_268[0] & 0xff) - 0x10,0,1);
        iVar2 = iVar2 + 1;
        if (iVar1 < 0) {
          FUN_0ca4ef40(3,0,0x2cc2bc00,0x2cdbb934,0x109,param_1);
          FUN_0c543a2c(auStack_220);
          return iVar1;
        }
      }
      FUN_0ca4ef40(3,0,0x2cc2bbd4,0x2cdbb934,0xfd,param_1,iVar1);
      FUN_0c543a2c(auStack_220);
    }
    else {
      FUN_0c543a2c(auStack_220);
      iVar1 = -0x87;
    }
  }
  return iVar1;
}


