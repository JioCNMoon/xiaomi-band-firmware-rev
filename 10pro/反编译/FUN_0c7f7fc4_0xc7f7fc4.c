// FUN_0c7f7fc4 @ 0xc7f7fc4  (FUN_0c3a2658)

void FUN_0c7f7fc4(int param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  
  func_0x0c85475c(1,0x2cc99c2c,0x2cb81714,0x1e2,*(uint *)(param_1 + 0xc) & 0xfff);
  (**(code **)(**(int **)(param_1 + 8) + 0x30))
            (*(int **)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x18),
             *(undefined4 *)(param_1 + 0x1c));
  if ((uint)(*(int *)(param_1 + 0xc) << 0x10) >> 0x1c != 8) {
    return;
  }
  uVar2 = func_0x0c804a38(*(undefined4 *)(*(int *)(param_1 + 8) + 0x1c),8,
                          *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  pcVar1 = *(code **)(**(int **)(param_1 + 0x10) + 0x10);
  (*pcVar1)(*(int **)(param_1 + 0x10),pcVar1,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  return;
}


