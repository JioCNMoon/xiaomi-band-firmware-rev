// FUN_0c64a788 @ 0xc64a788  (thumb)

void FUN_0c64a788(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_5c [68];
  
  if (param_2 == (int *)0x0) {
    return;
  }
  iVar1 = *param_2;
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(iVar1 + 0x14) == (param_2[2] + 1) % 3) {
    iVar1 = *(int *)(iVar1 + 0xc);
    iVar4 = FUN_0c649d7c();
    if ((iVar4 < 1) || (iVar6 = iVar1 + -1, iVar4 <= iVar6)) {
      iVar6 = 0;
      iVar1 = 1;
    }
    else if (iVar6 < 0) {
      iVar6 = iVar4 + -1;
      iVar1 = iVar4;
    }
    uVar2 = func_0x0c597210(param_1,0);
    uVar3 = func_0x0c597210(param_1,1);
  }
  else {
    iVar4 = param_2[2] + 2;
    if (*(int *)(iVar1 + 0x14) != iVar4 % 3) {
      return;
    }
    iVar5 = *(int *)(iVar1 + 0xc);
    iVar1 = FUN_0c649d7c(iVar1,iVar4 * 0x55555556);
    if ((iVar1 < 1) || (iVar6 = iVar5 + 1, iVar1 <= iVar6)) {
      iVar1 = 1;
      iVar6 = 0;
    }
    else if (iVar6 < 0) {
      iVar6 = iVar1 + -1;
    }
    else {
      iVar1 = iVar5 + 2;
    }
    uVar2 = func_0x0c597210(param_1,0);
    uVar3 = func_0x0c597210(param_1,1);
  }
  func_0x0c5973b8(uVar2,0x2cc53d40,iVar1);
  FUN_0ca46938(auStack_5c,0x41,0x2cc53d54,iVar6);
  FUN_0c87f12c(uVar3,auStack_5c);
  return;
}


