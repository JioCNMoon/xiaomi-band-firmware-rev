// FUN_0c187250 @ 0xc187250  (thumb)

void FUN_0c187250(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int unaff_r5;
  int *piVar4;
  bool bVar5;
  
  if (param_3 == param_4) {
    func_0x0c4349c0(&stack0x00000000,0,0x60);
    FUN_0c2ff458(*param_2,&stack0x00000000,0x60);
    piVar2 = *(int **)(unaff_r5 + 0x10);
    while ((int *)(unaff_r5 + 0x14) != piVar2) {
      piVar4 = (int *)piVar2[4];
      if ((piVar4 != (int *)0x0) &&
         (iVar1 = (**(code **)(*piVar4 + 0x28))(piVar4,&stack0x00000000), iVar1 != 0)) {
        *(int **)(unaff_r5 + 100) = piVar4;
        (**(code **)(*piVar4 + 0x24))(piVar4,&stack0x00000000);
        *(undefined4 *)(unaff_r5 + 100) = 0;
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


