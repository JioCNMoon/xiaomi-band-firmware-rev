// FUN_0c0b5b3e @ 0xc0b5b3e  (thumb)

undefined4 FUN_0c0b5b3e(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if (param_1 == 0) {
LAB_0c0b5b48:
    uVar2 = 0;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x10);
    puVar1 = (undefined4 *)(param_1 + 0x14);
    do {
      puVar4 = puVar1;
      if ((undefined4 *)(param_1 + 0x14) + iVar5 <= puVar4) goto LAB_0c0b5b48;
      iVar3 = func_0x0c434c78(*(undefined4 *)(*(int *)*puVar4 + 8),param_2);
      puVar1 = puVar4 + 1;
    } while (iVar3 != 0);
    uVar2 = *puVar4;
  }
  return uVar2;
}


