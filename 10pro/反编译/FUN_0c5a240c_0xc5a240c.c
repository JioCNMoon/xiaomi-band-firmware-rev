// FUN_0c5a240c @ 0xc5a240c  (thumb)

void FUN_0c5a240c(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int iVar7;
  int unaff_r8;
  undefined8 uVar8;
  
  widgets_check_storage();
  iVar7 = *(int *)(unaff_r6 + 0x44);
  if (iVar7 == 0) {
    return;
  }
  FUN_0c98ae7c(iVar7,1,0);
  iVar1 = FUN_0c98ac84(iVar7,1);
  uVar2 = FUN_0c98acc8(iVar7,1);
  if (iRam2011f8e0 == 0) {
    uVar2 = unaff_r4 - 0x1e;
    if (0xd2 < uVar2) {
      if (unaff_r4 < 0x1e) {
        FUN_0c98abcc(iVar7,1,0,0x1e);
        unaff_r4 = 0x1e;
      }
      else {
        FUN_0c98abcc(iVar7,1,0xd2,0xf0);
        unaff_r4 = 0xf0;
      }
      goto LAB_0c5a2456;
    }
  }
  else if (unaff_r4 <= iVar1) {
    if (unaff_r4 < (int)uVar2) {
      FUN_0c98abcc(iVar7,1);
    }
    goto LAB_0c5a2456;
  }
  FUN_0c98abcc(iVar7,1,uVar2);
LAB_0c5a2456:
  iRam2011f8e0 = iRam2011f8e0 + 1;
  uVar3 = FUN_0c98ac84(iVar7,1);
  uVar4 = FUN_0c98acc8(iVar7,1);
  iVar1 = func_0x0c4c9578(iVar7);
  if ((iVar1 != 0) && (iVar5 = func_0x0c4c86e0(iVar1,2), iVar5 != 0)) {
    uVar6 = func_0x0c4c86e0(iVar1,1);
    func_0x0c4c8d60(uVar6,0x2cb991f0,uVar3);
    uVar3 = func_0x0c4c86e0(iVar1,2);
    func_0x0c4c8d60(uVar3,0x2cb991f0,uVar4);
    uVar3 = func_0x0c4c86e0(iVar1,1);
    func_0x0c4c91b0(uVar3,1);
    uVar3 = func_0x0c4c86e0(iVar1,2);
    func_0x0c4c91b0(uVar3,1);
  }
  uVar8 = FUN_0c566a20();
  uVar3 = FUN_0c67e758(unaff_r5 - (uint)uVar8,
                       (unaff_r8 - (int)((ulonglong)uVar8 >> 0x20)) - (uint)(unaff_r5 < (uint)uVar8)
                       ,0xe10,0);
  FUN_0c98e298(iVar7,*(undefined4 *)(iVar7 + 0x18),uVar3,unaff_r4);
  FUN_0c130d20(6,0x2cbe5bbc,0x2cb8d474,0x2cd3dc5c);
  return;
}


