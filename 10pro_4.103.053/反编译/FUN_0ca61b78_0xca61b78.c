// FUN_0ca61b78 @ 0xca61b78  (thumb)

undefined4 FUN_0ca61b78(uint *param_1,int *param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  uVar7 = *param_1 - uRam201348e8;
  iVar4 = (param_1[1] - iRam201348ec) - (uint)(*param_1 < uRam201348e8);
  uVar3 = param_1[2] - iRam201348f0;
  if ((int)uVar3 < 0) {
    bVar8 = uVar7 == 0;
    uVar7 = uVar7 - 1;
    uVar3 = uVar3 + 1000000000;
    iVar4 = iVar4 - (uint)bVar8;
  }
  if (iVar4 < 0) {
    *param_2 = 0;
    param_2[1] = 0;
    return 0;
  }
  lVar1 = (ulonglong)(uVar3 + 99999) * 0x1b478423;
  uVar6 = ((int)uVar3 >> 0x1f) + (uint)(0xfffe7960 < uVar3);
  lVar2 = (ulonglong)uVar6 * 0x1b478423 +
          (ulonglong)
          ((int)((ulonglong)lVar1 >> 0x20) + (uint)(0xe4b87bdc < (uint)lVar1) + 0xa7c5ac47);
  lVar1 = (ulonglong)(uVar3 + 99999) * 0xa7c5ac47;
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar3 = uVar5 + (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar2);
  lVar1 = (ulonglong)uVar6 * 0xa7c5ac47 + (ulonglong)CONCAT14(uVar3 < uVar5,uVar3);
  uVar5 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar3 = (uint)lVar1 >> 0x10 | uVar5 * 0x10000;
  *param_2 = uVar3 + uVar7 * 10000;
  param_2[1] = ((iVar4 + (((((iVar4 + (iVar4 << 2 | uVar7 >> 0x1e) + (uint)CARRY4(uVar7 * 4,uVar7))
                             * 8 | uVar7 * 5 >> 0x1d) - iVar4) - (uint)(uVar7 * 0x28 < uVar7)) *
                          0x10 | uVar7 * 0x27 >> 0x1c) + (uint)CARRY4(uVar7 * 0x270,uVar7)) * 0x10 |
               uVar7 * 0x271 >> 0x1c) + (uVar5 >> 0x10) + (uint)CARRY4(uVar3,uVar7 * 10000);
  return 0;
}


