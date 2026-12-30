// FUN_0c534804 @ 0xc534804  (thumb)

void FUN_0c534804(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_24;
  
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
    uVar3 = func_0x0c4c81e0(param_1,0);
    func_0x0c4c8628(uVar3,0x148,0xae);
    uVar4 = *(undefined4 *)(param_2 + 0x10);
    iVar1 = FUN_0c988bb4(param_1);
    func_0x0c4c8960(iVar1,2);
    func_0x0c4c83f0(iVar1,&UNK_0c5f4241,4,0);
    FUN_0c988bd0(iVar1,uVar4);
    iVar2 = 0;
    if (*(int *)(iVar1 + 0x48) != 0) {
LAB_0c53489c:
      func_0x0c4c8260(iVar1,1);
      if (*(int *)(iVar1 + 0x48) != 0) {
        func_0x0c4c81b8(iVar1,0xab00 / *(int *)(iVar1 + 0x48));
      }
      func_0x0c4c7ac0(iVar1);
      goto LAB_0c5348b4;
    }
    *(char **)(iVar1 + 0x18) = param_2 + 4;
  }
  else {
    iVar2 = func_0x0c4c8f30(param_1);
    func_0x0c4c9318(iVar2,0x20000050,0);
    func_0x0c4c8bf8(iVar2,3);
    func_0x0c4c9490(iVar2,*(undefined4 *)(param_2 + 0xc));
    FUN_0c3ff898(iVar2,0x2010cf04,0x99,0);
    func_0x0c4c9188(iVar2,1,0);
    func_0x0c4c8090(param_1);
    uVar3 = func_0x0c4c81e0(param_1,0);
    func_0x0c4c8628(uVar3,0x148,0xae);
    uVar4 = *(undefined4 *)(param_2 + 0x10);
    iVar1 = FUN_0c988bb4(param_1);
    func_0x0c4c8960(iVar1,2);
    func_0x0c4c83f0(iVar1,&UNK_0c5f4241,4,0);
    FUN_0c988bd0(iVar1,uVar4);
    if (*(int *)(iVar1 + 0x48) != 0) goto LAB_0c53489c;
LAB_0c5348b4:
    *(char **)(iVar1 + 0x18) = param_2 + 4;
    if (iVar2 != 0) {
      func_0x0c4c8ef0(iVar1,iVar2,0xd,0,0x14);
      func_0x0c4c8ef0(uVar3,iVar2,0xd,0,0x14);
      goto LAB_0c5348d8;
    }
  }
  func_0x0c4c9188(iVar1,1,0);
  func_0x0c4c9188(uVar3,1,0);
LAB_0c5348d8:
  uStack_24 = CONCAT13(uStack_24._3_1_,0x190000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0x1919);
  func_0x0c4c8cb8(uVar3,uStack_24,0);
  func_0x0c4c8500(uVar3,0x14,0);
  func_0x0c4c8770(uVar3,0);
  func_0x0c4c8090(param_1);
  uVar3 = func_0x0c4c79b0(param_1);
  func_0x0c4c80e8(param_1,uVar3);
  return;
}


