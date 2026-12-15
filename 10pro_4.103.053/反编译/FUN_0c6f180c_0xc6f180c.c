// FUN_0c6f180c @ 0xc6f180c  (thumb)

void FUN_0c6f180c(void)

{
  int *piVar1;
  
  piVar1 = piRam20109ae8;
  if (piRam20109ae8[3] != 0) {
    func_0x0c5964a8(piRam20109ae8[3],&UNK_0c6f3f0d);
    piVar1 = piRam20109ae8;
    piRam20109ae8[3] = 0;
  }
  if (piVar1[5] != 0) {
    func_0x0c596ec8();
    piVar1 = piRam20109ae8;
    piRam20109ae8[5] = 0;
  }
  if (piVar1[10] != 0) {
    func_0x0c596ec8();
    piRam20109ae8[10] = 0;
  }
  FUN_0c390d98(&UNK_0c6f2049,0);
  piVar1 = piRam20109ae8;
  if (*piRam20109ae8 != 0) {
    FUN_0c6f78fc();
    FUN_0c6efae0(*piRam20109ae8);
    piVar1 = piRam20109ae8;
    *piRam20109ae8 = 0;
  }
  piVar1[2] = 0;
  func_0x0c596b38();
  piRam20109ae8 = (int *)0x0;
  return;
}


