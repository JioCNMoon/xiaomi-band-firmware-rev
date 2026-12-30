// FUN_0c450924 @ 0xc450924  (thumb)

void FUN_0c450924(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  func_0x0c4c8628(param_1,0x20000064,0x200007d1);
  func_0x0c4c89c0(param_1,0);
  func_0x0c4c7c60(param_1,0);
  func_0x0c4c80a0(param_1,0);
  func_0x0c4c93c0(param_1,0);
  if (*param_2 == '\0') {
    uVar5 = 0;
  }
  else {
    uVar5 = 0x1e;
  }
  func_0x0c4c80a0(param_1,uVar5);
  if (*param_2 == '\0') {
    iVar4 = 0;
  }
  else {
    iVar4 = func_0x0c4c8f30(param_1);
    func_0x0c4c9318(iVar4,0x20000050,0);
    func_0x0c4c8bf8(iVar4,3);
    func_0x0c4c9490(iVar4,*(undefined4 *)(param_2 + 0xc));
    FUN_0c3ff898(iVar4,0x2010cf04,0x99,0);
    func_0x0c4c9188(iVar4,2,0);
    func_0x0c4c8090(param_1);
  }
  uVar5 = *(undefined4 *)(param_2 + 0x10);
  iVar2 = FUN_0c988bb4(param_1);
  func_0x0c4c8960(iVar2,2);
  func_0x0c4c83f0(iVar2,&UNK_0c510d95,4,0);
  FUN_0c988bd0(iVar2,uVar5);
  if (*(int *)(iVar2 + 0x48) != 0) {
    func_0x0c4c8260(iVar2,1);
    if (*(int *)(iVar2 + 0x48) != 0) {
      func_0x0c4c81b8(iVar2,0xb000 / *(int *)(iVar2 + 0x48));
    }
    func_0x0c4c7ac0(iVar2);
  }
  *(char **)(iVar2 + 0x18) = param_2 + 4;
  iVar3 = func_0x0c4c86e0(iVar2,0xffffffff);
  if (iVar3 != 0) {
    func_0x0c4c8de8();
  }
  if (*(char *)(*(int *)(param_2 + 4) + 1) == '\x10') {
    FUN_0c4501a8(iVar2,param_2 + 4,0x100);
  }
  iVar3 = -*(int *)(iVar2 + 0x44) / 2 + -5;
  if (iVar4 == 0) {
    func_0x0c4c9188(iVar2,2,iVar3,0);
    cVar1 = param_2[1];
  }
  else {
    func_0x0c4c8ef0(iVar2,iVar4,0xe,iVar3,0x14);
    cVar1 = param_2[1];
  }
  if (cVar1 == '\x01') {
    uVar5 = *(undefined4 *)(param_2 + 0x20);
    iVar4 = FUN_0c988bb4(param_1);
    func_0x0c4c8960(iVar4,2);
    func_0x0c4c83f0(iVar4,&UNK_0c510d95,4,0);
    FUN_0c988bd0(iVar4,uVar5);
    if (*(int *)(iVar4 + 0x48) != 0) {
      func_0x0c4c8260(iVar4,1);
      if (*(int *)(iVar4 + 0x48) != 0) {
        func_0x0c4c81b8(iVar4,0xb000 / *(int *)(iVar4 + 0x48));
      }
      func_0x0c4c7ac0(iVar4);
    }
    *(char **)(iVar4 + 0x18) = param_2 + 0x14;
    iVar3 = func_0x0c4c86e0(iVar4,0xffffffff);
    if (iVar3 != 0) {
      func_0x0c4c8de8();
    }
    if (*(char *)(*(int *)(param_2 + 0x14) + 1) == '\x10') {
      FUN_0c4501a8(iVar4,param_2 + 0x14,0x100);
    }
    func_0x0c4c8ef0(iVar4,iVar2,0x13,10,0);
  }
  func_0x0c4c8090(param_1);
  uVar5 = func_0x0c4c79b0(param_1);
  func_0x0c4c80e8(param_1,uVar5);
  return;
}


