// FUN_0c90306c @ 0xc90306c  (thumb)

void FUN_0c90306c(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_1c8 [424];
  undefined4 uStack_20;
  uint uStack_1c;
  
  FUN_0c8a991c(0x2200ff);
  iVar1 = FUN_0c902898(param_1);
  if (iVar1 == 0) {
    iVar2 = FUN_0c9029f4(param_1);
    if (iVar2 == 0) {
      uStack_20 = 0x2ce058f4;
      uStack_1c = param_1;
      FUN_0ca4ef40(6,0,0x2ccd7988,0x2cc843f0);
      return;
    }
  }
  else {
    iVar2 = 0;
  }
  func_0x0c596e18(auStack_1c8,0,0x1b0);
  FUN_0c8a99ac(auStack_1c8,0x2200ff);
  FUN_0c8a92e4(auStack_1c8,1);
  FUN_0c8a993c(auStack_1c8,4);
  FUN_0c8a9264(auStack_1c8,0xf);
  FUN_0c8a9284(auStack_1c8,1);
  FUN_0c8a929c(auStack_1c8,1);
  FUN_0c8a92b4(auStack_1c8,1);
  FUN_0c8a92cc(auStack_1c8,1);
  if (iVar1 != 0) {
    FUN_0c8a9988(auStack_1c8,iVar1);
    FUN_0c8a9314(auStack_1c8);
    return;
  }
  FUN_0c8a9968(auStack_1c8,iVar2,(param_1 & 0xfd) == 1);
  FUN_0c8a9314(auStack_1c8);
  return;
}


