// FUN_0c301258 @ 0xc301258  (thumb)

undefined4 FUN_0c301258(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x14);
  if (piVar2 == (int *)0x0) {
    FUN_0c064b8a(0x2c6f0da3,0x21b,0);
  }
  func_0x0c4349c0(param_2,0,0x60);
  *(undefined4 *)(param_2 + 8) = 0x8124;
  uVar1 = 0x81b6;
  if (*(int *)(*(int *)(*piVar2 + 4) + 0xc) == 0) {
    uVar1 = 0x8124;
  }
  *(undefined4 *)(param_2 + 8) = uVar1;
  return 0;
}


