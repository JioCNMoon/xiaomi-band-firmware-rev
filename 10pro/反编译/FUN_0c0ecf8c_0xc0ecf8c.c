// FUN_0c0ecf8c @ 0xc0ecf8c  (FUN_0c3a2658)

undefined4 FUN_0c0ecf8c(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iStack_14;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  piVar2 = piVar1 + 0x20e;
  func_0x0c12693c(piVar2);
  if (*(byte *)(piVar1 + 0x212) < 2) {
    *(undefined1 *)(piVar1 + 0x212) = 0;
    (**(code **)(*piVar1 + 0xc))();
    func_0x0c110b44(piVar1 + 0x213,2,5);
    func_0x0c12a2e8(piVar1 + 6,&iStack_14);
    if (iStack_14 < 1) {
      func_0x0c1470d0(piVar1 + 6);
    }
    func_0x0c12697c(piVar2);
    return 0;
  }
  *(byte *)(piVar1 + 0x212) = *(byte *)(piVar1 + 0x212) - 1;
  func_0x0c12697c(piVar2);
  return 0;
}


