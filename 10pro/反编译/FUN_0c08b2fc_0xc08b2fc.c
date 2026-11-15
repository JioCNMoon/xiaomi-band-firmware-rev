// FUN_0c08b2fc @ 0xc08b2fc  (FUN_0c3a2658)

undefined4 FUN_0c08b2fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    return 0;
  }
  iVar1 = func_0x0c07e170(param_2,0,1,param_4,param_4);
  if ((iVar1 != 0) && (iVar2 = func_0x0c07e2dc(param_2), iVar2 != 0)) {
    *(undefined4 *)(iVar1 + 0x6c) = 2;
    *(undefined4 *)(param_1 + 4) = param_2;
    *(int *)(param_1 + 8) = iVar1 + 0x38;
    *(int *)(param_1 + 0x20) = iVar1;
    switch(*(undefined1 *)(iVar1 + 4)) {
    case 0:
      func_0x0c08d228(param_1,*(undefined4 *)(iVar1 + 0x70),iVar1 + 8);
      iVar1 = *(int *)(param_1 + 0x20);
      break;
    case 1:
      func_0x0c08b9c0(param_1,*(undefined4 *)(iVar1 + 0x70),iVar1 + 8);
      iVar1 = *(int *)(param_1 + 0x20);
      break;
    case 2:
      func_0x0c08c29c(param_1,*(undefined4 *)(iVar1 + 0x70),iVar1 + 8);
      iVar1 = *(int *)(param_1 + 0x20);
      break;
    case 3:
      func_0x0c08e554(param_1,*(undefined4 *)(iVar1 + 0x70),iVar1 + 8);
      iVar1 = *(int *)(param_1 + 0x20);
      break;
    case 4:
      func_0x0c08e5cc(param_1,*(undefined4 *)(iVar1 + 0x70),iVar1 + 8);
      iVar1 = *(int *)(param_1 + 0x20);
      break;
    case 5:
      func_0x0c08e404(param_1,*(undefined4 *)(iVar1 + 0x70),iVar1 + 8);
      iVar1 = *(int *)(param_1 + 0x20);
      break;
    case 6:
      func_0x0c08e3bc(param_1,*(undefined4 *)(iVar1 + 0x70),iVar1 + 8);
      iVar1 = *(int *)(param_1 + 0x20);
      break;
    case 7:
      func_0x0c08e5e8(param_1,*(undefined4 *)(iVar1 + 0x70));
      iVar1 = *(int *)(param_1 + 0x20);
      break;
    case 8:
      func_0x0c08b4d0(param_1,*(undefined4 *)(iVar1 + 0x70),iVar1 + 8);
      iVar1 = *(int *)(param_1 + 0x20);
      break;
    case 9:
      func_0x0c0922c0(param_1,*(undefined4 *)(iVar1 + 0x70));
      iVar1 = *(int *)(param_1 + 0x20);
      break;
    case 10:
      func_0x0c09042c(param_1,*(undefined4 *)(iVar1 + 0x70),iVar1 + 8);
      iVar1 = *(int *)(param_1 + 0x20);
    }
    *(undefined4 *)(iVar1 + 0x6c) = 3;
    *(undefined4 *)(param_1 + 0x20) = 0;
    func_0x0c07e158();
    return 1;
  }
  return 0xffffffff;
}


