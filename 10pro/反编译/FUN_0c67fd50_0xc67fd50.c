// FUN_0c67fd50 @ 0xc67fd50  (thumb)

float FUN_0c67fd50(void)

{
  uint uVar1;
  float fVar2;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  
  uVar1 = FUN_0c684020();
  uVar1 = uVar1 & 3;
  if (uVar1 == 1) {
    fVar2 = (float)FUN_0c6822b0(in_stack_00000000,in_stack_00000004);
  }
  else if (uVar1 == 2) {
    fVar2 = (float)FUN_0c682624(in_stack_00000000,in_stack_00000004,1);
    fVar2 = -fVar2;
  }
  else if (uVar1 == 0) {
    fVar2 = (float)FUN_0c682624(in_stack_00000000,in_stack_00000004,1);
  }
  else {
    fVar2 = (float)FUN_0c6822b0(in_stack_00000000,in_stack_00000004);
    fVar2 = -fVar2;
  }
  return fVar2;
}


