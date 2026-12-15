// scrollSnapX @ 0xc677efd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scrollSnapX(int param_1,int *param_2)

{
  ulonglong uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uStack_6d4;
  int aiStack_6d0 [3];
  undefined1 auStack_6c4 [32];
  undefined1 auStack_6a4 [4];
  undefined4 uStack_6a0;
  undefined4 uStack_69c;
  undefined1 auStack_678 [64];
  undefined1 auStack_638 [64];
  undefined1 auStack_5f8 [1440];
  int iStack_58;
  char cStack_51;
  undefined4 uStack_20;
  
  piVar2 = _DAT_0c677f68;
  if (param_1 == 0) {
    uStack_20 = _DAT_0c677f6c;
    func_0x0ca4ef40(3,0,_DAT_0c677f78,_DAT_0c677f70);
    return;
  }
  if (*_DAT_0c677f68 == 0) {
    iVar7 = func_0x0c596910();
    *piVar2 = iVar7;
    if (iVar7 == 0) {
      uStack_20 = _DAT_0c677f6c;
      func_0x0ca4ef40(3,0,_DAT_0c677f74,_DAT_0c677f70);
      return;
    }
  }
  iVar7 = func_0x0c67bca4();
  if (iVar7 == 0) {
    if (*piVar2 != 0) {
      func_0x0c596b38();
    }
    *piVar2 = 0;
    return;
  }
  if (*_DAT_0c677e14 == 0) {
    return;
  }
  iVar7 = func_0x0c67bca4();
  if (iVar7 == 0) {
    return;
  }
  if (param_2 == (int *)0x0) {
    return;
  }
  iVar7 = *param_2;
  if (iVar7 == 0) {
    return;
  }
  if (*(short *)(iVar7 + 0x1e) == 0) {
LAB_0c677de0:
    func_0x0ca4ef40(3,0,_DAT_0c677e44,_DAT_0c677e40,_DAT_0c677e3c);
    return;
  }
  uVar3 = func_0x0ca41974(_DAT_0c677e18);
  uVar3 = func_0x0c5f96d8(param_1,uVar3,0,0,0);
  func_0x0c596670(uVar3,0x38);
  func_0x0c596f60(uVar3,0,0);
  uVar3 = func_0x0c682e84(param_1);
  func_0x0c596248(uVar3,0x11f,0x89);
  func_0x0c596f00(uVar3,0x11,0);
  func_0x0c597238(uVar3,4,0x80000);
  func_0x0c596f60(uVar3,0xb2,0x90000);
  func_0x0c597238(uVar3,4,0x90000);
  func_0x0c5975c0(uVar3,2,0x90000);
  func_0x0c595bc8(uVar3,2,0x90000);
  func_0x0c596568(uVar3,2,0x90000);
  func_0x0c595d88(uVar3,2,0x90000);
  func_0x0c597290(uVar3,2,0,0x6e);
  func_0x0c673d3c(auStack_5f8,iVar7);
  if ((cStack_51 == '\0') || (iStack_58 == 0)) goto LAB_0c677de0;
  func_0x0c682ea0(uVar3,auStack_5f8);
  iVar4 = func_0x0c683bb0();
  uVar3 = func_0x0c5965a8(param_1);
  if (iVar4 == 3) {
    uVar5 = _DAT_0c677e4c;
  }
  else {
    if (iVar4 != 4) {
      if (iVar4 == 2) {
        func_0x0c5963e8(uVar3,_DAT_0c677e1c);
        func_0x0c597290(uVar3,2,0,0x66);
      }
      goto LAB_0c677c02;
    }
    uVar5 = _DAT_0c677e48;
  }
  func_0x0c5963e8(uVar3,uVar5);
  func_0x0c597290(uVar3,2,0,0x66);
LAB_0c677c02:
  func_0x0c596e18(auStack_6a4,0,0x2c);
  func_0x0c596e18(auStack_678,0,0x40);
  aiStack_6d0[0] = *(char *)(iVar7 + 0x13) * 900 + *(int *)(iVar7 + 8);
  aiStack_6d0[1] = 0;
  func_0x0ca53124(aiStack_6d0,auStack_6a4);
  func_0x0ca46938(auStack_678,0x40,_DAT_0c677e20,uStack_69c,uStack_6a0);
  uVar3 = func_0x0c597170(param_1);
  uVar5 = func_0x0c909348(_DAT_0c677e24);
  func_0x0c595d58(uVar3,uVar5,0);
  func_0x0c5966a0(uVar3,0x999999,0);
  func_0x0c595b38(uVar3,2,0);
  func_0x0c595c20(uVar3,auStack_678);
  func_0x0c597290(uVar3,1,0x1a,0x101);
  func_0x0c596e18(auStack_638,0,0x40);
  aiStack_6d0[0] = *(char *)(iVar7 + 0x13) * 900 + *(int *)(iVar7 + 0xc);
  aiStack_6d0[1] = 0;
  func_0x0ca53124(aiStack_6d0,auStack_6a4);
  func_0x0ca46938(auStack_638,0x40,_DAT_0c677e20,uStack_69c,uStack_6a0);
  uVar3 = func_0x0c597170(param_1);
  func_0x0c595b38(uVar3,2,0);
  uVar5 = func_0x0c909348(_DAT_0c677e24);
  func_0x0c595d58(uVar3,uVar5,0);
  func_0x0c5966a0(uVar3,0x999999,0);
  func_0x0c595c20(uVar3,auStack_638);
  func_0x0c597290(uVar3,3,0xffffffe6,0x101);
  uVar8 = *(uint *)(iVar7 + 4);
  uVar1 = (ulonglong)_DAT_0c677e28;
  uVar3 = func_0x0c909348(_DAT_0c677e2c);
  uVar5 = func_0x0c909348(_DAT_0c677e30);
  uVar3 = func_0x0c673a48(param_1,1,(uint)(uVar1 * uVar8 >> 0x25),uVar3,uVar5);
  func_0x0c597290(uVar3,2,0,0x134);
  iVar7 = func_0x0c67bc74();
  func_0x0c596e18(auStack_6c4,0,0x20);
  func_0x0c673a7c(auStack_6c4,0x20,*(undefined4 *)(iVar7 + 8),0,0,0);
  uVar5 = func_0x0c89d658(param_1);
  uVar6 = func_0x0c909348(_DAT_0c677e34);
  func_0x0c595d58(uVar5,uVar6,0);
  uStack_6d4 = CONCAT13(uStack_6d4._3_1_,0x660000);
  uStack_6d4 = CONCAT22(uStack_6d4._2_2_,0x6666);
  func_0x0c5966a0(uVar5,uStack_6d4,0);
  uVar6 = func_0x0ca41974(_DAT_0c677e38);
  func_0x0c5973b8(uVar5,uVar6,auStack_6c4);
  func_0x0c596ac8(uVar5,uVar3,0xe,0,0);
  func_0x0c89d674(uVar5);
  return;
}


