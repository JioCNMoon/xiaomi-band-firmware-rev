// FUN_0c14ef0c @ 0xc14ef0c  (thumb)

int * FUN_0c14ef0c(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  uint uVar6;
  
  uVar6 = param_4 - param_3;
  if ((param_3 == 0) && ((param_2[1] & 0x7fffffffU) == uVar6)) {
    *param_2 = *param_2 + 1;
    piVar1 = param_2;
  }
  else if ((*(char *)((int)param_2 + 7) < '\0') && (0 < (int)uVar6)) {
    uVar2 = 0;
    for (iVar3 = param_3; iVar3 < param_4; iVar3 = iVar3 + 1) {
      uVar2 = uVar2 | *(ushort *)((int)param_2 + iVar3 * 2 + 0x10);
    }
    if (uVar2 < 0x100) {
      piVar1 = (int *)FUN_0c14e8a0(param_1,uVar6,0,param_4,param_4);
      if (piVar1 != (int *)0x0) {
        puVar5 = (undefined2 *)((int)param_2 + (param_3 + -0x7ffffff9) * 2);
        puVar4 = (undefined1 *)((int)piVar1 + 0xf);
        do {
          puVar5 = puVar5 + 1;
          puVar4 = puVar4 + 1;
          *puVar4 = (char)*puVar5;
        } while (puVar4 != (undefined1 *)(uVar6 + 0xf + (int)piVar1));
        *(undefined1 *)((int)piVar1 + uVar6 + 0x10) = 0;
      }
    }
    else {
      piVar1 = (int *)FUN_0c14e8ba(param_1,(int)param_2 + param_3 * 2 + 0x10,uVar6);
    }
  }
  else {
    piVar1 = (int *)FUN_0c14ebb4(param_1,(int)param_2 + param_3 + 0x10,uVar6);
  }
  return piVar1;
}


