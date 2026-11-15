// mesure_ill_clicked @ 0xc60af14  (FUN_0c3a2658)

void mesure_ill_clicked(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  if (param_2 < 1) {
    if (-0xf4628 < param_2) {
      puVar3 = puVar2 + param_2 * 4;
      goto LAB_0c60af2c;
    }
    if (param_2 == -0xf4628) {
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x10) + 0x28);
      goto LAB_0c60af2c;
    }
    piVar4 = (int *)**(int **)(param_1 + 0x14);
    if ((char)piVar4[2] != '\x16') {
      iVar1 = *piVar4;
      if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar1 + 6)) {
        puVar3 = (undefined4 *)(iVar1 + (-0xf4628 - param_2) * 0x10);
        goto LAB_0c60af2c;
      }
    }
  }
  else {
    puVar3 = (undefined4 *)(**(int **)(param_1 + 0x14) + param_2 * 0x10);
    if (puVar3 < puVar2) goto LAB_0c60af2c;
  }
  puVar3 = (undefined4 *)(*(int *)(param_1 + 0x10) + 0x38);
LAB_0c60af2c:
  iVar1 = func_0x0c61dad0(param_1,*puVar3,puVar2 + -4,puVar3,param_4);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
    return;
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x10;
  return;
}


