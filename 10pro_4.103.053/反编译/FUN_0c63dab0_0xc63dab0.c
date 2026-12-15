// FUN_0c63dab0 @ 0xc63dab0  (thumb)

void FUN_0c63dab0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c63dc6c();
  if ((iVar1 != 0) && (param_2 != (undefined4 *)0x0)) {
    if ((*(char *)(iVar1 + 1) == '\0') && (param_1 != 0)) {
      iVar1 = *(int *)(iVar1 + 0xa10);
    }
    else {
      iVar1 = *(int *)(iVar1 + 0xa48);
    }
    if (iVar1 == 0) {
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      return;
    }
    uVar2 = *(undefined4 *)(iVar1 + 0x14);
    uVar3 = *(undefined4 *)(iVar1 + 0x18);
    uVar4 = *(undefined4 *)(iVar1 + 0x1c);
    *param_2 = *(undefined4 *)(iVar1 + 0x10);
    param_2[1] = uVar2;
    param_2[2] = uVar3;
    param_2[3] = uVar4;
  }
  return;
}


