// FUN_0c473704 @ 0xc473704  (thumb)

int FUN_0c473704(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_38;
  undefined4 auStack_34 [4];
  
  puVar5 = &uStack_38;
  iVar1 = func_0x0c4c7a40(0x70);
  if (iVar1 == 0) {
    return 0;
  }
  func_0x0c4c8980(iVar1,0,0x70);
  FUN_0c130d20(3,0x2cba0ea8,0x2cba0f00,0x2cd2270c);
  FUN_0c4734c4();
  auStack_34[0] = FUN_0c125c38(0x2cba0ef8);
  auStack_34[1] = FUN_0c125c38(0x2cba0f08);
  iVar4 = 0;
  auStack_34[2] = FUN_0c125c38(0x2cba0f18);
  do {
    puVar5 = puVar5 + 1;
    func_0x0c4c8980(iVar1,0,100);
    uVar6 = *puVar5;
    uVar2 = func_0x0c4c85b0(uVar6);
    if (0x62 < uVar2) {
      uVar2 = 99;
    }
    func_0x0c4c8db0(iVar1,uVar6,uVar2);
    *(undefined1 *)(iVar1 + uVar2) = 0;
    iVar7 = iVar4;
    iVar8 = iVar1;
    FUN_0c130d20(6,0x2cba0f28,0x2cba0f00,0x2cd2270c,iVar4,iVar1,uVar2);
    if (9 < iRam20111168) {
      FUN_0c130d20(6,0x2cba0e88,0x2cba0f00,0x2cd22730,iVar7,iVar8,uVar2);
LAB_0c4737d4:
      FUN_0c130d20(3,0x2cba0f54,0x2cba0f00,0x2cd2270c,iVar7,iVar8,uVar2);
      break;
    }
    iVar3 = FUN_0c473574(iVar1);
    if (iVar3 == 0) goto LAB_0c4737d4;
    iVar4 = iVar4 + 1;
  } while (iVar4 != 3);
  func_0x0c4c7aa8(iVar1);
  return iVar4;
}


