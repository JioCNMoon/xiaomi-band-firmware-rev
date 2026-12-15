// FUN_0c3277f8 @ 0xc3277f8  (thumb)

void FUN_0c3277f8(int param_1,int param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != (undefined4 *)0x0)) {
    uVar2 = param_3[1];
    uVar1 = *(undefined2 *)(param_3 + 2);
    *(undefined4 *)(param_2 + 0xaa) = *param_3;
    *(undefined4 *)(param_2 + 0xae) = uVar2;
    *(undefined2 *)(param_2 + 0xb2) = uVar1;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x20;
  }
  return;
}


