// set_wm_def_settings @ 0xc609eb4  (FUN_0c3a2658)

void set_wm_def_settings(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int *piVar6;
  int iVar7;
  
  if (param_3 == 0) {
    puVar3 = *(undefined4 **)(param_1 + 0xc);
    *puVar3 = param_2;
    *(undefined1 *)(puVar3 + 2) = 0x16;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  }
  else {
    iVar1 = func_0x0c614498(param_1,param_3,param_3,param_4,param_4);
    *(undefined4 *)(iVar1 + 0xc) = param_2;
    iVar2 = *(int *)(param_1 + 0xc);
    puVar4 = (undefined8 *)(iVar1 + param_3 * 0x10);
    iVar7 = param_3 + -2;
    *(int *)(param_1 + 0xc) = iVar2 + param_3 * -0x10;
    *puVar4 = *(undefined8 *)(iVar2 + -0x10);
    *(undefined1 *)(iVar1 + (param_3 + -1) * 0x10 + 0x18) = *(undefined1 *)(iVar2 + -8);
    if (param_3 + -1 != 0) {
      do {
        puVar5 = (undefined8 *)(*(int *)(param_1 + 0xc) + iVar7 * 0x10);
        puVar4[-2] = *puVar5;
        iVar7 = iVar7 + -1;
        *(undefined1 *)(puVar4 + -1) = *(undefined1 *)(puVar5 + 1);
        puVar4 = puVar4 + -2;
      } while (iVar7 != -1);
    }
    piVar6 = *(int **)(param_1 + 0xc);
    *piVar6 = iVar1;
    *(undefined1 *)(piVar6 + 2) = 0x66;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
    if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
      func_0x0c6165e4(param_1);
      return;
    }
  }
  return;
}


