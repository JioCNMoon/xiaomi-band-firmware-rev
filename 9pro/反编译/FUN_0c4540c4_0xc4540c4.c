// FUN_0c4540c4 @ 0xc4540c4  (thumb)

undefined4 FUN_0c4540c4(undefined4 param_1,undefined4 param_2,longlong *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar6 = FUN_0c0712f4();
  iVar4 = (int)((ulonglong)lVar6 >> 0x20);
  uVar1 = (uint)lVar6;
  lVar7 = FUN_0c0712f4(param_2);
  iVar5 = (int)((ulonglong)lVar7 >> 0x20);
  uVar2 = (uint)lVar7;
  if ((int)((iVar4 - iVar5) - (uint)(uVar1 < uVar2)) < 0 ==
      (SBORROW4(iVar4,iVar5) != SBORROW4(iVar4 - iVar5,(uint)(uVar1 < uVar2)))) {
    *param_3 = lVar6 - lVar7;
    uVar3 = 0;
  }
  else {
    FUN_0c06b0e8(3,0x2c77cff7,0x2c6eea2e,0x2c77e44b,uVar2,uVar1);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


