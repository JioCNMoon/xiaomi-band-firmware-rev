// FUN_0c1d8398 @ 0xc1d8398  (thumb)

undefined4 FUN_0c1d8398(void)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 auStack_110 [256];
  
  puVar3 = auStack_110;
  piVar1 = (int *)FUN_0c9c1e5c(0xd8);
  if (piVar1 != (int *)0x0) {
    FUN_0c5eab0c();
  }
  func_0x0c596e18(auStack_110,0,0xff);
  iVar2 = FUN_0c54c588(0x2cbcb058,auStack_110,0x2ccef414);
  if (iVar2 < 0) {
    puVar3 = (undefined1 *)0x2cbcb070;
  }
  FUN_0ca40044(0x2cbcb06c,puVar3,1);
  FUN_0ca52dec();
  iVar2 = FUN_0c9c1e5c(0x14);
  if (iVar2 != 0) {
    FUN_0c5ea51c();
  }
  FUN_0c5eab78(piVar1,iVar2);
  iVar2 = FUN_0c9c1e5c(0x170);
  if (iVar2 != 0) {
    FUN_0c5ebe98();
  }
  FUN_0c5eab78(piVar1,iVar2);
  iVar2 = FUN_0c9c1e5c(0x10);
  if (iVar2 != 0) {
    FUN_0c5eaa38();
  }
  FUN_0c5eab78(piVar1,iVar2);
  (**(code **)(*piVar1 + 0xc))(piVar1);
  (**(code **)(*piVar1 + 4))(piVar1);
  return 0;
}


