// FUN_0c4505f0 @ 0xc4505f0  (thumb)

void FUN_0c4505f0(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  func_0x0c4c8628(param_1,0x20000064,0x200007d1);
  func_0x0c4c89c0(param_1,0);
  func_0x0c4c7c60(param_1,0);
  func_0x0c4c80a0(param_1,0);
  func_0x0c4c93c0(param_1,0);
  if (*param_2 == '\0') {
    uVar4 = 0;
  }
  else {
    uVar4 = 0x1e;
  }
  func_0x0c4c80a0(param_1,uVar4);
  if (*param_2 == '\0') {
    iVar3 = 0;
  }
  else {
    iVar3 = func_0x0c4c8f30(param_1);
    func_0x0c4c9318(iVar3,0x20000050,0);
    func_0x0c4c8bf8(iVar3,3);
    func_0x0c4c9490(iVar3,*(undefined4 *)(param_2 + 0xc));
    FUN_0c3ff898(iVar3,0x2010cf04,0x99,0);
    func_0x0c4c9188(iVar3,2,0);
    func_0x0c4c8090(param_1);
  }
  uVar4 = *(undefined4 *)(param_2 + 0x10);
  iVar1 = FUN_0c988bb4(param_1);
  func_0x0c4c8960(iVar1,2);
  func_0x0c4c83f0(iVar1,&UNK_0c510d95,4,0);
  FUN_0c988bd0(iVar1,uVar4);
  if (*(int *)(iVar1 + 0x48) != 0) {
    func_0x0c4c8260(iVar1,1);
    if (*(int *)(iVar1 + 0x48) != 0) {
      func_0x0c4c81b8(iVar1,0xb000 / *(int *)(iVar1 + 0x48));
    }
    func_0x0c4c7ac0(iVar1);
  }
  *(char **)(iVar1 + 0x18) = param_2 + 4;
  iVar2 = func_0x0c4c86e0(iVar1,0xffffffff);
  if (iVar2 != 0) {
    func_0x0c4c8de8();
  }
  if (*(char *)(*(int *)(param_2 + 4) + 1) == '\x10') {
    FUN_0c4501a8(iVar1,param_2 + 4,0x100);
  }
  if (iVar3 == 0) {
    func_0x0c4c9188(iVar1,2,0,0);
  }
  else {
    func_0x0c4c8ef0(iVar1,iVar3,0xe,0,0x14);
  }
  func_0x0c4c8090(param_1);
  uVar4 = func_0x0c4c79b0(param_1);
  func_0x0c4c80e8(param_1,uVar4);
  return;
}


