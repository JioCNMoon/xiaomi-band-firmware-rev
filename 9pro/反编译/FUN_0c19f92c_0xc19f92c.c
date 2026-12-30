// FUN_0c19f92c @ 0xc19f92c  (thumb)

void FUN_0c19f92c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int unaff_r4;
  int unaff_r5;
  int iVar2;
  int unaff_r7;
  
  param_1[10] = param_2;
  param_1[0xb] = 5;
  *param_1 = 0x2c6783f0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[1] = unaff_r5;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0x100;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(undefined4 **)(unaff_r7 + 4) = param_1;
  create_zoon_view();
  puVar1 = (undefined4 *)FUN_0c17fd9c(0x4c);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = unaff_r5;
    *puVar1 = 0x2c678384;
    puVar1[2] = 0xffffffff;
    puVar1[3] = 0xffffffff;
    puVar1[4] = 0xffffffff;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    puVar1[0x11] = 0;
    *(undefined1 *)(puVar1 + 5) = 0;
    *(undefined1 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0xb) = 0;
    *(undefined1 *)((int)puVar1 + 0x2e) = 0;
    *(undefined1 *)(puVar1 + 0x12) = 0;
  }
  *(undefined4 **)(unaff_r7 + 4) = puVar1;
  create_zoon_view();
  puVar1 = (undefined4 *)FUN_0c17fd9c(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[5] = 0xffffffff;
    puVar1[6] = 0xffffffff;
    *puVar1 = 0x2c6783cc;
    puVar1[1] = unaff_r5;
    *(undefined1 *)(puVar1 + 2) = 0;
    puVar1[3] = 0xffffffff;
    *(undefined1 *)(puVar1 + 4) = 0;
    puVar1[7] = 0;
    *(undefined2 *)(puVar1 + 8) = 0;
  }
  *(undefined4 **)(unaff_r7 + 4) = puVar1;
  create_zoon_view();
  puVar1 = (undefined4 *)FUN_0c17fd9c(0x38);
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


