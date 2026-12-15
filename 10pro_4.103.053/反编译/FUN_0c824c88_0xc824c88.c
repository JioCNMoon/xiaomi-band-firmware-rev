// FUN_0c824c88 @ 0xc824c88  (thumb)

undefined4 FUN_0c824c88(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_19 [5];
  
  if (param_1 == 0) {
    uVar2 = 0;
    uVar3 = 0;
  }
  else if (param_2 == 0) {
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_2 + 0x20);
    if (*(char *)(param_1 + 0x93) == '\0') {
      if (((((*(char *)(param_1 + 0x9a) != '\0') && (*(int *)(param_2 + 0x3c) != 0)) &&
           (*(int *)(param_2 + 0x38) != 0)) &&
          ((iVar1 = *(int *)(param_2 + 0x40), -1 < iVar1 && (iVar1 < *(int *)(param_2 + 0x3c))))) &&
         (iVar1 = *(int *)(param_2 + 0x38) + iVar1 * 0x14, *(char *)(iVar1 + 0xd) != '\0')) {
        uVar2 = 2;
        uVar3 = *(undefined4 *)(iVar1 + 0x10);
        goto LAB_0c824cc0;
      }
    }
    else if (((*(int *)(param_2 + 0x34) != 0) && (*(int *)(param_2 + 0x30) != 0)) &&
            ((iVar1 = *(int *)(param_2 + 0x24), -1 < iVar1 &&
             ((iVar1 < *(int *)(param_2 + 0x34) &&
              (iVar1 = *(int *)(param_2 + 0x30) + iVar1 * 0x14, *(char *)(iVar1 + 0xd) != '\0'))))))
    {
      uVar2 = 1;
      uVar3 = *(undefined4 *)(iVar1 + 0x10);
      goto LAB_0c824cc0;
    }
    if ((((((*(char *)(param_2 + 0x1c) == '\0') || (*(int *)(param_1 + 0xb0) == 0)) ||
          ((int)*(uint *)(param_1 + 0xac) < 1)) ||
         ((*(uint *)(param_1 + 0xac) <= *(uint *)(param_2 + 0x14) ||
          (iVar1 = FUN_0c8c07ac(uVar3), iVar1 == 0)))) ||
        (iVar1 = FUN_0c8c0804(*(undefined4 *)
                               (*(int *)(param_1 + 0xb0) + *(int *)(param_2 + 0x14) * 4),auStack_19)
        , iVar1 == 0)) && ((*(int *)(param_1 + 0xa4) < 1 && (*(int *)(param_2 + 0x8c) == 0)))) {
      uVar2 = 0;
    }
    else {
      uVar2 = 3;
    }
  }
LAB_0c824cc0:
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uVar3;
  }
  return uVar2;
}


