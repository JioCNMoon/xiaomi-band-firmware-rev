//  @ 0xc36dd90  (thumb)

void FUN_0c36dd90(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int unaff_r4;
  uint uVar2;
  
  uVar2 = 0;
  if (param_4 == 5) {
    func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x18));
    *(undefined4 *)(unaff_r4 + 0x18) = 0;
  }
  else {
    if (param_4 == 6) {
      for (; uVar2 < *(uint *)(unaff_r4 + 0xc); uVar2 = uVar2 + 1) {
        func_0x0c070790(*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + uVar2 * 4));
        *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + uVar2 * 4) = 0;
      }
    }
    else {
      if (param_4 != 7) {
        if (param_4 == 8) {
          func_0x0c35baf8(*(undefined4 *)(unaff_r4 + 0x14),param_2,*(undefined4 *)(unaff_r4 + 0x18),
                          *(undefined4 *)(unaff_r4 + 0x1c));
          *(undefined4 *)(unaff_r4 + 0x14) = 0;
          *(undefined4 *)(unaff_r4 + 0x18) = 0;
          *(undefined4 *)(unaff_r4 + 0x1c) = 3;
        }
        goto LAB_0c36dd9e;
      }
      for (; uVar2 < *(uint *)(unaff_r4 + 0xc); uVar2 = uVar2 + 1) {
        piVar1 = *(int **)(*(int *)(unaff_r4 + 0x18) + uVar2 * 4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
        *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + uVar2 * 4) = 0;
      }
    }
    func_0x0c070790();
    *(undefined4 *)(unaff_r4 + 0x18) = 0;
  }
LAB_0c36dd9e:
  *(undefined1 *)(unaff_r4 + 4) = 0;
  return;
}


