// scrollSnapX @ 0xc6785b1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scrollSnapX(int param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  ushort uVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined2 uVar13;
  ushort uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined4 uStack_20;
  
  piVar4 = _DAT_0c67864c;
  if (param_1 == 0) {
    uStack_20 = _DAT_0c678650;
    func_0x0ca4ef40(3,0,_DAT_0c67865c,_DAT_0c678654);
    return;
  }
  if (*_DAT_0c67864c == 0) {
    iVar7 = func_0x0c596910(0x1c);
    *piVar4 = iVar7;
    if (iVar7 == 0) {
      uStack_20 = _DAT_0c678650;
      func_0x0ca4ef40(3,0,_DAT_0c678658,_DAT_0c678654);
      return;
    }
  }
  iVar7 = func_0x0c67bca4();
  if (iVar7 == 0) {
    if (*piVar4 != 0) {
      func_0x0c596b38();
    }
    *piVar4 = 0;
    return;
  }
  func_0x0c595e00(*piVar4,0,0x1c);
  if (*piVar4 == 0) {
    return;
  }
  iVar7 = func_0x0c67bca4();
  if (iVar7 == 0) {
    return;
  }
  if (param_2 == 0) {
    uStack_20 = _DAT_0c678660;
    func_0x0ca4ef40(3,0,_DAT_0c678664,_DAT_0c678654);
    return;
  }
  iVar7 = 0;
  uVar5 = func_0x0ca41974(_DAT_0c678598);
  uVar5 = func_0x0c5f96d8(param_1,uVar5,0,0,0);
  func_0x0c596670(uVar5,0x38);
  func_0x0c596f60(uVar5,0,0);
  if (*(ushort *)(param_2 + 0x1e) == 0) {
    iVar7 = 0;
    iVar10 = 0;
    iVar11 = 0;
    iVar12 = 0;
  }
  else {
    iVar10 = 0;
    iVar12 = 0;
    iVar11 = 0;
    uVar9 = 0;
    do {
      switch(*(undefined4 *)(param_2 + uVar9 * 0xc + 0x160)) {
      case 0:
        iVar8 = param_2 + uVar9 * 0xc;
        iVar7 = (*(int *)(iVar8 + 0x168) + iVar7) - *(int *)(iVar8 + 0x164);
        break;
      case 1:
        iVar8 = param_2 + uVar9 * 0xc;
        iVar12 = (*(int *)(iVar8 + 0x168) + iVar12) - *(int *)(iVar8 + 0x164);
        break;
      case 2:
        iVar8 = param_2 + uVar9 * 0xc;
        iVar11 = (*(int *)(iVar8 + 0x168) + iVar11) - *(int *)(iVar8 + 0x164);
        break;
      case 3:
        iVar8 = param_2 + uVar9 * 0xc;
        iVar10 = (*(int *)(iVar8 + 0x168) + iVar10) - *(int *)(iVar8 + 0x164);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != *(ushort *)(param_2 + 0x1e));
  }
  cVar1 = *(char *)(param_2 + 0x28);
  if (*(int *)(param_2 + 4) == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c6785a8,_DAT_0c6785a4,_DAT_0c6785a0,0);
    uVar13 = 0;
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    func_0x0c672ae4(&uStack_30,iVar11,iVar10,iVar12);
    uVar2 = uStack_2e;
    uVar13 = uStack_2c;
    uVar3 = uStack_30;
  }
  uVar5 = func_0x0c673f38(param_1);
  func_0x0c596248(uVar5,0x144,_DAT_0c67859c);
  func_0x0c596f00(uVar5,0x28,0);
  func_0x0c596128(uVar5,1);
  func_0x0c595d68(uVar5,2,2);
  pcVar6 = (char *)func_0x0c67bc8c();
  if (cVar1 != '\0') {
    func_0x0c67801c(uVar5,0,cVar1,iVar7);
  }
  if (*pcVar6 == '\x01') {
    if (iVar10 == 0) goto SUB_0c597290;
  }
  else if (iVar10 == 0) {
    func_0x0ca4ef40(6,0,_DAT_0c6785ac,_DAT_0c6785a4,_DAT_0c6785a0);
    goto SUB_0c597290;
  }
  func_0x0c67801c(uVar5,3,uVar2,iVar10);
SUB_0c597290:
  func_0x0c67801c(uVar5,1,uVar13,iVar12);
  func_0x0c67801c(uVar5,2,uVar3,iVar11);
                    /* WARNING: Could not recover jumptable at 0x0c597290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c597294)(uVar5,9,0);
  return;
}


