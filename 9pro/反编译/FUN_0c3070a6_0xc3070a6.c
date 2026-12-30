// FUN_0c3070a6 @ 0xc3070a6  (thumb)

void FUN_0c3070a6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x160) = param_4;
  *(undefined4 *)(param_1 + 0x164) = param_4;
  if (*(int *)(param_1 + 0x15c) == 0) {
    puVar1 = (undefined4 *)FUN_0c071170(0x24);
    if (puVar1 == (undefined4 *)0x0) goto LAB_0c3070c0;
    *(undefined4 **)(param_1 + 0x15c) = puVar1;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *puVar1 = 0;
    iVar3 = *(int *)(param_1 + 0x15c);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0x14) = iVar3 + 0x14;
      *(int *)(iVar3 + 0x18) = iVar3 + 0x14;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      goto LAB_0c3070c0;
    }
    uVar2 = 0xd2;
  }
  else {
    uVar2 = 0x159;
  }
  FUN_0c30241c(0x2c6f2519,uVar2);
LAB_0c3070c0:
  iVar3 = param_1 + 0x16c;
  do {
    *(undefined4 *)(iVar3 + 8) = 0;
    *(int *)iVar3 = iVar3;
    *(int *)(iVar3 + 4) = iVar3;
    iVar3 = iVar3 + 0xc;
  } while (iVar3 != param_1 + 0xd6c);
  return;
}


