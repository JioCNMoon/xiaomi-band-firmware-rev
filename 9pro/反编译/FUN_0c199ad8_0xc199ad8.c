//  @ 0xc199ad8  (thumb)

void FUN_0c199ad8(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  undefined2 auStack_1c [2];
  
  auStack_1c[0] = 0;
  topic_off_body_handler(param_1,auStack_1c);
  iVar5 = *(int *)(param_1 + 0x14);
  piVar3 = *(int **)(iVar5 + 0x4c);
  while ((int *)(iVar5 + 0x50) != piVar3) {
    iVar2 = piVar3[4];
    if (iVar2 == 0x2c646fbc) {
      iVar2 = 0x2c646fbc;
    }
    FUN_0c187988(param_1,iVar2);
    piVar1 = (int *)piVar3[1];
    piVar4 = piVar3;
    if ((int *)piVar3[1] == (int *)0x0) {
      do {
        piVar3 = (int *)piVar4[2];
        bVar6 = piVar4 != (int *)*piVar3;
        piVar4 = piVar3;
      } while (bVar6);
    }
    else {
      do {
        piVar3 = piVar1;
        piVar1 = (int *)*piVar3;
      } while ((int *)*piVar3 != (int *)0x0);
    }
  }
  FUN_0c1879f6(param_1,0x2c676448,0);
  FUN_0c1879f6(param_1,0x2c676448,1);
  FUN_0c1879f6(param_1,0x2c66bf40,0);
  FUN_0c1879f6(param_1,0x2c674ca0,0);
  FUN_0c1879f6(param_1,0x2c674cb8,0);
  FUN_0c1879f6(param_1,0x2c676450,0);
  FUN_0c1879f6(param_1,0x2c674ca8,0);
  if (0 < *(int *)(*(int *)(param_1 + 0x14) + 4)) {
    load_pointer_slot_from_file();
  }
  if (0 < *(int *)(*(int *)(param_1 + 0x14) + 8)) {
    load_pointer_slot_from_file();
  }
  if (0 < *(int *)(*(int *)(param_1 + 0x14) + 0xc)) {
    load_pointer_slot_from_file();
  }
  if (0 < *(int *)(*(int *)(param_1 + 0x14) + 0x1c)) {
    load_pointer_slot_from_file();
  }
  if (0 < *(int *)(*(int *)(param_1 + 0x14) + 0x18)) {
    load_pointer_slot_from_file();
  }
  if (0 < *(int *)(*(int *)(param_1 + 0x14) + 0x20)) {
    load_pointer_slot_from_file();
  }
  if (0 < **(int **)(param_1 + 0x18)) {
    load_pointer_slot_from_file();
  }
  if (0 < *(int *)(*(int *)(param_1 + 0x14) + 0x28)) {
    load_pointer_slot_from_file();
  }
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 4))();
  }
  iVar5 = *(int *)(param_1 + 0x18);
  if (iVar5 != 0) {
    func_0x0c474a9c();
    FUN_0c17fdac(iVar5);
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}


