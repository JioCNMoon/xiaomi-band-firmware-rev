// FUN_0c6de7e0 @ 0xc6de7e0  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c6de7e6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6de7ea) */

void FUN_0c6de7e0(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = iRam201356ec;
  uVar2 = *(uint *)(param_2 + 8);
  if (iRam201356ec == 0) {
    return;
  }
  if (uVar2 == 0) {
    return;
  }
  if (uVar2 < *(uint *)(iRam201356ec + 0x20)) {
    return;
  }
  if (*(uint *)(iRam201356ec + 0x24) <= uVar2) {
    return;
  }
  uVar4 = *(uint *)(uVar2 - 4);
  iVar6 = uVar2 - 8;
  if (-1 < (int)(uVar4 << 0x1e)) {
    return;
  }
  iVar7 = iVar6 + (uVar4 >> 2);
  uVar3 = *(uint *)(iVar7 + 4);
  if (*(int *)(iRam201356ec + 0x1c) == iVar7) {
    uVar4 = uVar4 + uVar3;
    *(uint *)(uVar2 - 4) = uVar4;
    if ((int)(uVar4 * -0x80000000) < 0) {
      *(uint *)(uVar2 - 4) = uVar4 & 0xfffffffc;
      *(int *)(iVar1 + 0x1c) = iVar6;
      return;
    }
    iVar6 = iVar6 - *(int *)(uVar2 - 8);
    iVar1 = func_0x0c6dcf92(iVar1,iVar6,0x400 < (*(uint *)(iVar6 + 4) >> 2) - 8,uVar4,param_2);
    *(uint *)(iVar6 + 4) = *(int *)(iVar6 + 4) + *(int *)(uVar2 - 4) & 0xfffffffc;
    *(int *)(iVar1 + 0x1c) = iVar6;
    return;
  }
  if ((uVar4 & 1) == 0) {
    if ((uVar3 & 2) == 0) goto LAB_0c6dd1de;
  }
  else {
    if ((uVar3 & 2) != 0) {
      *(uint *)(uVar2 - 4) = uVar4 & 0xfffffffd;
      func_0x0c6dcf4c(iVar1,iVar6,0x400 < (uVar4 >> 2) - 8);
      *(uint *)(iVar6 + (uVar4 >> 2)) = *(uint *)(uVar2 - 4) >> 2;
      *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) & 0xfffffffe;
      return;
    }
LAB_0c6dd1de:
    iVar1 = func_0x0c6dcf92(iRam201356ec,iVar7,0x400 < (uVar3 >> 2) - 8,uVar4,param_2);
    iVar5 = *(int *)(uVar2 - 4);
    *(uint *)(uVar2 - 4) = iVar5 + (*(uint *)(iVar7 + 4) & 0xfffffffc);
    uVar4 = iVar5 * -0x80000000;
    if ((int)uVar4 < 0) goto LAB_0c6dd22a;
  }
  iVar6 = iVar6 - *(int *)(uVar2 - 8);
  iVar1 = func_0x0c6dcf92(iVar1,iVar6,0x400 < (*(uint *)(iVar6 + 4) >> 2) - 8,uVar4,param_2);
  *(uint *)(iVar6 + 4) = *(int *)(iVar6 + 4) + (*(uint *)(uVar2 - 4) & 0xfffffffc);
LAB_0c6dd22a:
  uVar2 = *(uint *)(iVar6 + 4);
  *(uint *)(iVar6 + 4) = uVar2 & 0xfffffffd;
  func_0x0c6dcf4c(iVar1,iVar6,0x400 < (uVar2 >> 2) - 8);
  uVar2 = *(uint *)(iVar6 + 4) >> 2;
  iVar1 = iVar6 + (*(uint *)(iVar6 + 4) >> 2);
  *(uint *)(iVar6 + uVar2) = uVar2;
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffffe;
  return;
}


