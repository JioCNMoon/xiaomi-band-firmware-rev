// FUN_0c19be98 @ 0xc19be98  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c19be98(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uStack_168;
  undefined1 auStack_160 [92];
  undefined1 uStack_104;
  undefined1 uStack_103;
  byte bStack_101;
  undefined8 uStack_c8;
  ushort auStack_c0 [12];
  undefined1 uStack_a8;
  undefined1 uStack_98;
  undefined1 uStack_62;
  undefined1 uStack_52;
  undefined1 uStack_40;
  undefined1 uStack_30;
  
  if (1 < *(byte *)(param_1 + 0x20)) {
    if (*(byte *)(param_1 + 0x20) != 2) {
      return;
    }
    if (*(int **)(param_1 + 0x14) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x1c))();
      (**(code **)(**(int **)(param_1 + 0x14) + 0x30))();
      return;
    }
    FUN_0c06b0e8(7,0x2c6755d2,0x2c674d55);
    return;
  }
  func_0x0c4349c0(&uStack_168,0,0xa0);
  uStack_168 = FUN_0c19a4f4();
  if (*(int **)(param_1 + 0x14) == (int *)0x0) {
    FUN_0c06b0e8(7,_back_main_page_cb,0x2c674d55);
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x1c))();
    (**(code **)(**(int **)(param_1 + 0x14) + 0x2c))();
    (**(code **)(**(int **)(param_1 + 0x14) + 0x20))();
    uVar3 = (*(int **)(param_1 + 0x14))[0x12a];
    if (uVar3 == (uVar3 / 10) * 10) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x28))();
    }
    FUN_0c197670(*(undefined4 *)(param_1 + 0x14),auStack_160);
  }
  piVar4 = *(int **)(param_1 + 0x18);
  if (piVar4 == (int *)0x0) {
    FUN_0c06b0e8(7,0x2c6755be,0x2c674d55);
  }
  else {
    func_0x0c4349c0(piVar4 + 0x1a,0,0x19);
    piVar5 = piVar4;
    while (piVar5 != piVar4 + 0x19) {
      piVar5 = piVar5 + 1;
      if ((int *)*piVar5 != (int *)0x0) {
        iVar2 = (**(code **)(*(int *)*piVar5 + 8))();
        if (iVar2 != 0) {
          FUN_0c187aaa(0x2c676450,*piVar4,piVar4 + 0x38);
          bVar1 = *(byte *)(piVar4 + 0x38);
          *(undefined1 *)((int)piVar4 + bVar1 + 0x68) = 1;
          FUN_0c06b0e8(6,0x2c6755a9,0x2c674d55,0x2c67559d,(uint)bVar1);
        }
      }
    }
    uStack_104 = *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x6e);
    uStack_103 = uStack_104;
  }
  if (*(char *)(param_1 + 0x3d) != '\0') {
    FUN_0c187aaa(0x2c674c90,*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x20),&uStack_168);
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0x14) + 0x28) == -1) {
    return;
  }
  func_0x0c4349c0(&uStack_c8,0);
  uStack_c8 = FUN_0c19a4f4();
  func_0x0c4349f0(auStack_c0,auStack_160,0x98);
  uStack_62 = bStack_101 < 6;
  uStack_52 = 1;
  uVar3 = (uint)uRam200a1ab8;
  uStack_a8 = 1;
  uStack_98 = 1;
  uStack_40 = 1;
  auStack_c0[0] = uRam200a1ab8;
  if (uVar3 < 0x2c6) {
    if (0x2c3 < uVar3) {
      uStack_30 = 1;
      goto LAB_0c19bfcc;
    }
    if ((uVar3 - 1 < 0xf) && ((int)((0x8076U >> (uVar3 & 0xff)) << 0x1f) < 0)) goto LAB_0c19bfcc;
  }
  else if (uVar3 == 0x2c6) goto LAB_0c19bfcc;
  uStack_52 = 0;
  uStack_a8 = 0;
  uStack_98 = 0;
  uStack_40 = 0;
LAB_0c19bfcc:
  FUN_0c187aaa(0x2c674c90,*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x28),&uStack_c8);
  return;
}


