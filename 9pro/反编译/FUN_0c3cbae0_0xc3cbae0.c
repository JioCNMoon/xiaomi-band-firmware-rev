//  @ 0xc3cbae0  (thumb)

void FUN_0c3cbae0(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  
  uVar5 = uRam200b5ca4;
  for (iVar4 = iRam200b5cb4; iVar4 != 0x200b5cb0; iVar4 = *(int *)(iVar4 + 4)) {
    uVar2 = *(uint *)(iVar4 + 0xc);
    if ((0 < (int)uVar2) && ((int)uVar5 < (int)uVar2)) {
      uVar5 = uVar2;
    }
  }
  if (uRam200b5d88 == uVar5) {
    return;
  }
  uVar7 = FUN_0c3c892c();
  if ((int)uVar7 == 0) goto LAB_0c3cbb6e;
  uVar2 = uVar5 - (int)((ulonglong)uVar7 >> 0x20);
  bVar6 = CARRY4(uRam200b5f60,uVar2);
  uRam200b5f60 = uRam200b5f60 + uVar2;
  iRam200b5f64 = iRam200b5f64 + ((int)uVar2 >> 0x1f) + (uint)bVar6;
  uVar7 = func_0x0c3e1a1c();
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  uVar2 = (uint)uVar7;
  uVar1 = uVar5 + uVar2;
  iVar3 = iVar4 + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar2);
  if ((int)((iVar3 - iRam200b5f64) - (uint)(uVar1 < uRam200b5f60)) < 0 !=
      (SBORROW4(iVar3,iRam200b5f64) != SBORROW4(iVar3 - iRam200b5f64,(uint)(uVar1 < uRam200b5f60))))
  {
    uRam200b5f60 = uVar1;
    iRam200b5f64 = iVar3;
  }
  if (iRam200b5f94 << 0x1d < 0) {
    if ((int)uRam200b5d88 < (int)uVar5) goto LAB_0c3cbb6e;
    func_0x0c09996e(0x200b5f68);
    if ((int)((iVar4 - iRam200b5f64) - (uint)(uVar2 < uRam200b5f60)) < 0 !=
        (SBORROW4(iVar4,iRam200b5f64) != SBORROW4(iVar4 - iRam200b5f64,(uint)(uVar2 < uRam200b5f60))
        )) goto LAB_0c3cbbae;
    func_0x0c094de8(uRam200b5bd0);
    iVar3 = 0;
    iVar4 = 0;
  }
  else {
    if (((int)uVar5 < (int)uRam200b5d88) ||
       ((int)((iVar4 - iRam200b5f64) - (uint)(uVar2 < uRam200b5f60)) < 0 ==
        (SBORROW4(iVar4,iRam200b5f64) != SBORROW4(iVar4 - iRam200b5f64,(uint)(uVar2 < uRam200b5f60))
        ))) goto LAB_0c3cbb6e;
    FUN_0c3cb1f0(0x2c74f774);
LAB_0c3cbbae:
    func_0x0c094de8(uRam200b5bd0);
    iVar3 = uRam200b5f60 - uVar2;
    iVar4 = (iRam200b5f64 - iVar4) - (uint)(uRam200b5f60 < uVar2);
  }
  func_0x0c099a74(0x200b5f68,&UNK_0c44c689,iVar3,iVar4,0,0);
LAB_0c3cbb6e:
  uRam200b5d88 = uVar5;
  func_0x0c06b0e8(6,0x2c74f781,0x2c6eee02,0x2c7510b2,uVar5);
  return;
}


