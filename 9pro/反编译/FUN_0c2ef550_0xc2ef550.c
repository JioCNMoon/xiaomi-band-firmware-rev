//  @ 0xc2ef550  (thumb)

void FUN_0c2ef550(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  (**(code **)(iRam200d19e4 + 0x10))(param_2);
  func_0x0c06b0e8(6,0x2c6ed635);
  iVar1 = func_0x0c434888(**(undefined4 **)(*param_2 + 0xc));
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c6ed654);
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x2f) = 1;
    if (*(int *)(param_1 + 0x10) == 0) {
      func_0x0c06b0e8(6,0x2c6ed67a);
      uVar2 = func_0x0c1da288(&UNK_0c36f495,0x1b59,*(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 0x10) = uVar2;
    }
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x2f) = 1;
    if (*(int *)(param_1 + 0x10) != 0) {
      func_0x0c1d8698();
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if ((*(char *)(*param_2 + 2) != '\0') && (*(char *)(*param_2 + 4) != '\0')) {
      piVar3 = *(int **)(param_1 + 4);
      (**(code **)(*piVar3 + 0x40))(piVar3,piVar3[7]);
    }
  }
  return;
}


