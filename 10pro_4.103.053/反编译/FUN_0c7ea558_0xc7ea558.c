// FUN_0c7ea558 @ 0xc7ea558  (thumb)

void FUN_0c7ea558(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  undefined4 *unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int iVar8;
  
  FUN_0c8a1664(*(undefined4 *)(unaff_r10 + 4));
  iVar4 = FUN_0ca4803c();
  FUN_0c8a1664(*(undefined4 *)(unaff_r10 + 8));
  iVar5 = FUN_0ca4803c();
  if ((unaff_r8 == 10) && (unaff_r9 == 0)) {
    iVar4 = iVar4 * 1000 + iVar5 * 10;
  }
  else {
    iVar4 = iVar4 * 1000 + iVar5 * 100;
  }
  piVar2 = (int *)func_0x0c597408();
  piVar6 = (int *)*unaff_r5;
  iVar8 = *piVar2;
  *(undefined4 *)(unaff_r7 + 4) = 0;
  iVar5 = piVar2[1];
  (**(code **)(*piVar6 + 0xd8))(*piVar6,iVar8,unaff_r7 + 4);
  uVar3 = FUN_0c79f528(iVar5);
  *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  *(int *)(unaff_r7 + 0x1c) = iVar4;
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  if (iVar8 - 0x14U < 2) {
    *(undefined4 *)(unaff_r7 + 0x18) = 0x12;
    (**(code **)(*(int *)*unaff_r5 + 0x44))(*(int *)*unaff_r5,unaff_r7 + 0x14);
    *(undefined4 *)(unaff_r7 + 0x18) = 0x13;
    (**(code **)(*(int *)*unaff_r5 + 0x44))(*(int *)*unaff_r5,unaff_r7 + 0x14);
  }
  else {
    if (iVar8 == 0x17) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0x16;
    }
    else {
      if (iVar8 != 0x28) goto LAB_0c7ea3ac;
      *(undefined4 *)(unaff_r7 + 0x18) = 0x28;
    }
    (**(code **)(*(int *)*unaff_r5 + 0x44))(*(int *)*unaff_r5,unaff_r7 + 0x14);
  }
LAB_0c7ea3ac:
  puVar1 = (undefined4 *)(unaff_r7 + 0x14);
  *puVar1 = 0;
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  uVar3 = FUN_0c79f528(iVar5);
  *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
  *(int *)(unaff_r7 + 0x18) = iVar8;
  *(int *)(unaff_r7 + 0x1c) = iVar4;
  if (unaff_r9 == 0x20) {
    *(undefined4 *)(unaff_r7 + 8) = 0;
    (**(code **)(*(int *)*unaff_r5 + 0xec))(*(int *)*unaff_r5,*(undefined4 *)(unaff_r7 + 4));
    if (*(int *)(unaff_r7 + 8) != iVar4) {
      (**(code **)(*(int *)*unaff_r5 + 0x48))(*(int *)*unaff_r5,puVar1);
    }
  }
  else {
    (**(code **)(*(int *)*unaff_r5 + 0x44))(*(int *)*unaff_r5,puVar1);
  }
  iVar4 = *(int *)*unaff_r5;
  pcVar7 = *(code **)(iVar4 + 0xe4);
  *(undefined1 *)(unaff_r7 + 3) = 0;
  (*pcVar7)(iVar4,*(undefined4 *)(unaff_r7 + 4),0x4c,unaff_r7 + 3);
  if (*(char *)(unaff_r7 + 3) != '\0') {
    (**(code **)(*(int *)*unaff_r5 + 0x58))(*(int *)*unaff_r5,0x4c);
  }
  *(int *)(unaff_r7 + 8) = *piVar2;
  *(undefined1 *)(unaff_r7 + 0xc) = 1;
  uVar3 = FUN_0c79f528(iVar5);
  piVar2 = (int *)*unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
  (**(code **)(*piVar2 + 0x4c))(*piVar2,unaff_r7 + 8);
  uVar3 = FUN_0c79f528(iVar5);
  FUN_0c7ee6ec(uVar3,*(undefined4 *)*unaff_r5);
  piVar2 = (int *)*unaff_r5;
  if ((char)piVar2[7] != '\0') {
    iVar4 = *piVar2;
    pcVar7 = *(code **)(iVar4 + 0x13c);
    uVar3 = FUN_0c79f528(iVar5);
    (*pcVar7)(iVar4,uVar3);
    piVar2 = (int *)*unaff_r5;
  }
  (**(code **)(*piVar2 + 0x98))(*piVar2,0x200e7868);
  func_0x0c596d60(0xc7e957d,0);
  return;
}


