// FUN_0c63da34 @ 0xc63da34  (thumb)

void FUN_0c63da34(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar1 = FUN_0c63dc6c();
    iVar1 = *(int *)(iVar1 + 0xa48);
    uVar2 = *(undefined4 *)(iVar1 + 0x14);
    uVar3 = *(undefined4 *)(iVar1 + 0x18);
    uVar4 = *(undefined4 *)(iVar1 + 0x1c);
    *param_1 = *(undefined4 *)(iVar1 + 0x10);
    param_1[1] = uVar2;
    param_1[2] = uVar3;
    param_1[3] = uVar4;
    return;
  }
  return;
}


