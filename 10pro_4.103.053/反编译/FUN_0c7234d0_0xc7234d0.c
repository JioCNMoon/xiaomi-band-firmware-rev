// FUN_0c7234d0 @ 0xc7234d0  (thumb)

void FUN_0c7234d0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  code *pcVar5;
  uint uVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar7;
  int iVar8;
  
  iVar1 = func_0x0c596998();
  piVar2 = (int *)func_0x0c597408(param_1);
  if (((piVar2 == (int *)0x0) || (iVar1 != 7)) || (iVar1 = *piVar2, iVar1 == 0)) {
    return;
  }
  uVar6 = (uint)*(byte *)(piVar2 + 9);
  pcVar5 = *(code **)(iVar1 + 0x10);
  if (uVar6 == 0) {
    (*pcVar5)(iVar1,3);
    iVar1 = piVar2[7];
    if (iVar1 == 0) {
      return;
    }
    iVar3 = 0x2cc8022c;
  }
  else if (uVar6 == 3) {
    (*pcVar5)(iVar1,5);
    iVar1 = piVar2[7];
    if (iVar1 == 0) {
      return;
    }
    iVar3 = 0x2cc80258;
  }
  else {
    (*pcVar5)(iVar1,0);
    iVar1 = piVar2[7];
    if (iVar1 == 0) {
      return;
    }
    iVar3 = 0x2cc80284;
  }
  iVar8 = *(int *)(iVar1 + 0x38);
  if (iVar3 == 0) {
    if (iVar8 != 0) {
      func_0x0c597748(iVar8);
      *(undefined4 *)(iVar1 + 0x38) = 0;
    }
    return;
  }
  if (iVar8 == 0) {
    uVar7 = func_0x0c5965a8();
    *(undefined4 *)(iVar1 + 0x38) = uVar7;
    func_0x0c5964b8(uVar7,2);
    func_0x0c5964b8(*(undefined4 *)(iVar1 + 0x38),0x10);
    func_0x0c597290(*(undefined4 *)(iVar1 + 0x38),9,0,0);
    iVar8 = *(int *)(iVar1 + 0x38);
  }
  func_0x0c5963e8(iVar8,iVar3);
  bVar4 = *(byte *)(iVar1 + 0x60);
  if ((bVar4 & 8) == 0) {
    uVar7 = 0xfffffffc;
  }
  else {
    uVar7 = 4;
  }
  if (*(int *)(iVar1 + 0x34) == 0) {
    iVar3 = *(int *)(iVar1 + 0x38);
    if (iVar3 == 0) {
      return;
    }
    if (*(char *)(iVar1 + 0x40) != '\x01') {
      uVar7 = 0;
      goto SUB_0c596300;
    }
  }
  else {
    if (*(char *)(iVar1 + 0x40) != '\x01') {
      func_0x0c596ca0(*(int *)(iVar1 + 0x34),3);
      func_0x0c597290(*(undefined4 *)(iVar1 + 0x34),9,0,0,uVar6,unaff_r4,unaff_r5);
      iVar3 = *(int *)(iVar1 + 0x38);
      if (iVar3 == 0) {
        return;
      }
      uVar7 = 0;
      goto SUB_0c596300;
    }
    func_0x0c596ca0();
    func_0x0c597290(*(undefined4 *)(iVar1 + 0x34),9,0,uVar7,uVar6,unaff_r4,unaff_r5);
    iVar3 = *(int *)(iVar1 + 0x38);
    if (iVar3 == 0) {
      return;
    }
    bVar4 = *(byte *)(iVar1 + 0x60);
  }
  if ((bVar4 & 0x18) == 0x18) {
    uVar7 = 0x708;
  }
  else {
    uVar7 = 0;
  }
SUB_0c596300:
  (*(code *)0x1c0733f5)(iVar3,uVar7);
  return;
}


