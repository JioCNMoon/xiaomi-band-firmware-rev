// FUN_0c09cd84 @ 0xc09cd84  (thumb)

void FUN_0c09cd84(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = func_0x0c0c7e60();
  piVar2 = (int *)FUN_0c09dc64();
  if (piVar2 != (int *)0x0) {
    FUN_0c09dc00(uVar1,0);
    FUN_0c09dbf0(uVar1,0);
    iVar3 = FUN_0c09e128(uVar1);
    if (iVar3 != 0) {
      FUN_0c07c11c();
      FUN_0c09dfe4(uVar1,0);
    }
    if (-1 < *piVar2) {
      func_0x0c0c7e78();
      *piVar2 = -1;
    }
    FUN_0c0adae4(piVar2);
    FUN_0c0a9fa0(4,0x2cb37bcc,0xc9,0x2cce16bc,0x2cb30a98);
  }
  return;
}


