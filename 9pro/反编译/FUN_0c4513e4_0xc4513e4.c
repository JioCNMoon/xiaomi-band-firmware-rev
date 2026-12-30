// FUN_0c4513e4 @ 0xc4513e4  (thumb)

int FUN_0c4513e4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (*(int *)(param_1 + 0x20) == 0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined **)(param_1 + 0x20) = &UNK_0c1197d1;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    *(undefined **)(param_1 + 0x24) = &UNK_0c1186d3;
  }
  piVar1 = (int *)(**(code **)(param_1 + 0x20))
                            (*(undefined4 *)(param_1 + 0x28),1,0x1bd0,*(code **)(param_1 + 0x20),
                             param_4);
  if (piVar1 == (int *)0x0) {
    return -4;
  }
  *(int **)(param_1 + 0x1c) = piVar1;
  piVar1[0xe] = 0;
  *piVar1 = param_1;
  *(undefined2 *)(piVar1 + 1) = 0x3f34;
  iVar2 = FUN_0c099eb4(param_1);
  if (iVar2 == 0) {
    if (-1 < (int)param_2) {
      iVar2 = (int)param_2 >> 4;
      uVar3 = param_2 & 0xf;
    }
    else {
      uVar3 = -param_2;
      iVar2 = 0;
    }
    if (-1 < (int)param_2) {
      iVar2 = iVar2 + 5;
    }
    iVar4 = *(int *)(param_1 + 0x1c);
    if (uVar3 - 8 < 8) {
      if ((*(int *)(iVar4 + 0x38) != 0) && (uVar3 != *(uint *)(iVar4 + 0x28))) {
        (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
        *(undefined4 *)(iVar4 + 0x38) = 0;
      }
      *(uint *)(iVar4 + 0x28) = uVar3;
      *(int *)(iVar4 + 0xc) = iVar2;
      iVar2 = FUN_0c099ee2(param_1);
      if (iVar2 == 0) {
        return 0;
      }
      goto LAB_0c45147a;
    }
  }
  iVar2 = -2;
LAB_0c45147a:
  (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),piVar1);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return iVar2;
}


