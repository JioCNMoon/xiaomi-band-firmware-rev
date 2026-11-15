// FUN_0c7bea6c @ 0xc7bea6c  (FUN_0c3a2658)

void FUN_0c7bea6c(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  if (*param_1 == 0x2cda33a0) {
    func_0x0c2cd664();
    return;
  }
  uVar2 = 0xc7bea89;
  piVar1 = (int *)func_0x0c124180(0x2cc8f1a0,0x11,0);
  puStack_10 = &stack0xfffffff8;
  uStack_c = uVar2;
  if (*piVar1 == 0x2cda33a0) {
    func_0x0c2cdef8();
    return;
  }
  uVar2 = 0;
  uVar3 = 0xc7beaad;
  uVar4 = func_0x0c124180(0x2cc8f1a0,0x17,0);
  func_0x0c2cecec(0x2cda33a0,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar2,&puStack_10,uVar3);
  return;
}


