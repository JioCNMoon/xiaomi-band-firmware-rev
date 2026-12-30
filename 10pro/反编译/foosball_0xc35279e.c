// foosball @ 0xc35279e  (thumb)

void foosball(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(iRam201070f0 + 0x140) + 0x18);
  if (param_3 != 0) {
    param_3 = 1;
  }
  (**(code **)(*piVar1 + 8))(piVar1,*(undefined1 *)(*(int *)(iRam201070f0 + 0x140) + 8),param_3);
  return;
}


