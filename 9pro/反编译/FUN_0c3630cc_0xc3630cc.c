// FUN_0c3630cc @ 0xc3630cc  (thumb)

void FUN_0c3630cc(undefined4 param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *unaff_r4;
  uint uVar4;
  int unaff_r5;
  int iVar5;
  int unaff_r7;
  int iVar6;
  undefined4 uVar7;
  
  FUN_0c35e5e0(param_1,0x2c70db09,0x2c70da1a);
  puVar1 = (undefined4 *)(**(code **)(*unaff_r4 + 0x3c))();
  uVar7 = *puVar1;
  (**(code **)(*unaff_r4 + 0x44))();
  (**(code **)(*unaff_r4 + 0x20))();
  FUN_0c35d4f0();
  FUN_0c372554();
  (**(code **)(*unaff_r4 + 4))();
  iVar6 = *(int *)(unaff_r5 + 4) + 0x11c;
  FUN_0c078bfa(iVar6);
  iVar5 = *(int *)(unaff_r5 + 4);
  puVar1 = *(undefined4 **)(iVar5 + 0x144);
  if (puVar1 == *(undefined4 **)(iVar5 + 0x148)) {
    uVar4 = (int)puVar1 - *(int *)(iVar5 + 0x140);
    iVar3 = (int)uVar4 >> 2;
    uVar2 = iVar3 + 1;
    if (0x3fffffff < uVar2) {
      uVar2 = FUN_0c064b80();
    }
    if (uVar4 < 0x7ffffff9) {
      uVar4 = iVar3 << 1;
      if ((uint)(iVar3 << 1) < uVar2) {
        uVar4 = uVar2;
      }
    }
    else {
      uVar4 = 0x3fffffff;
    }
    FUN_0c187df8(unaff_r7 + 4,uVar4);
    if (*(undefined4 **)(unaff_r7 + 0xc) != (undefined4 *)0x0) {
      **(undefined4 **)(unaff_r7 + 0xc) = uVar7;
    }
    *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 4;
    FUN_0c187582(iVar5 + 0x140,unaff_r7 + 4);
    FUN_0c18755e(unaff_r7 + 4);
  }
  else {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = uVar7;
    }
    *(undefined4 **)(iVar5 + 0x144) = puVar1 + 1;
  }
  FUN_0c09ba60(*(int *)(unaff_r5 + 4) + 0x88);
  FUN_0c03cc28(iVar6);
  return;
}


