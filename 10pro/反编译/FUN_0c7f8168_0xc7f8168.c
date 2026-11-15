// FUN_0c7f8168 @ 0xc7f8168  (FUN_0c3a2658)

void FUN_0c7f8168(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0xc) = 5;
  (**(code **)(*param_1 + 0x18))();
  if ((-1 < param_1[0xb] << 0x1c) && (piVar1 = (int *)param_1[7], piVar1 != (int *)0x0)) {
    param_1[0xb] = param_1[0xb] | 8;
    if (*(code **)(*piVar1 + 0x48) == (code *)&UNK_0c8a138d) {
      iVar2 = piVar1[0x4f];
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x48))();
    }
    func_0x0c81a924(iVar2,param_1);
  }
  return;
}


