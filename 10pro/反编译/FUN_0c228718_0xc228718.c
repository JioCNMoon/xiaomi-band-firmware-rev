// FUN_0c228718 @ 0xc228718  (thumb)

undefined4 FUN_0c228718(int *param_1,code *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    return 0xffffffea;
  }
  if (((param_2 == (code *)0x0) || (iVar3 = *param_1, (char)param_1[2] == '\0')) || (iVar3 == 0)) {
    uVar1 = 0xffffffea;
  }
  else {
    for (iVar2 = *(int *)(iVar3 + 200); iVar2 != iVar3 + 0xc4; iVar2 = *(int *)(iVar2 + 4)) {
      (*param_2)(iVar2 + 0xcc,param_3);
    }
    uVar1 = 0;
  }
  return uVar1;
}


