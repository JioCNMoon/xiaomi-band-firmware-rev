// FUN_0c35540e @ 0xc35540e  (thumb)

undefined4 FUN_0c35540e(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = *(int *)(param_1 + 0x20);
  iVar5 = *(int *)(param_1 + 0x24);
  if ((uint)(iVar5 - iVar3) < (uint)(param_2 << 5)) {
    param_1 = FUN_0c355134();
  }
  iVar4 = iVar5 + param_2 * -0x20;
  *(int *)(param_1 + 0x24) = iVar4;
  if ((uint)(iVar4 - iVar3) < 0x10) {
    param_1 = FUN_0c35538c();
  }
  uVar1 = FUN_0c47021c(*(undefined4 *)(param_1 + 0x10));
  *(undefined2 *)(iVar4 + -2) = 3;
  if (param_2 == 0) {
    *(undefined4 *)(iVar4 + -8) = 0;
  }
  else {
    iVar2 = FUN_0c354860(uVar1,param_2 * 0x20);
    *(int *)(iVar4 + -8) = iVar2;
    for (iVar3 = iVar4; iVar3 != iVar5; iVar3 = iVar3 + 0x20) {
      FUN_0c469c54(iVar2,iVar3);
      FUN_0c469c54(iVar2 + 0x10,iVar3 + 0x10);
      iVar2 = iVar2 + 0x20;
    }
  }
  *(int *)(iVar4 + -0x10) = param_2;
  *(int *)(iVar4 + -0xc) = param_2;
  return 1;
}


