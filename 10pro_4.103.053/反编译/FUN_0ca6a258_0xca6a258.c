// FUN_0ca6a258 @ 0xca6a258  (thumb)

uint FUN_0ca6a258(int param_1,undefined1 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if ((((param_1 == 0) || (param_3 == 0)) || (*(int *)(param_1 + 0x34) < 1)) ||
     (*(char *)(param_1 + 0x48) == '\0')) {
    *param_2 = 0;
    return 0;
  }
  if ((*(uint *)(param_1 + 0x4c) & 3) == 1) {
    uVar2 = FUN_0ca46938(param_2,param_3,0x2ccff5d0,*(undefined4 *)(param_1 + 0x44),
                         *(undefined4 *)(param_1 + 0x10c));
    if ((int)uVar2 < 1) {
      return 0;
    }
  }
  else {
    iVar1 = FUN_0ca671ec();
    if ((iVar1 == 0) || (*(int *)(iVar1 + 4) == 0)) {
      return 0;
    }
    uVar2 = 0;
    piVar3 = (int *)(iVar1 + 4);
    while (iVar1 = FUN_0ca46938(param_2 + uVar2,param_3 - uVar2,0x2cbf3794), -1 < iVar1) {
      piVar3 = piVar3 + 1;
      uVar2 = uVar2 + iVar1;
      if ((*piVar3 == 0) || (param_3 <= uVar2)) break;
    }
  }
  if (param_3 - 1 <= uVar2) {
    uVar2 = param_3 - 1;
  }
  return uVar2;
}


