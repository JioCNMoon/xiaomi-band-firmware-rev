// FUN_0c36443e @ 0xc36443e  (thumb)

int * FUN_0c36443e(int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  
  uVar2 = param_3;
  iVar1 = FUN_0c4916d8(0x10);
  *param_1 = iVar1;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = param_2 + 8;
  bVar3 = iVar1 != -8;
  if (bVar3) {
    uVar2 = *param_4;
  }
  if (bVar3) {
    *(undefined4 *)(iVar1 + 8) = uVar2;
    uVar2 = param_4[1];
  }
  if (bVar3) {
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
  }
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined4 *)(*param_1 + 4) = param_3;
  *(undefined4 *)*param_1 = 0;
  return param_1;
}


