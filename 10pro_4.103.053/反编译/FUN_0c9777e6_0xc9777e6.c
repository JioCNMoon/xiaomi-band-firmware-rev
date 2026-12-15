// FUN_0c9777e6 @ 0xc9777e6  (thumb)

undefined4 FUN_0c9777e6(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(iRam2011c1d0 + 400) + 0x18);
  if (param_3 != 0) {
    param_3 = 1;
  }
  (**(code **)(*piVar1 + 8))(piVar1,*(undefined1 *)(*(int *)(iRam2011c1d0 + 400) + 8),param_3);
  return 0;
}


