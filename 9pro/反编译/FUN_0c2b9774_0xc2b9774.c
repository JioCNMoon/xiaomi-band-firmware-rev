//  @ 0xc2b9774  (thumb)

void FUN_0c2b9774(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  undefined4 uStack_e0;
  undefined1 auStack_dc [28];
  undefined4 uStack_c0;
  undefined1 auStack_bc [28];
  undefined4 uStack_a0;
  undefined1 auStack_9c [128];
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  iVar1 = func_0x0c1c075e();
  if (iVar1 == 0) {
LAB_0c2b9792:
    func_0x0c1debbc(param_1);
    func_0x0c1debbc(param_1);
  }
  else if (iVar1 != 2) {
    func_0x0c1c2cf2(param_1);
    iVar1 = func_0x0c1c075e(param_1);
    if (iVar1 == 0) goto LAB_0c2b9792;
  }
  uVar2 = func_0x0c1c073c(param_1,0);
  uVar3 = func_0x0c1c073c(param_1,1);
  func_0x0c1c303a(uVar2,0xff8277e5,0);
  uVar4 = func_0x0c2f3b20(0x200cf388);
  func_0x0c1c305a(uVar2,uVar4,0);
  if (param_3 == 0) {
    uVar4 = 0x2c6d66d0;
  }
  else {
    uVar4 = 0x2c6d66ae;
  }
  uVar4 = func_0x0c0645e0(uVar4);
  func_0x0c1e3e08(uVar2,uVar4);
  uVar2 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar3,uVar2,0);
  uVar2 = func_0x0c2f3b20(0x200c9098);
  func_0x0c1c305a(uVar3,uVar2,0);
  uVar8 = 0;
  iVar9 = 0;
  for (iVar1 = 0; iVar1 != *(int *)(param_2 + 4); iVar1 = iVar1 + 1) {
    uVar7 = *(uint *)(iVar1 * 0x1c + *(int *)(param_2 + 8) + 4);
    if (0x2a2f < uVar7 == param_3) {
      bVar10 = CARRY4(uVar7,uVar8);
      uVar8 = uVar7 + uVar8;
      iVar9 = iVar9 + (uint)bVar10;
    }
  }
  if (uVar8 == 0 && iVar9 == 0) {
    puVar6 = (undefined4 *)0x2c65575d;
    goto LAB_0c2b9818;
  }
  iVar5 = func_0x0c486984(uVar8,iVar9,0xe10,0);
  func_0x0c486984(uVar8,iVar9,0x3c,0);
  iVar1 = 0x3c;
  func_0x0c486984();
  uStack_a0 = 0;
  func_0x0c4349c0(auStack_9c,0,0x7c);
  if (iVar1 == 0) {
    uVar2 = func_0x0c0645e0(0x2c6d66f3);
    iVar1 = iVar5;
LAB_0c2b98a6:
    func_0x0c068350(&uStack_a0,0x80,uVar2,iVar1);
  }
  else {
    if (iVar5 == 0) {
      uVar2 = func_0x0c0645e0(0x2c6d670f);
      goto LAB_0c2b98a6;
    }
    uStack_c0 = 0;
    func_0x0c4349c0(auStack_bc,0,0x1c);
    uStack_e0 = 0;
    func_0x0c4349c0(auStack_dc,0,0x1c);
    uVar2 = func_0x0c0645e0(0x2c6d66f3);
    func_0x0c068350(&uStack_c0,0x20,uVar2,iVar5);
    uVar2 = func_0x0c0645e0(0x2c6d670f);
    func_0x0c068350(&uStack_e0,0x20,uVar2,iVar1);
    uVar2 = func_0x0c0645e0(0x2c6d672d);
    func_0x0c068350(&uStack_a0,0x80,uVar2,&uStack_c0,&uStack_e0);
  }
  puVar6 = &uStack_a0;
LAB_0c2b9818:
  func_0x0c1e3e08(uVar3,puVar6);
  return;
}


