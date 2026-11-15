//  @ 0xc37d64c  (thumb)

undefined4 FUN_0c37d64c(int param_1)

{
  int iVar1;
  int iVar2;
  
  func_0x0c382d5a();
  if (*(int *)(param_1 + 0x14) == 0) {
    return 0;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x1b8);
  if (*(int **)(param_1 + 0x240) == (int *)0x0) {
    func_0x0c1d97ec(3,0x2c74281b,0x8f,0x2c7069b4,0x2c681931,0x2c74283a);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x240) + 8))();
  if (iVar1 == 1) {
    iVar1 = iVar2 + 0x10;
    if (param_1 == *(int *)(iVar2 + 0xc)) {
      *(undefined4 *)(iVar2 + 0xc) = 0;
    }
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x240) + 8))();
    if (iVar1 != 2) goto LAB_0c37d6a8;
    iVar1 = iVar2 + 0x1c;
  }
  for (iVar2 = *(int *)(iVar1 + 4); iVar2 != iVar1; iVar2 = *(int *)(iVar2 + 4)) {
    if (param_1 == *(int *)(iVar2 + 8)) {
      func_0x0c35b9ac();
      break;
    }
  }
LAB_0c37d6a8:
  if (*(int **)(param_1 + 0x240) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x240) + 4))();
    *(undefined4 *)(param_1 + 0x240) = 0;
  }
  func_0x0c1c2784(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  return 0;
}


