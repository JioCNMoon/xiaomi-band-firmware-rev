// FUN_0c09cd84 @ 0xc09cd84  (FUN_0c3a2658)

void FUN_0c09cd84(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = func_0x0c0c7e60();
  piVar2 = (int *)func_0x0c09dc64();
  if (piVar2 != (int *)0x0) {
    func_0x0c09dc00(uVar1,0);
    func_0x0c09dbf0(uVar1,0);
    iVar3 = func_0x0c09e128(uVar1);
    if (iVar3 != 0) {
      func_0x0c07c11c();
      func_0x0c09dfe4(uVar1,0);
    }
    if (-1 < *piVar2) {
      func_0x0c0c7e78();
      *piVar2 = -1;
    }
    func_0x0c0adae4(piVar2);
    func_0x0c0a9fa0(4,0x2cb37bcc,0xc9,0x2cce16bc,0x2cb30a98);
  }
  return;
}


