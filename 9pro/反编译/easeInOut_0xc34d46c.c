// easeInOut @ 0xc34d46c  (thumb)

undefined4 * easeInOut(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  int *piStack_24;
  int iStack_20;
  int iStack_1c;
  
  puVar3 = (undefined4 *)param_1[0xe];
  *param_1 = 0x2c7087d0;
  param_1[4] = 0x2c708834;
  param_1[0xc] = param_1[0xb];
  puVar5 = param_1 + 0xf;
  while (puVar5 != puVar3) {
    if ((int *)puVar3[5] != (int *)0x0) {
      (**(code **)(*(int *)puVar3[5] + 4))();
    }
    puVar1 = (undefined4 *)puVar3[1];
    puVar4 = puVar3;
    if ((undefined4 *)puVar3[1] == (undefined4 *)0x0) {
      do {
        puVar3 = (undefined4 *)puVar4[2];
        bVar6 = puVar4 != (undefined4 *)*puVar3;
        puVar4 = puVar3;
      } while (bVar6);
    }
    else {
      do {
        puVar3 = puVar1;
        puVar1 = (undefined4 *)*puVar3;
      } while ((undefined4 *)*puVar3 != (undefined4 *)0x0);
    }
  }
  easeIn(param_1 + 0xe);
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  piVar2 = (int *)param_1[0xe];
  iStack_20 = param_1[0xf];
  iStack_1c = param_1[0x10];
  piStack_24 = &iStack_20;
  param_1[0xe] = piStack_24;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  if ((iStack_1c == 0) ||
     (*(int **)(iStack_20 + 8) = piStack_24, piStack_24 = piVar2, param_1[0x10] == 0)) {
    param_1[0xe] = puVar5;
  }
  else {
    *(undefined4 **)(param_1[0xf] + 8) = puVar5;
  }
  func_0x0c474e56(&piStack_24);
  func_0x0c474e56(param_1 + 0xe);
  func_0x0c187518(param_1 + 0xb);
  return param_1;
}


