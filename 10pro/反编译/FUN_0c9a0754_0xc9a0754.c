// FUN_0c9a0754 @ 0xc9a0754  (thumb)

void FUN_0c9a0754(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  FUN_0c130d20(6,0x2ccab39c,0x2cb91d64,0x2cdba5cc,param_4);
  uVar4 = *(byte *)(param_1 + 0x8d) & 0x40;
  if ((*(byte *)(param_1 + 0x8d) & 0x40) != 0) {
    FUN_0c130d20(4,0x2ccab3c0,0x2cb91d64,0x2cdba5cc,param_4);
    return;
  }
  iVar1 = *(int *)(param_1 + 0x70);
  if (iVar1 == 0) {
    FUN_0c130d20(4,0x2ccab3e4,0x2cb91d64,0x2cdba5cc,param_4);
    return;
  }
  iVar2 = *(int *)(param_1 + 0x84);
  if (iVar1 <= *(int *)(param_1 + 0x84)) {
    iVar2 = iVar1;
  }
  *(uint *)(param_1 + 0x6c) = uVar4;
  *(int *)(param_1 + 0x78) = iVar2;
  iVar1 = func_0x0ca00710(0x2cdba720,param_1);
  func_0x0ca000b8(iVar1,uVar4);
  piVar3 = *(int **)(param_1 + 0x68);
  puVar5 = (undefined4 *)*piVar3;
  if (puVar5 == (undefined4 *)0x0) {
    *(int *)(param_1 + 0x6c) = iVar1;
    if (iVar1 == 0) goto LAB_0c9a07d4;
  }
  else {
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x6c) = 0;
      goto LAB_0c9a07d4;
    }
    if ((code *)*puVar5 != (code *)0x0) {
      (*(code *)*puVar5)(iVar1,puVar5[9]);
      puVar5[10] = iVar1;
      *(undefined4 **)(iVar1 + 0x34) = puVar5;
    }
    *(int *)(param_1 + 0x6c) = iVar1;
  }
  *(byte *)(param_1 + 0x8d) = *(byte *)(param_1 + 0x8d) | 8;
  *(int *)(param_1 + 0x60) = iVar1;
  func_0x0ca00510(iVar1,0);
  piVar3 = *(int **)(param_1 + 0x68);
  *(byte *)(param_1 + 0x8d) = *(byte *)(param_1 + 0x8d) & 0xf7;
LAB_0c9a07d4:
  *(undefined4 *)(param_1 + 100) = 0;
  iVar1 = *piVar3;
  if ((((iVar1 != 0) && (*(int *)(iVar1 + 0x28) != 0)) && (*(char *)(iVar1 + 0x2c) == '\0')) &&
     (*(code **)(iVar1 + 8) != (code *)0x0)) {
    (**(code **)(iVar1 + 8))(*(int *)(iVar1 + 0x28),*(undefined4 *)(iVar1 + 0x24),1);
    *(undefined1 *)(iVar1 + 0x2c) = 1;
  }
  FUN_0c9a0268(param_1);
  *(byte *)(param_1 + 0x8d) = *(byte *)(param_1 + 0x8d) & 0xbe | 0x41;
  if (*(char *)(param_1 + 0x74) == '\0') {
    iVar1 = func_0x0ca00438();
  }
  else {
    iVar1 = func_0x0ca009b8(param_1);
  }
  FUN_0c9a72ec(param_1,iVar1,iVar1 * *(int *)(param_1 + 0x70));
  FUN_0c9a03dc(param_1);
  return;
}


