// FUN_0c3a13a0 @ 0xc3a13a0  (thumb)

void FUN_0c3a13a0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x2cc0b0bc;
  }
  else {
    if (param_2 != 0) {
      *(int *)(param_1 + 0x4c) = param_2;
      uVar1 = ps_record_2(1,0x44);
      *(undefined4 *)(param_1 + 0x48) = uVar1;
      FUN_0c27e970(param_2,uVar1,&UNK_0c3a2c6d);
      **(int **)(param_1 + 0x48) = param_1;
      return;
    }
    uVar1 = 0x2cc0b34c;
  }
  FUN_0ca4ef74(3,uVar1);
  return;
}


