// FUN_0c5f935c @ 0xc5f935c  (thumb)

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

void FUN_0c5f935c(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  
  bVar1 = *(byte *)(param_1 + 0x81);
  func_0x0c5974f0(param_1,bVar1,*(undefined4 *)(param_1 + 0xc4));
  if (*(int *)(param_1 + 0x9c) == 0) {
    func_0x0c596568(*(undefined4 *)(param_1 + 0x94),0,0);
    func_0x0c595d88(*(undefined4 *)(param_1 + 0x94),0,0);
    iVar6 = *(int *)(param_1 + 0x9c);
    if (iVar6 != 0) {
      uVar4 = 2;
      iVar5 = 0;
      goto SUB_0c597290;
    }
    iVar6 = 0;
    iStack_38 = 0;
LAB_0c5f877c:
    FUN_0c5f868c(param_1,iVar6);
    func_0x0c5974f0(*(undefined4 *)(param_1 + 0x94));
    iVar3 = func_0x0c596fa0(*(undefined4 *)(param_1 + 0x94));
    iVar6 = *(int *)(param_1 + 0x98);
    if (iVar6 == 0) {
      uStack_3c = 0xffffffe8;
      uStack_34 = 0x18;
      uVar7 = 0x1b0;
      uStack_40 = 0x1e0;
      iVar5 = 0;
      bVar2 = false;
      goto LAB_0c5f8b78;
    }
    uStack_3c = 0xffffffe8;
    uStack_34 = 0x18;
    bVar2 = false;
    uVar8 = 0x154;
    uStack_40 = 0x1c8;
joined_r0x0c5f893a:
    if ((bVar1 & 0xfd) != 1) {
      iVar5 = func_0x0c596100(iVar6,0,2);
      iVar5 = iVar5 + 0x1c;
      uVar8 = uStack_40 - iVar5 & ~((int)(uStack_40 - iVar5) >> 0x1f);
      if (bVar2) {
        uVar8 = uVar8 - iStack_38;
      }
      if (*(int *)(param_1 + 0x98) == 0) goto LAB_0c5f8b74;
LAB_0c5f87f0:
      uStack_40 = uVar8;
      if (iVar3 <= (int)uVar8) goto LAB_0c5f8958;
LAB_0c5f87f6:
      if ((bVar1 == 1) || (bVar1 == 3)) {
        func_0x0c596568(param_1,uStack_34,0);
        func_0x0c595d88(param_1,iVar5,0);
        uStack_40 = uVar8;
        if (*(int *)(param_1 + 0x98) == 0) goto LAB_0c5f8818;
        goto LAB_0c5f8a06;
      }
      func_0x0c596568(param_1,uStack_34,0);
      func_0x0c595d88(param_1,4,0);
      goto LAB_0c5f8818;
    }
    if (!bVar2) {
      iVar5 = 0x74;
      goto LAB_0c5f87f0;
    }
    iVar5 = 0x74;
    uVar8 = uVar8 - iStack_38;
    uStack_40 = uVar8;
    if ((int)uVar8 < iVar3) goto LAB_0c5f87f6;
LAB_0c5f8958:
    func_0x0c596568(param_1,uStack_34,0);
    func_0x0c595d88(param_1,iVar5,0);
    if (*(int *)(param_1 + 0x98) != 0) {
      if ((bVar1 & 0xfd) == 1) goto LAB_0c5f8a06;
LAB_0c5f897a:
      if ((int)uVar8 < iVar3) goto LAB_0c5f8818;
    }
    func_0x0c5964b8(param_1,0x10);
    if (bVar2) {
      uVar7 = iStack_38 + (int)(uStack_40 - iVar3) / 2;
      uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
      func_0x0c596568(*(undefined4 *)(param_1 + 0x94),uVar7,0);
      iVar5 = -uVar7;
      iVar6 = *(int *)(param_1 + 0x9c);
      uVar4 = 2;
    }
    else {
      uVar4 = 9;
      iVar6 = *(int *)(param_1 + 0x94);
      iVar5 = 0;
    }
  }
  else {
    iStack_38 = *(int *)(*(int *)(param_1 + 0x9c) + 0x48);
    if (*(char *)(param_1 + 0x82) != '\x01') {
      func_0x0c596568(*(undefined4 *)(param_1 + 0x94),0);
      func_0x0c595d88(*(undefined4 *)(param_1 + 0x94),0);
      iVar6 = *(int *)(param_1 + 0x9c);
      if (iVar6 != 0) {
        iVar5 = 0;
        uVar4 = 2;
        goto SUB_0c597290;
      }
      goto LAB_0c5f877c;
    }
    func_0x0c596568(*(undefined4 *)(param_1 + 0x94),0);
    func_0x0c595d88(*(undefined4 *)(param_1 + 0x94),0);
    iVar6 = *(int *)(param_1 + 0x9c);
    if (iVar6 != 0) {
      iVar5 = 0;
      uVar4 = 2;
      goto SUB_0c597290;
    }
    func_0x0c596cf0(0,0x20000);
    func_0x0c596cf0(*(undefined4 *)(param_1 + 0x9c),0x40000);
    FUN_0c5f868c(param_1,0);
    func_0x0c5974f0(*(undefined4 *)(param_1 + 0x94));
    iVar3 = func_0x0c596fa0(*(undefined4 *)(param_1 + 0x94));
    iVar6 = *(int *)(param_1 + 0x98);
    uStack_3c = 0xffffffdc;
    if (iVar6 != 0) {
      uStack_34 = 0x24;
      bVar2 = true;
      uVar8 = 0x148;
      uStack_40 = 0x1bc;
      goto joined_r0x0c5f893a;
    }
    bVar2 = true;
    uStack_34 = 0x24;
    uVar8 = 0x1e0 - iStack_38;
    iVar5 = 0;
LAB_0c5f8b74:
    uVar7 = uVar8 - 0x30;
    uStack_40 = uVar8;
LAB_0c5f8b78:
    uVar8 = uVar7;
    if (iVar3 <= (int)uVar7) {
      uStack_34 = 0;
      goto LAB_0c5f8958;
    }
    func_0x0c596568(param_1,uStack_34,0);
    func_0x0c595d88(param_1,0x18,0);
    if ((*(int *)(param_1 + 0x98) != 0) && ((bVar1 & 0xfd) == 1)) {
      iVar5 = 0x18;
LAB_0c5f8a06:
      iVar6 = *(int *)(param_1 + 0xb4);
      if (iVar6 != 0) {
        uVar4 = 5;
        goto SUB_0c597290;
      }
      if (*(int *)(param_1 + 0xb0) != 0) {
        func_0x0c597290(*(int *)(param_1 + 0xb0),2,0,uStack_3c);
      }
      goto LAB_0c5f897a;
    }
LAB_0c5f8818:
    if (bVar2) {
      func_0x0c5964b8(*(undefined4 *)(param_1 + 0x9c),0x40000);
      func_0x0c5964b8(*(undefined4 *)(param_1 + 0x9c),0x20000);
      func_0x0c596568(*(undefined4 *)(param_1 + 0x94),0);
      iVar5 = 0;
      iVar6 = *(int *)(param_1 + 0x9c);
      uVar4 = 2;
    }
    else {
      func_0x0c596cf0(param_1,0x10);
      func_0x0c596078(param_1,0xc);
      iVar5 = 0;
      iVar6 = *(int *)(param_1 + 0x94);
      uVar4 = 2;
    }
  }
SUB_0c597290:
  (*(code *)0x1c02afdd)(iVar6,uVar4,0,iVar5);
  return;
}


