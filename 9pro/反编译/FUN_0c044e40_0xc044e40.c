//  @ 0xc044e40  (thumb)

undefined4
FUN_0c044e40(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  code *unaff_r9;
  int unaff_r10;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  
  if ((param_1 == 0) || ((param_6 == 0 && (param_5 != 0)))) {
    func_0x0c064b8a(0x2c5da8f8,0x142,0);
  }
  else {
    unaff_r10 = *(int *)(param_1 + 0x20);
    unaff_r9 = *(code **)(unaff_r10 + 0xc);
    if (unaff_r9 == (code *)0x0) {
      return 0xffffffda;
    }
  }
  uVar7 = *(uint *)(param_1 + 0x38);
  iVar8 = *(int *)(param_1 + 0x3c);
  lVar1 = (ulonglong)(uint)*(ushort *)(param_1 + 0x40) * (ulonglong)uVar7;
  uVar5 = (uint)lVar1;
  uVar2 = (param_5 + param_3) - 1;
  iVar3 = uVar2 + uVar5;
  uVar10 = func_0x0c486984(iVar3 + -1,
                           ((uint)*(ushort *)(param_1 + 0x40) * iVar8 +
                            (int)((ulonglong)lVar1 >> 0x20) +
                           param_4 + (uint)CARRY4(param_5,param_3) + -1 +
                           (uint)(param_5 + param_3 != 0) + (uint)CARRY4(uVar2,uVar5)) -
                           (uint)(iVar3 == 0));
  iVar3 = (int)((ulonglong)uVar10 >> 0x20);
  iVar6 = *(int *)(param_1 + 0x34);
  bVar9 = *(uint *)(param_1 + 0x30) < (uint)uVar10;
  if ((int)((iVar6 - iVar3) - (uint)bVar9) < 0 ==
      (SBORROW4(iVar6,iVar3) != SBORROW4(iVar6 - iVar3,(uint)bVar9))) {
    lVar1 = (ulonglong)*(uint *)(param_1 + 0x28) * (ulonglong)uVar7;
    uVar2 = (uint)lVar1;
    uVar4 = (*unaff_r9)(unaff_r10,param_5,uVar2 + param_3,
                        iVar8 * *(uint *)(param_1 + 0x28) + uVar7 * *(int *)(param_1 + 0x2c) +
                        (int)((ulonglong)lVar1 >> 0x20) + param_4 + (uint)CARRY4(uVar2,param_3),
                        param_5,param_6);
  }
  else {
    func_0x0c06b0e8(3,0x2c5da9fd,0x2c5db71d);
    uVar4 = 0xfffffffa;
  }
  return uVar4;
}


