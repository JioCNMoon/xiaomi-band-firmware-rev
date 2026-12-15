// FUN_0c19f250 @ 0xc19f250  (thumb)

void FUN_0c19f250(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  if (param_2 < 1) {
    if (-0xf4628 < param_2) {
      puVar3 = puVar2 + param_2 * 4;
      goto LAB_0c19f268;
    }
    if (param_2 == -0xf4628) {
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x10) + 0x28);
      goto LAB_0c19f268;
    }
    piVar4 = (int *)**(int **)(param_1 + 0x14);
    if ((char)piVar4[2] != '\x16') {
      iVar1 = *piVar4;
      if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar1 + 6)) {
        puVar3 = (undefined4 *)(iVar1 + (-0xf4628 - param_2) * 0x10);
        goto LAB_0c19f268;
      }
    }
  }
  else {
    puVar3 = (undefined4 *)(**(int **)(param_1 + 0x14) + param_2 * 0x10);
    if (puVar3 < puVar2) goto LAB_0c19f268;
  }
  puVar3 = (undefined4 *)(*(int *)(param_1 + 0x10) + 0x38);
LAB_0c19f268:
  iVar1 = FUN_0c1b1cb0(param_1,*puVar3,puVar2 + -4,puVar3,param_4);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
    return;
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x10;
  return;
}


