// FUN_0c9fdde0 @ 0xc9fdde0  (thumb)

undefined4 FUN_0c9fdde0(uint *param_1)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  
  if (piRam2012e0c8 != (int *)0x0) {
    uVar5 = piRam2012e0c8[3];
    uVar4 = param_1[2];
    uVar3 = (uint)((ulonglong)*param_1 * (ulonglong)uVar5);
    iVar8 = 0;
    if (((int)uVar4 < 0) &&
       (lVar1 = (ulonglong)uVar5 * (ulonglong)(uint)((int)uVar4 >> 0x1f),
       iVar8 = (int)((ulonglong)lVar1 >> 0x20) +
               (uint)CARRY4((uint)lVar1,(uint)((ulonglong)uVar5 * (ulonglong)uVar4 >> 0x20)),
       iVar8 != 0)) {
      iVar8 = 1;
    }
    if (iVar8 == 0) {
      uVar6 = (uint)((ulonglong)uVar5 * (ulonglong)uVar4);
      uVar7 = uVar6 + 999999999;
      lVar1 = (ulonglong)uVar7 * 0x36b4a597;
      uVar4 = uVar5 * ((int)uVar4 >> 0x1f) + (int)((ulonglong)uVar5 * (ulonglong)uVar4 >> 0x20) +
              (uint)(0xc4653600 < uVar6);
      lVar2 = (ulonglong)uVar4 * 0x36b4a597 +
              (ulonglong)
              ((int)((ulonglong)lVar1 >> 0x20) + (uint)(0xc94b5a68 < (uint)lVar1) + 0x89705f41);
      lVar1 = (ulonglong)uVar7 * 0x89705f41;
      uVar7 = (uint)((ulonglong)lVar2 >> 0x20);
      uVar6 = uVar7 + (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar2);
      lVar1 = (ulonglong)uVar4 * 0x89705f41 + (ulonglong)CONCAT14(uVar6 < uVar7,uVar6);
      uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
      uVar4 = (uint)lVar1 >> 0x1d | uVar6 * 8;
      uVar9 = 0;
      if (*(code **)(*piRam2012e0c8 + 8) != (code *)0x0) {
        (**(code **)(*piRam2012e0c8 + 8))
                  (piRam2012e0c8,uVar4,uVar4 + uVar3,
                   uVar5 * param_1[1] + (int)((ulonglong)*param_1 * (ulonglong)uVar5 >> 0x20) +
                   (uVar6 >> 0x1d) + (uint)CARRY4(uVar4,uVar3));
        return 0;
      }
    }
    else {
      uVar9 = 0xc9fdea3;
      FUN_0ca3dfe4(0x2ccf7f04,0xa4,0);
    }
    FUN_0ca3dfe4(0x2ccf5d00,0x1f5,uVar9);
  }
  return 0xfffffff5;
}


