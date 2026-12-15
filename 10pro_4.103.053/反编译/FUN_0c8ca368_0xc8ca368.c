// FUN_0c8ca368 @ 0xc8ca368  (thumb)

void FUN_0c8ca368(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  iVar2 = func_0x0c596998(param_2);
  iVar3 = func_0x0c5971f8(param_2);
  puVar4 = (ushort *)func_0x0c596908(param_2);
  if ((iVar2 == iRam200eb374) ||
     ((iVar7 = func_0x0c595ce0(0x2cdfebc0,param_2), iVar7 == 1 && (iVar2 == iRam200eb374)))) {
    uVar1 = *puVar4;
    if ((uint)*(ushort *)(iVar3 + 0x50) != (uint)uVar1) {
      *(ushort *)(iVar3 + 0x50) = uVar1;
      func_0x0c5974f0(iVar3);
      uVar5 = func_0x0c5967c8(iVar3);
      uVar6 = func_0x0c597850(iVar3);
      uVar8 = FixedToFP((uint)uVar1,0x20,0x20,8,0,0);
      uVar9 = FUN_0ca9d35c(uVar8);
      uVar8 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar10 = FUN_0ca9d338(uVar5);
      uVar10 = FUN_0ca9d40c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar9,uVar8);
      uVar11 = FUN_0ca9d338(uVar6);
      FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar9,uVar8);
      uVar5 = FUN_0ca9d96c();
      uVar6 = FUN_0ca9d96c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
      (*(code *)0x1c02ac45)(iVar3,uVar6,uVar5,param_4);
      return;
    }
  }
  return;
}


