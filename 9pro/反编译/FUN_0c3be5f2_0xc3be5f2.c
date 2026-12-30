// FUN_0c3be5f2 @ 0xc3be5f2  (thumb)

void FUN_0c3be5f2(int param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  if (param_4 == param_3) {
    param_4 = (int)(short)((short)param_4 + 1);
  }
  uVar1 = (undefined2)param_3;
  uVar2 = (undefined2)param_4;
  if (param_2 == 1) {
    *(undefined2 *)(param_1 + 0x6e) = uVar1;
    *(undefined2 *)(param_1 + 0x72) = uVar2;
  }
  else if (param_2 == 2) {
    *(undefined2 *)(param_1 + 0x74) = uVar1;
    *(undefined2 *)(param_1 + 0x78) = uVar2;
  }
  else {
    *(undefined2 *)(param_1 + 0x6c) = uVar1;
    *(undefined2 *)(param_1 + 0x70) = uVar2;
  }
  FUN_0c3be500();
  return;
}


