//  @ 0xc36dd74  (thumb)

void FUN_0c36dd74(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 extraout_r1;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    func_0x0c070790();
    *(undefined4 *)(param_1 + 0x10) = 0;
    param_2 = extraout_r1;
  }
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  cVar1 = *(char *)(param_1 + 4);
  uVar3 = 0;
  if (cVar1 == '\x05') {
    func_0x0c070790(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  else {
    if (cVar1 == '\x06') {
      for (; uVar3 < *(uint *)(param_1 + 0xc); uVar3 = uVar3 + 1) {
        func_0x0c070790(*(undefined4 *)(*(int *)(param_1 + 0x18) + uVar3 * 4));
        *(undefined4 *)(*(int *)(param_1 + 0x18) + uVar3 * 4) = 0;
      }
    }
    else {
      if (cVar1 != '\a') {
        if (cVar1 == '\b') {
          func_0x0c35baf8(*(undefined4 *)(param_1 + 0x14),param_2,*(undefined4 *)(param_1 + 0x18),
                          *(undefined4 *)(param_1 + 0x1c));
          *(undefined4 *)(param_1 + 0x14) = 0;
          *(undefined4 *)(param_1 + 0x18) = 0;
          *(undefined4 *)(param_1 + 0x1c) = 3;
        }
        goto LAB_0c36dd9e;
      }
      for (; uVar3 < *(uint *)(param_1 + 0xc); uVar3 = uVar3 + 1) {
        piVar2 = *(int **)(*(int *)(param_1 + 0x18) + uVar3 * 4);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
        *(undefined4 *)(*(int *)(param_1 + 0x18) + uVar3 * 4) = 0;
      }
    }
    func_0x0c070790();
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
LAB_0c36dd9e:
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}


