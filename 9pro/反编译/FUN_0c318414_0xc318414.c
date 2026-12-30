// FUN_0c318414 @ 0xc318414  (thumb)

void FUN_0c318414(int param_1,uint param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  
  while (param_2 != 0) {
    puVar2 = (undefined2 *)FUN_0c30e73e(4);
    param_2 = param_2 - 1 & 0xffff;
    iVar3 = param_1 + param_2 * 6;
    uVar1 = *(undefined2 *)(iVar3 + 2);
    *puVar2 = uVar1;
    if (*(char *)(param_1 + param_2 * 6) == '\x02') {
      uVar1 = *(undefined2 *)(iVar3 + 4);
    }
    puVar2[1] = uVar1;
    FUN_0c30e82e(param_3);
  }
  return;
}


