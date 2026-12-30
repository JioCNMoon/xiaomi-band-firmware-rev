// FUN_0c198280 @ 0xc198280  (thumb)

void FUN_0c198280(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  char acStack_88 [96];
  undefined1 uStack_28;
  
  if (param_2[0x19] == 0x2c673004) {
    func_0x0c4349c0(acStack_88,0,0x68);
    FUN_0c2ff458(*param_2,acStack_88,0x68);
    piVar3 = *(int **)(param_1 + 0x10);
    while ((int *)(param_1 + 0x14) != piVar3) {
      piVar2 = (int *)piVar3[4];
      if (piVar2 != (int *)0x0) {
        if (acStack_88[0] == '\x06') {
          if ((char)piVar2[3] == '\0') {
            *(int **)(param_1 + 100) = piVar2;
            (**(code **)(*piVar2 + 8))(piVar2);
            *(undefined4 *)(param_1 + 100) = 0;
          }
        }
        else {
          iVar1 = (**(code **)(*piVar2 + 0x28))(piVar2,uStack_28);
          if (iVar1 != 0) {
            *(int **)(param_1 + 100) = piVar2;
            (**(code **)(*piVar2 + 0x24))(piVar2,acStack_88);
            *(undefined4 *)(param_1 + 100) = 0;
          }
        }
      }
      piVar2 = (int *)piVar3[1];
      piVar4 = piVar3;
      if ((int *)piVar3[1] == (int *)0x0) {
        do {
          piVar3 = (int *)piVar4[2];
          bVar5 = piVar4 != (int *)*piVar3;
          piVar4 = piVar3;
        } while (bVar5);
      }
      else {
        do {
          piVar3 = piVar2;
          piVar2 = (int *)*piVar3;
        } while ((int *)*piVar3 != (int *)0x0);
      }
    }
  }
  return;
}


