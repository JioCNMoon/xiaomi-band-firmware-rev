// FUN_0c187244 @ 0xc187244  (thumb)

void FUN_0c187244(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  undefined1 auStack_80 [100];
  
  if (param_2[0x19] == 0x2c672ffc) {
    func_0x0c4349c0(auStack_80,0,0x60);
    FUN_0c2ff458(*param_2,auStack_80,0x60);
    piVar2 = *(int **)(param_1 + 0x10);
    while ((int *)(param_1 + 0x14) != piVar2) {
      piVar4 = (int *)piVar2[4];
      if ((piVar4 != (int *)0x0) &&
         (iVar1 = (**(code **)(*piVar4 + 0x28))(piVar4,auStack_80), iVar1 != 0)) {
        *(int **)(param_1 + 100) = piVar4;
        (**(code **)(*piVar4 + 0x24))(piVar4,auStack_80);
        *(undefined4 *)(param_1 + 100) = 0;
      }
      piVar4 = (int *)piVar2[1];
      piVar3 = piVar2;
      if ((int *)piVar2[1] == (int *)0x0) {
        do {
          piVar2 = (int *)piVar3[2];
          bVar5 = piVar3 != (int *)*piVar2;
          piVar3 = piVar2;
        } while (bVar5);
      }
      else {
        do {
          piVar2 = piVar4;
          piVar4 = (int *)*piVar2;
        } while ((int *)*piVar2 != (int *)0x0);
      }
    }
  }
  return;
}


