//  @ 0xc259534  (thumb)

undefined4 FUN_0c259534(int param_1,short *param_2)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 uStack_68;
  undefined1 auStack_64 [64];
  
  if (((param_2 == (short *)0x0) || (*(int *)(param_2 + 4) == 0)) || (*param_2 != 0x60)) {
    uVar3 = 0x2c6b0cd3;
LAB_0c259552:
    func_0x0c06b0e8(3,uVar3,0x2c6bf31a,0x2c6b3f73);
    return 0xffffffff;
  }
  sVar2 = func_0x0c2606ac(5);
  if (sVar2 != 1) {
    uVar3 = 0x2c6b0cf5;
    goto LAB_0c259552;
  }
  iVar8 = *(int *)(param_2 + 6);
  if (iVar8 != 0) {
    uVar5 = *(uint *)(iVar8 + 0x2c);
    goto LAB_0c259580;
  }
  bVar1 = func_0x0c2606ac(2);
  uVar5 = (uint)bVar1;
  if (uVar5 - 0xb < 10) {
    iVar6 = FUN_0c2594dc(uVar5);
    if (iVar6 == 0) {
      uVar4 = 0x2c6bf31a;
      uVar3 = 0x2c6b0d2d;
      goto LAB_0c259648;
    }
    iVar6 = FUN_0c2586ac();
    if (iVar6 == 0) {
      func_0x0c06b0e8(3,0x2c6b0d4f,0x2c6bf31a,0x2c6b3e19);
    }
    else {
      iVar10 = func_0x0c2606ac(0xf);
      uVar7 = iVar10 - 1;
      if (uVar7 < *(byte *)(iVar6 + 1)) {
        uVar5 = (uint)*(ushort *)(iVar6 + uVar7 * 8 + 6);
        goto LAB_0c259580;
      }
      func_0x0c06b0e8(3,0x2c6b0d73,0x2c6bf31a,0x2c6b3e19,uVar7,uVar5);
    }
  }
  else {
    uVar4 = 0x2c6b3184;
    uVar3 = 0x2c6b0d0c;
LAB_0c259648:
    func_0x0c06b0e8(3,uVar3,uVar4,0x2c6b3e19,uVar5);
  }
  uVar5 = 0;
LAB_0c259580:
  iVar10 = *(int *)(param_1 + 0x10);
  iVar6 = *(int *)(*(int *)(param_2 + 4) + 0x10);
  uStack_68 = 0;
  func_0x0c4349c0(auStack_64,0,0x3c);
  if (iVar10 == 0) {
    uVar7 = *(uint *)(iVar6 + 0x58);
  }
  else {
    uVar7 = (uint)bRam200cd7bc;
  }
  uVar5 = uVar5 & 0xffff;
  if (*(int *)(iVar8 + 0x48) == -1) {
    iVar6 = *(int *)(iVar8 + 0x24);
  }
  else {
    iVar6 = *(int *)(iVar8 + 0x44);
  }
  iVar9 = uVar7 - iVar6;
  uVar11 = uVar5;
  iVar12 = iVar9;
  func_0x0c06b0e8(6,0x2c6b0d97,0x2c6bf31a,0x2c6b3f73,iVar6,uVar7,uVar5,iVar9);
  if ((iVar6 == 0) && (iVar9 - 3U < 7)) {
    func_0x0c06b0e8(4,0x2c6b0dc1,0x2c6bf31a,0x2c6b3f73,0,uVar7,uVar11,iVar12);
    uVar7 = 0;
  }
  else if (uVar5 < uVar7) {
    func_0x0c06b0e8(4,0x2c6b0de8,0x2c6bf31a,0x2c6b3f73,uVar7,uVar5,uVar11,iVar12);
    uVar7 = uVar5;
  }
  func_0x0c1dbc38(iVar8,uVar7,0);
  if (iVar10 == 0) {
    uVar4 = 0x2c6b0e14;
    uVar3 = 0x2c6b0e23;
  }
  else {
    uVar4 = 0x2c6b0e31;
    uVar3 = 0x2c6b0e41;
  }
  uVar3 = func_0x0c0645fa(uVar3,uVar4,uVar5);
  func_0x0c068350(&uStack_68,0x40,uVar3,uVar7,uVar5);
  func_0x0c1e3e08(param_1,&uStack_68);
  if (uVar7 == uVar5) {
    func_0x0c06b0e8(6,0x2c6b0e50,0x2c6bf31a,0x2c6b3f73);
  }
  return 0;
}


