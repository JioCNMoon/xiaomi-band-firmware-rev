//  @ 0xc373380  (thumb)

void FUN_0c373380(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  undefined4 auStack_30 [3];
  int iStack_24;
  
  auStack_30[0] = *(undefined4 *)(param_2 + 4);
  iVar2 = func_0x0c354e78(param_1 + 0xa0,auStack_30);
  if (iVar2 != param_1 + 0xa4) {
    func_0x0c187812(param_1 + 0xa0,iVar2);
  }
  piVar5 = *(int **)(param_1 + 0xac);
LAB_0c3733b4:
  if ((int *)(param_1 + 0xb0) != piVar5) {
    func_0x0c07813e(auStack_30,piVar5 + 4);
    iStack_24 = piVar5[7];
    if (param_2 != iStack_24) {
      func_0x0c0761d8(auStack_30);
      piVar1 = (int *)piVar5[1];
      piVar3 = piVar5;
      if ((int *)piVar5[1] == (int *)0x0) {
        do {
          piVar5 = (int *)piVar3[2];
          bVar6 = piVar3 != (int *)*piVar5;
          piVar3 = piVar5;
        } while (bVar6);
      }
      else {
        do {
          piVar5 = piVar1;
          piVar1 = (int *)*piVar5;
        } while ((int *)*piVar5 != (int *)0x0);
      }
      goto LAB_0c3733b4;
    }
    piVar5 = (int *)FUN_0c36dae2(param_1 + 0xac,auStack_30);
    if ((int *)(param_1 + 0xb0) != piVar5) {
      piVar1 = (int *)piVar5[1];
      piVar3 = piVar5;
      if ((int *)piVar5[1] == (int *)0x0) {
        do {
          piVar4 = (int *)piVar3[2];
          bVar6 = piVar3 != (int *)*piVar4;
          piVar3 = piVar4;
        } while (bVar6);
      }
      else {
        do {
          piVar4 = piVar1;
          piVar1 = (int *)*piVar4;
        } while ((int *)*piVar4 != (int *)0x0);
      }
      if (piVar5 == *(int **)(param_1 + 0xac)) {
        *(int **)(param_1 + 0xac) = piVar4;
      }
      *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + -1;
      func_0x0c18761a(*(undefined4 *)(param_1 + 0xb0),piVar5);
      func_0x0c0761d8(piVar5 + 4);
      func_0x0c4908d4(piVar5,0x20);
    }
    func_0x0c0761d8(auStack_30);
  }
  return;
}


