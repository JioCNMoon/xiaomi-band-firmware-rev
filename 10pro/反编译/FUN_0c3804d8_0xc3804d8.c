// FUN_0c3804d8 @ 0xc3804d8  (thumb)

void FUN_0c3804d8(int param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  FUN_0c130d20(6,0x2cb74c50,0x2cb71b50,0x2cb7480c,*(undefined4 *)(param_2 + 200));
  iVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 0x48))(*(int **)(param_1 + 0x20),param_2);
  if (iVar1 != 0) {
    if (*(short *)(param_1 + 0x438) == 0xd0) {
      FUN_0c130d20(6,0x2cb74c84,0x2cb71b50,0x2cb7480c,*(undefined1 *)(*(int *)(param_1 + 0x20) + 4),
                   *(undefined1 *)(*(int *)(param_1 + 0x20) + 5));
      iVar1 = *(int *)(param_1 + 0x20);
      if (*(char *)(iVar1 + 4) == '\0') {
        *(undefined1 *)(iVar1 + 5) = 1;
      }
      else {
        *(undefined1 *)(iVar1 + 5) = 0;
        FUN_0c380310(param_1);
      }
    }
    else {
      FUN_0c380310(param_1);
    }
  }
  uVar2 = FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x58));
  FUN_0c130d20(6,0x2cb74cac,0x2cb71b50,0x2cb7480c,*(undefined2 *)(param_2 + 8),
               *(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0xc),
               *(undefined4 *)(param_2 + 0x10),*(undefined2 *)(param_2 + 0x4c),
               *(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c),
               *(undefined1 *)(param_2 + 0x32),uVar2);
  return;
}


