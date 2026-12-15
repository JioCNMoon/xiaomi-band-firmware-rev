// watch_wrist_on @ 0xc723478  (thumb)

void watch_wrist_on(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  undefined4 unaff_r4;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 == 0) {
    return;
  }
  cVar1 = func_0x0c596428(param_2);
  *(char *)(iVar4 + 0x24) = cVar1;
  if (*(char *)(iVar4 + 0x26) == '\0') {
    return;
  }
  iVar4 = *(int *)(iVar4 + 0x1c);
  if (iVar4 == 0) {
    return;
  }
  if (cVar1 == '\x03') {
    iVar2 = 0x2cc8022c;
  }
  else if (cVar1 == '\x05') {
    iVar2 = 0x2cc80258;
  }
  else {
    iVar2 = 0x2cc80284;
  }
  iVar6 = *(int *)(iVar4 + 0x38);
  if (iVar2 == 0) {
    if (iVar6 != 0) {
      func_0x0c597748(iVar6);
      *(undefined4 *)(iVar4 + 0x38) = 0;
    }
    return;
  }
  if (iVar6 == 0) {
    uVar5 = func_0x0c5965a8();
    *(undefined4 *)(iVar4 + 0x38) = uVar5;
    func_0x0c5964b8(uVar5,2);
    func_0x0c5964b8(*(undefined4 *)(iVar4 + 0x38),0x10);
    func_0x0c597290(*(undefined4 *)(iVar4 + 0x38),9,0,0);
    iVar6 = *(int *)(iVar4 + 0x38);
  }
  func_0x0c5963e8(iVar6,iVar2);
  bVar3 = *(byte *)(iVar4 + 0x60);
  if ((bVar3 & 8) == 0) {
    uVar5 = 0xfffffffc;
  }
  else {
    uVar5 = 4;
  }
  if (*(int *)(iVar4 + 0x34) == 0) {
    iVar2 = *(int *)(iVar4 + 0x38);
    if (iVar2 == 0) {
      return;
    }
    if (*(char *)(iVar4 + 0x40) != '\x01') {
      uVar5 = 0;
      goto SUB_0c596300;
    }
  }
  else {
    if (*(char *)(iVar4 + 0x40) != '\x01') {
      func_0x0c596ca0(*(int *)(iVar4 + 0x34),3);
      func_0x0c597290(*(undefined4 *)(iVar4 + 0x34),9,0,0,param_4,unaff_r4);
      iVar2 = *(int *)(iVar4 + 0x38);
      if (iVar2 == 0) {
        return;
      }
      uVar5 = 0;
      goto SUB_0c596300;
    }
    func_0x0c596ca0();
    func_0x0c597290(*(undefined4 *)(iVar4 + 0x34),9,0,uVar5,param_4,unaff_r4);
    iVar2 = *(int *)(iVar4 + 0x38);
    if (iVar2 == 0) {
      return;
    }
    bVar3 = *(byte *)(iVar4 + 0x60);
  }
  if ((bVar3 & 0x18) == 0x18) {
    uVar5 = 0x708;
  }
  else {
    uVar5 = 0;
  }
SUB_0c596300:
  (*(code *)0x1c0733f5)(iVar2,uVar5);
  return;
}


