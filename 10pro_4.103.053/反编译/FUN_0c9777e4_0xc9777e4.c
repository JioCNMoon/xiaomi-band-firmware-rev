// FUN_0c9777e4 @ 0xc9777e4  (thumb)

undefined4 FUN_0c9777e4(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(iRam2011c1d0 + 400) + 0x18);
  if (param_1 != 0) {
    param_1 = 1;
  }
  (**(code **)(*piVar1 + 8))(piVar1,*(undefined1 *)(*(int *)(iRam2011c1d0 + 400) + 8),param_1);
  return 0;
}


