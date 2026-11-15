//  @ 0xc3cbae8  (thumb)

void FUN_0c3cbae8(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *unaff_r4;
  uint uVar8;
  undefined8 uVar9;
  
  uVar8 = unaff_r4[0x35];
  for (puVar4 = (undefined4 *)unaff_r4[0x39]; puVar4 != unaff_r4 + 0x38;
      puVar4 = (undefined4 *)puVar4[1]) {
    uVar2 = puVar4[3];
    if ((0 < (int)uVar2) && ((int)uVar8 < (int)uVar2)) {
      uVar8 = uVar2;
    }
  }
  if (unaff_r4[0x6e] == uVar8) {
    return;
  }
  uVar9 = FUN_0c3c892c();
  if ((int)uVar9 == 0) goto LAB_0c3cbb6e;
  uVar5 = uVar8 - (int)((ulonglong)uVar9 >> 0x20);
  uVar2 = unaff_r4[0xe4];
  unaff_r4[0xe4] = uVar2 + uVar5;
  unaff_r4[0xe5] = unaff_r4[0xe5] + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar2,uVar5);
  uVar9 = func_0x0c3e1a1c();
  iVar7 = (int)((ulonglong)uVar9 >> 0x20);
  uVar2 = (uint)uVar9;
  uVar5 = uVar8 + uVar2;
  iVar6 = iVar7 + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,uVar2);
  iVar3 = unaff_r4[0xe5];
  if ((int)((iVar6 - iVar3) - (uint)(uVar5 < (uint)unaff_r4[0xe4])) < 0 !=
      (SBORROW4(iVar6,iVar3) != SBORROW4(iVar6 - iVar3,(uint)(uVar5 < (uint)unaff_r4[0xe4])))) {
    unaff_r4[0xe4] = uVar5;
    unaff_r4[0xe5] = iVar6;
  }
  if ((int)(unaff_r4[0xf1] << 0x1d) < 0) {
    if ((int)unaff_r4[0x6e] < (int)uVar8) goto LAB_0c3cbb6e;
    func_0x0c09996e(0x200b5f68);
    iVar3 = unaff_r4[0xe5];
    uVar1 = *unaff_r4;
    if ((int)((iVar7 - iVar3) - (uint)(uVar2 < (uint)unaff_r4[0xe4])) < 0 !=
        (SBORROW4(iVar7,iVar3) != SBORROW4(iVar7 - iVar3,(uint)(uVar2 < (uint)unaff_r4[0xe4]))))
    goto LAB_0c3cbbae;
    func_0x0c094de8(uVar1);
    iVar3 = 0;
    iVar7 = 0;
  }
  else {
    if (((int)uVar8 < (int)unaff_r4[0x6e]) ||
       (iVar3 = unaff_r4[0xe5],
       (int)((iVar7 - iVar3) - (uint)(uVar2 < (uint)unaff_r4[0xe4])) < 0 ==
       (SBORROW4(iVar7,iVar3) != SBORROW4(iVar7 - iVar3,(uint)(uVar2 < (uint)unaff_r4[0xe4])))))
    goto LAB_0c3cbb6e;
    FUN_0c3cb1f0(0x2c74f774);
    uVar1 = *unaff_r4;
LAB_0c3cbbae:
    func_0x0c094de8(uVar1);
    iVar3 = unaff_r4[0xe4] - uVar2;
    iVar7 = (unaff_r4[0xe5] - iVar7) - (uint)((uint)unaff_r4[0xe4] < uVar2);
  }
  func_0x0c099a74(0x200b5f68,&UNK_0c44c689,iVar3,iVar7);
LAB_0c3cbb6e:
  unaff_r4[0x6e] = uVar8;
  func_0x0c06b0e8(6,0x2c74f781,0x2c6eee02,0x2c7510b2);
  return;
}


