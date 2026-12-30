// FUN_0c1804a0 @ 0xc1804a0  (thumb)

void FUN_0c1804a0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  widget_light11_enable(param_1 + 0x20,param_1[7],param_1 + 8,param_4,param_4);
  piVar2 = (int *)param_1[0x20];
  while (piVar2 != param_1 + 0x21) {
    if (*(int *)(piVar2[4] + 0x14) == 0) {
      (**(code **)(*param_1 + 0x50))(param_1);
    }
    piVar1 = (int *)piVar2[1];
    piVar3 = piVar2;
    if ((int *)piVar2[1] == (int *)0x0) {
      do {
        piVar2 = (int *)piVar3[2];
        bVar4 = piVar3 != (int *)*piVar2;
        piVar3 = piVar2;
      } while (bVar4);
    }
    else {
      do {
        piVar2 = piVar1;
        piVar1 = (int *)*piVar2;
      } while ((int *)*piVar2 != (int *)0x0);
    }
  }
  return;
}


