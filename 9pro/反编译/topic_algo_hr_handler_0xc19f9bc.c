// topic_algo_hr_handler @ 0xc19f9bc  (thumb)

void topic_algo_hr_handler(undefined4 *param_1)

{
  undefined4 *puVar1;
  int unaff_r4;
  int unaff_r5;
  int iVar2;
  int unaff_r7;
  
  param_1[5] = 0xffffffff;
  param_1[6] = 0xffffffff;
  *param_1 = 0x2c6783cc;
  param_1[1] = unaff_r5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0xffffffff;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[7] = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined4 **)(unaff_r7 + 4) = param_1;
  create_zoon_view();
  puVar1 = (undefined4 *)func_0x0c17fd9c(0x38);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = unaff_r5;
    *puVar1 = 0x2c678414;
    puVar1[2] = 0xffffffff;
    func_0x0c4349c0(puVar1 + 4,0,0x20);
    puVar1[0xc] = 0;
  }
  *(undefined4 **)(unaff_r7 + 4) = puVar1;
  create_zoon_view();
  for (iVar2 = *(int *)(unaff_r5 + 0x14); iVar2 != unaff_r4; iVar2 = *(int *)(iVar2 + 4)) {
    (**(code **)(**(int **)(iVar2 + 8) + 0xc))();
  }
  return;
}


