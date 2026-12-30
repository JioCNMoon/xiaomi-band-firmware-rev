// FUN_0c281de8 @ 0xc281de8  (thumb)

undefined4 FUN_0c281de8(int param_1)

{
  undefined4 uVar1;
  
  if ((**(int **)(param_1 + 0xc) == 0x2000003) || (**(int **)(param_1 + 0xc) == 0x1000003)) {
    FUN_0c3c903c();
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


