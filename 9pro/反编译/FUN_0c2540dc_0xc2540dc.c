//  @ 0xc2540dc  (thumb)

void FUN_0c2540dc(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  longlong lVar7;
  uint uStack_28;
  int iStack_24;
  
  lVar7 = func_0x0c41d90c(0x2c68b22a,param_2,0xffffffff,0xffffffff);
  iVar3 = (int)((ulonglong)lVar7 >> 0x20);
  uVar1 = (uint)lVar7;
  iVar2 = func_0x0c41d95c(0x2c68b246,0xffffffff);
  func_0x0c06b0e8(6,0x2c68b257,0x2c68b1ff,0x2c6afbe4,iVar2);
  if ((lVar7 != -1) && (iVar2 != -1)) {
    func_0x0c03b094(0,&uStack_28);
    uVar4 = iVar2 * 0xe10;
    iVar5 = iVar3 + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar1);
    bVar6 = uStack_28 < uVar4 + uVar1;
    if ((int)((iStack_24 - iVar5) - (uint)bVar6) < 0 !=
        (SBORROW4(iStack_24,iVar5) != SBORROW4(iStack_24 - iVar5,(uint)bVar6))) {
      iVar3 = func_0x0c486984(uStack_28 - uVar1,(iStack_24 - iVar3) - (uint)(uStack_28 < uVar1),
                              0xffffffc4,0xffffffff);
      iVar3 = iVar2 * 0x3c + iVar3;
      func_0x0c06b0e8(6,0x2c68b27f,0x2c68b1ff,0x2c6afbe4,iVar3);
      func_0x0c3e1900(iVar3);
    }
  }
  return;
}


