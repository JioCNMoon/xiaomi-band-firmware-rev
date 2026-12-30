// FUN_0c45075c @ 0xc45075c  (thumb)

void FUN_0c45075c(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  func_0x0c4c8628(param_1,0x20000064,0x200007d1);
  func_0x0c4c89c0(param_1,0);
  func_0x0c4c7c60(param_1,0);
  func_0x0c4c80a0(param_1,0);
  func_0x0c4c93c0(param_1,0);
  if (*param_2 == '\0') {
    uVar3 = 0;
  }
  else {
    uVar3 = 0x1e;
  }
  func_0x0c4c80a0(param_1,uVar3);
  if (*param_2 == '\0') {
    uVar3 = *(undefined4 *)(param_2 + 0x10);
    iVar2 = FUN_0c988bb4(param_1);
    func_0x0c4c8960(iVar2,2);
    func_0x0c4c83f0(iVar2,&UNK_0c510d95,4,0);
    FUN_0c988bd0(iVar2,uVar3);
    if (*(int *)(iVar2 + 0x48) != 0) {
      func_0x0c4c8260(iVar2,1);
      iVar4 = *(int *)(iVar2 + 0x48);
      iVar1 = 0;
      if (iVar4 != 0) goto LAB_0c4508ae;
      func_0x0c4c7ac0(iVar2);
    }
    *(char **)(iVar2 + 0x18) = param_2 + 4;
LAB_0c450892:
    func_0x0c4c9188(iVar2,2,0);
    goto LAB_0c450846;
  }
  iVar1 = func_0x0c4c8f30();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb98944,0x2cb98d18,0x2cd1fa6c,0x2cb32824);
    return;
  }
  func_0x0c4c9318(iVar1,0x20000050,0);
  func_0x0c4c8bf8(iVar1,3);
  func_0x0c4c9490(iVar1,*(undefined4 *)(param_2 + 0xc));
  uVar3 = Keyboard(0x2010cf04);
  func_0x0c4c8e78(iVar1,uVar3,0);
  func_0x0c4c8da0(iVar1,0xb2,0);
  func_0x0c4c9188(iVar1,2,0);
  func_0x0c4c8090(param_1);
  uVar3 = *(undefined4 *)(param_2 + 0x10);
  iVar2 = FUN_0c988bb4(param_1);
  func_0x0c4c8960(iVar2,2);
  func_0x0c4c83f0(iVar2,&UNK_0c510d95,4,0);
  FUN_0c988bd0(iVar2,uVar3);
  if (*(int *)(iVar2 + 0x48) == 0) {
LAB_0c450832:
    *(char **)(iVar2 + 0x18) = param_2 + 4;
  }
  else {
    func_0x0c4c8260(iVar2,1);
    iVar4 = *(int *)(iVar2 + 0x48);
    if (iVar4 == 0) {
      func_0x0c4c7ac0(iVar2);
      goto LAB_0c450832;
    }
LAB_0c4508ae:
    func_0x0c4c81b8(iVar2,0x11800 / iVar4);
    func_0x0c4c7ac0(iVar2);
    *(char **)(iVar2 + 0x18) = param_2 + 4;
    if (iVar1 == 0) goto LAB_0c450892;
  }
  func_0x0c4c8ef0(iVar2,iVar1,0xe,0,0x14);
LAB_0c450846:
  func_0x0c4c8090(param_1);
  uVar3 = func_0x0c4c79b0(param_1);
  func_0x0c4c80e8(param_1,uVar3);
  return;
}


