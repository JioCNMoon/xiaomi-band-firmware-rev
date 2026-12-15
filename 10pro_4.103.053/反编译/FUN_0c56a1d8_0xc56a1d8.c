// FUN_0c56a1d8 @ 0xc56a1d8  (thumb)

undefined4 FUN_0c56a1d8(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (-1 < param_1[1]) {
    FUN_0ca2661c();
    param_1[1] = -1;
  }
  piVar3 = param_1 + 2;
  (**(code **)(*param_1 + 0x20))(param_1);
  iVar1 = FUN_0ca284b8(piVar3,0x406,0x1b6);
  param_1[1] = iVar1;
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc31590,0x2cc3113c,piVar3,*puVar2);
  }
  else {
    if ((*(char *)((int)param_1 + 0x51) == '\0') ||
       (iVar1 = (**(code **)(*param_1 + 0x10))(param_1), iVar1 == 0)) {
      *(undefined2 *)(param_1 + 0x14) = 0;
      return 0;
    }
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc315a4,0x2cc3113c,piVar3,*puVar2);
  }
  return 0xffffffff;
}


