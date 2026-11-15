// dnd_rule_set_enable @ 0xc428400  (FUN_0c3a2658)

void dnd_rule_set_enable(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = func_0x0c4c8d58(param_1,0);
  *(undefined4 *)(param_1 + 0x50) = uVar2;
  func_0x0c4c7fa0(uVar2,0x2cb9382c);
  cVar1 = func_0x0c4c9448(uRam2010ed48,0,0x27);
  uVar2 = *(undefined4 *)(param_1 + 0x50);
  if (cVar1 == '\x01') {
    if (**(char **)(param_2 + 8) == '\0') {
      func_0x0c4c8ef0(uVar2,*(undefined4 *)(param_1 + 0x3c),0xf,0,8);
    }
    else {
      func_0x0c4c8ef0(uVar2,*(undefined4 *)(param_1 + 0x44),0xf,0,10);
    }
  }
  else if (**(char **)(param_2 + 8) == '\0') {
    func_0x0c4c8ef0(uVar2,*(undefined4 *)(param_1 + 0x3c),0xd,0,8);
  }
  else {
    func_0x0c4c8ef0(uVar2,*(undefined4 *)(param_1 + 0x44),0xd,0,10);
  }
  uVar2 = func_0x0c4c8f30(param_1);
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  func_0x0c3ff898(uVar2,0x2010ce5c,0x66,0);
  func_0x0c4c8bf8(*(undefined4 *)(param_1 + 0x4c),1);
  func_0x0c4c8628(*(undefined4 *)(param_1 + 0x4c),0x105,0x25);
  func_0x0c4c9448(uRam2010ed48,0,0x27);
  func_0x0c4c8ef0(*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50));
  if (**(char **)(param_2 + 4) == '\0') {
    if (*(int *)(param_1 + 0x50) != 0) {
      func_0x0c4c8de8();
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
    if (*(int *)(param_1 + 0x4c) == 0) {
      return;
    }
    func_0x0c4c8de8();
    *(undefined4 *)(param_1 + 0x4c) = 0;
    return;
  }
  iVar3 = *(int *)(param_1 + 0x4c);
  if (*(int *)(param_1 + 0x50) == 0) {
    if (iVar3 == 0) goto LAB_0c428528;
LAB_0c428516:
    func_0x0c4c8de8(iVar3);
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  else {
    if (iVar3 != 0) {
      func_0x0c4c9490(iVar3);
      return;
    }
    func_0x0c4c8de8();
    *(undefined4 *)(param_1 + 0x50) = 0;
    iVar3 = *(int *)(param_1 + 0x4c);
    if (iVar3 != 0) goto LAB_0c428516;
  }
  if (**(char **)(param_2 + 4) == '\0') {
    return;
  }
LAB_0c428528:
  dnd_rule_set_enable(param_1,param_2);
  return;
}


