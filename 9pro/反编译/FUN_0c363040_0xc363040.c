//  @ 0xc363040  (thumb)

void FUN_0c363040(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int in_r3;
  int *unaff_r4;
  uint uVar6;
  int unaff_r5;
  int unaff_r7;
  int iVar7;
  
  if (*(char *)(in_r3 + 0x28) == '\0') {
    uVar1 = (**(code **)(*unaff_r4 + 0x48))();
    iVar2 = (**(code **)(*unaff_r4 + 0x24))();
    func_0x0c3ab000(uVar1,iVar2 + 0x18,0);
    FUN_0c35e5e0(2,0x2c70da97,0x2c70da1a,0x5e);
    func_0x0c0958b8(*(int *)(unaff_r5 + 4) + 0xf0);
    FUN_0c35e5e0(2,0x2c70dac0,0x2c70da1a,0x60);
    (**(code **)(*unaff_r4 + 0x44))();
    func_0x0c372554();
    FUN_0c35e5e0(1,0x2c70dae5,0x2c70da1a,100);
    (**(code **)(*unaff_r4 + 0x24))();
    FUN_0c3615fc();
    uVar1 = (**(code **)(*unaff_r4 + 0x48))();
    func_0x0c3ab000(uVar1,0,0);
    FUN_0c35e5e0(1,0x2c70db09,0x2c70da1a,0x6b);
  }
  else {
    FUN_0c35e5e0(1,0x2c70db2c,0x2c70da1a,0x6d);
    FUN_0c35e5e0(2,0x2c70da97,0x2c70da1a,0x6e);
    func_0x0c0958b8(*(int *)(unaff_r5 + 4) + 0xf0);
    FUN_0c35e5e0(2,0x2c70dac0,0x2c70da1a,0x70);
    func_0x0c372554();
  }
  puVar3 = (undefined4 *)(**(code **)(*unaff_r4 + 0x3c))();
  uVar1 = *puVar3;
  (**(code **)(*unaff_r4 + 0x44))();
  (**(code **)(*unaff_r4 + 0x20))();
  FUN_0c35d4f0();
  func_0x0c372554();
  (**(code **)(*unaff_r4 + 4))();
  iVar7 = *(int *)(unaff_r5 + 4) + 0x11c;
  func_0x0c078bfa(iVar7);
  iVar2 = *(int *)(unaff_r5 + 4);
  puVar3 = *(undefined4 **)(iVar2 + 0x144);
  if (puVar3 == *(undefined4 **)(iVar2 + 0x148)) {
    uVar6 = (int)puVar3 - *(int *)(iVar2 + 0x140);
    iVar5 = (int)uVar6 >> 2;
    uVar4 = iVar5 + 1;
    if (0x3fffffff < uVar4) {
      uVar4 = func_0x0c064b80();
    }
    if (uVar6 < 0x7ffffff9) {
      uVar6 = iVar5 << 1;
      if ((uint)(iVar5 << 1) < uVar4) {
        uVar6 = uVar4;
      }
    }
    else {
      uVar6 = 0x3fffffff;
    }
    func_0x0c187df8(unaff_r7 + 4,uVar6);
    if (*(undefined4 **)(unaff_r7 + 0xc) != (undefined4 *)0x0) {
      **(undefined4 **)(unaff_r7 + 0xc) = uVar1;
    }
    *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 4;
    func_0x0c187582(iVar2 + 0x140,unaff_r7 + 4);
    func_0x0c18755e(unaff_r7 + 4);
  }
  else {
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = uVar1;
    }
    *(undefined4 **)(iVar2 + 0x144) = puVar3 + 1;
  }
  func_0x0c09ba60(*(int *)(unaff_r5 + 4) + 0x88);
  func_0x0c03cc28(iVar7);
  return;
}


