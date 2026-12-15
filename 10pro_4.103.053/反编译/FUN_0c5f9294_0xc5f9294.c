// FUN_0c5f9294 @ 0xc5f9294  (thumb)

/* WARNING: Possible PIC construction at 0x0c5f8758: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f883a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f888e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f8a94: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f8b0c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f8a12: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f899a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f89cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f8b48: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f8b5e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f88dc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f8a56: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f88e0) */
/* WARNING: Removing unreachable block (ram,0x0c5f8b62) */
/* WARNING: Removing unreachable block (ram,0x0c5f899e) */
/* WARNING: Removing unreachable block (ram,0x0c5f89a6) */
/* WARNING: Removing unreachable block (ram,0x0c5f8a62) */
/* WARNING: Removing unreachable block (ram,0x0c5f8bc2) */
/* WARNING: Removing unreachable block (ram,0x0c5f8bcc) */
/* WARNING: Removing unreachable block (ram,0x0c5f8a6c) */
/* WARNING: Removing unreachable block (ram,0x0c5f8bce) */
/* WARNING: Removing unreachable block (ram,0x0c5f8bd8) */
/* WARNING: Removing unreachable block (ram,0x0c5f8a7c) */
/* WARNING: Removing unreachable block (ram,0x0c5f89ae) */
/* WARNING: Removing unreachable block (ram,0x0c5f8b4c) */
/* WARNING: Removing unreachable block (ram,0x0c5f89d0) */
/* WARNING: Removing unreachable block (ram,0x0c5f89da) */
/* WARNING: Removing unreachable block (ram,0x0c5f89e2) */
/* WARNING: Removing unreachable block (ram,0x0c5f8b10) */
/* WARNING: Removing unreachable block (ram,0x0c5f8a98) */
/* WARNING: Removing unreachable block (ram,0x0c5f8aa2) */
/* WARNING: Removing unreachable block (ram,0x0c5f8aaa) */
/* WARNING: Removing unreachable block (ram,0x0c5f8ab0) */
/* WARNING: Removing unreachable block (ram,0x0c5f8aba) */
/* WARNING: Removing unreachable block (ram,0x0c5f8ac2) */
/* WARNING: Removing unreachable block (ram,0x0c5f8acc) */
/* WARNING: Removing unreachable block (ram,0x0c5f883e) */
/* WARNING: Removing unreachable block (ram,0x0c5f8844) */
/* WARNING: Removing unreachable block (ram,0x0c5f8a8e) */
/* WARNING: Removing unreachable block (ram,0x0c5f884e) */
/* WARNING: Removing unreachable block (ram,0x0c5f887c) */
/* WARNING: Removing unreachable block (ram,0x0c5f8882) */
/* WARNING: Removing unreachable block (ram,0x0c5f8892) */
/* WARNING: Removing unreachable block (ram,0x0c5f8898) */
/* WARNING: Removing unreachable block (ram,0x0c5f889e) */
/* WARNING: Removing unreachable block (ram,0x0c5f88a4) */
/* WARNING: Removing unreachable block (ram,0x0c5f88b0) */
/* WARNING: Removing unreachable block (ram,0x0c5f8888) */
/* WARNING: Removing unreachable block (ram,0x0c5f875c) */
/* WARNING: Removing unreachable block (ram,0x0c5f8a5a) */
/* WARNING: Removing unreachable block (ram,0x0c5f8760) */
/* WARNING: Removing unreachable block (ram,0x0c5f8766) */

void FUN_0c5f9294(int param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,int param_7)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_40 = 0;
  iStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  *(int *)(param_1 + 0xc4) = param_7;
  *(char *)(param_1 + 0x81) = (char)param_2;
  if (param_2 == 1) {
    if (param_7 == 1) {
      uStack_3c = 0x4788ff;
      uStack_40 = 0x2cc44fb4;
    }
    else {
      uStack_3c = 0x333333;
      uStack_34 = 0x4788ff;
      uStack_40 = 0x2cc44fd8;
      iStack_38 = 0x2cc44fb4;
    }
  }
  else {
    uStack_3c = 0x333333;
    uStack_34 = 0x333333;
    uStack_2c = 0x333333;
  }
  FUN_0c5f8bf0(param_1,param_1);
  if (param_3 != 0) {
    uVar3 = func_0x0c5965a8(*(undefined4 *)(param_1 + 0x94));
    *(undefined4 *)(param_1 + 0x9c) = uVar3;
    func_0x0c5963e8(uVar3,param_3);
  }
  FUN_0c5f84ec(param_1,param_4,param_5);
  FUN_0c5f8cf8(param_1,param_2,param_6,param_7,&uStack_40);
  func_0x0c5974f0(param_1,param_2,param_7);
  if (*(int *)(param_1 + 0x9c) == 0) {
    func_0x0c596568(*(undefined4 *)(param_1 + 0x94),0,0);
    func_0x0c595d88(*(undefined4 *)(param_1 + 0x94),0,0);
    iVar5 = *(int *)(param_1 + 0x9c);
    if (iVar5 != 0) {
      uVar3 = 2;
      iVar4 = 0;
      goto SUB_0c597290;
    }
    iVar5 = 0;
    iStack_38 = 0;
LAB_0c5f877c:
    FUN_0c5f868c(param_1,iVar5);
    func_0x0c5974f0(*(undefined4 *)(param_1 + 0x94));
    iVar2 = func_0x0c596fa0(*(undefined4 *)(param_1 + 0x94));
    iVar5 = *(int *)(param_1 + 0x98);
    if (iVar5 == 0) {
      uStack_3c = 0xffffffe8;
      uStack_34 = 0x18;
      uVar6 = 0x1b0;
      uStack_40 = 0x1e0;
      iVar4 = 0;
      bVar1 = false;
      goto LAB_0c5f8b78;
    }
    uStack_3c = 0xffffffe8;
    uStack_34 = 0x18;
    bVar1 = false;
    uVar7 = 0x154;
    uStack_40 = 0x1c8;
joined_r0x0c5f893a:
    if ((param_2 & 0xfd) != 1) {
      iVar4 = func_0x0c596100(iVar5,0,2);
      iVar4 = iVar4 + 0x1c;
      uVar7 = uStack_40 - iVar4 & ~((int)(uStack_40 - iVar4) >> 0x1f);
      if (bVar1) {
        uVar7 = uVar7 - iStack_38;
      }
      if (*(int *)(param_1 + 0x98) == 0) goto LAB_0c5f8b74;
LAB_0c5f87f0:
      uVar6 = uVar7;
      if (iVar2 <= (int)uVar7) goto LAB_0c5f8958;
LAB_0c5f87f6:
      if ((param_2 == 1) || (param_2 == 3)) {
        func_0x0c596568(param_1,uStack_34,0);
        func_0x0c595d88(param_1,iVar4,0);
        uVar6 = uVar7;
        if (*(int *)(param_1 + 0x98) == 0) goto LAB_0c5f8818;
        goto LAB_0c5f8a06;
      }
      func_0x0c596568(param_1,uStack_34,0);
      func_0x0c595d88(param_1,4,0);
      goto LAB_0c5f8818;
    }
    if (!bVar1) {
      iVar4 = 0x74;
      goto LAB_0c5f87f0;
    }
    iVar4 = 0x74;
    uVar7 = uVar7 - iStack_38;
    uVar6 = uVar7;
    if ((int)uVar7 < iVar2) goto LAB_0c5f87f6;
LAB_0c5f8958:
    uStack_40 = uVar6;
    func_0x0c596568(param_1,uStack_34,0);
    func_0x0c595d88(param_1,iVar4,0);
    if (*(int *)(param_1 + 0x98) != 0) {
      uVar6 = uStack_40;
      if ((param_2 & 0xfd) == 1) goto LAB_0c5f8a06;
LAB_0c5f897a:
      if ((int)uVar7 < iVar2) goto LAB_0c5f8818;
    }
    func_0x0c5964b8(param_1,0x10);
    if (bVar1) {
      uVar6 = iStack_38 + (int)(uStack_40 - iVar2) / 2;
      uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
      func_0x0c596568(*(undefined4 *)(param_1 + 0x94),uVar6,0);
      iVar4 = -uVar6;
      iVar5 = *(int *)(param_1 + 0x9c);
      uVar3 = 2;
    }
    else {
      uVar3 = 9;
      iVar5 = *(int *)(param_1 + 0x94);
      iVar4 = 0;
    }
  }
  else {
    iStack_38 = *(int *)(*(int *)(param_1 + 0x9c) + 0x48);
    if (*(char *)(param_1 + 0x82) != '\x01') {
      func_0x0c596568(*(undefined4 *)(param_1 + 0x94),0);
      func_0x0c595d88(*(undefined4 *)(param_1 + 0x94),0);
      iVar5 = *(int *)(param_1 + 0x9c);
      if (iVar5 != 0) {
        iVar4 = 0;
        uVar3 = 2;
        goto SUB_0c597290;
      }
      goto LAB_0c5f877c;
    }
    func_0x0c596568(*(undefined4 *)(param_1 + 0x94),0);
    func_0x0c595d88(*(undefined4 *)(param_1 + 0x94),0);
    iVar5 = *(int *)(param_1 + 0x9c);
    if (iVar5 != 0) {
      iVar4 = 0;
      uVar3 = 2;
      goto SUB_0c597290;
    }
    func_0x0c596cf0(0,0x20000);
    func_0x0c596cf0(*(undefined4 *)(param_1 + 0x9c),0x40000);
    FUN_0c5f868c(param_1,0);
    func_0x0c5974f0(*(undefined4 *)(param_1 + 0x94));
    iVar2 = func_0x0c596fa0(*(undefined4 *)(param_1 + 0x94));
    iVar5 = *(int *)(param_1 + 0x98);
    uStack_3c = 0xffffffdc;
    if (iVar5 != 0) {
      uStack_34 = 0x24;
      bVar1 = true;
      uVar7 = 0x148;
      uStack_40 = 0x1bc;
      goto joined_r0x0c5f893a;
    }
    bVar1 = true;
    uStack_34 = 0x24;
    uVar7 = 0x1e0 - iStack_38;
    iVar4 = 0;
LAB_0c5f8b74:
    uVar6 = uVar7 - 0x30;
    uStack_40 = uVar7;
LAB_0c5f8b78:
    uVar7 = uVar6;
    if (iVar2 <= (int)uVar6) {
      uStack_34 = 0;
      uVar6 = uStack_40;
      goto LAB_0c5f8958;
    }
    func_0x0c596568(param_1,uStack_34,0);
    func_0x0c595d88(param_1,0x18,0);
    if ((*(int *)(param_1 + 0x98) != 0) && ((param_2 & 0xfd) == 1)) {
      iVar4 = 0x18;
      uVar6 = uStack_40;
LAB_0c5f8a06:
      uStack_40 = uVar6;
      iVar5 = *(int *)(param_1 + 0xb4);
      if (iVar5 != 0) {
        uVar3 = 5;
        goto SUB_0c597290;
      }
      if (*(int *)(param_1 + 0xb0) != 0) {
        func_0x0c597290(*(int *)(param_1 + 0xb0),2,0,uStack_3c);
      }
      goto LAB_0c5f897a;
    }
LAB_0c5f8818:
    if (bVar1) {
      func_0x0c5964b8(*(undefined4 *)(param_1 + 0x9c),0x40000);
      func_0x0c5964b8(*(undefined4 *)(param_1 + 0x9c),0x20000);
      func_0x0c596568(*(undefined4 *)(param_1 + 0x94),0);
      iVar4 = 0;
      iVar5 = *(int *)(param_1 + 0x9c);
      uVar3 = 2;
    }
    else {
      func_0x0c596cf0(param_1,0x10);
      func_0x0c596078(param_1,0xc);
      iVar4 = 0;
      iVar5 = *(int *)(param_1 + 0x94);
      uVar3 = 2;
    }
  }
SUB_0c597290:
  (*(code *)0x1c02afdd)(iVar5,uVar3,0,iVar4);
  return;
}


