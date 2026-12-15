// FUN_0ca6bdda @ 0xca6bdda  (thumb)

undefined8 FUN_0ca6bdda(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  longlong lVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  lVar2 = (ulonglong)param_4 * (ulonglong)param_2 +
          (ulonglong)
          ((int)((ulonglong)param_3 * (ulonglong)param_2 >> 0x20) +
           (uint)CARRY4((uint)((ulonglong)param_3 * (ulonglong)param_2),param_2) + 0xa7c5ac47);
  uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar5 = uVar9 + (int)((ulonglong)param_3 * 0xa7c5ac47 >> 0x20) +
                  (uint)CARRY4((uint)((ulonglong)param_3 * 0xa7c5ac47),(uint)lVar2);
  lVar2 = (ulonglong)param_4 * 0xa7c5ac47 + (ulonglong)CONCAT14(uVar5 < uVar9,uVar5);
  uVar10 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar5 = (uint)lVar2 >> 0x10 | uVar10 * 0x10000;
  uVar10 = uVar10 >> 0x10;
  uVar9 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar9 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  uRam20135920 = 1;
  uRam20135918 = uVar5;
  uRam2013591c = uVar10;
  if (piRam20135940 != (int *)0x20135940) {
    do {
      piVar3 = piRam20135940;
      uVar8 = piRam20135940[4];
      if ((int)((uVar10 - piRam20135940[5]) - (uint)(uVar5 < uVar8)) < 0) {
        uVar4 = uVar8 - uVar5;
        uVar5 = (piRam20135940[5] - uVar10) - (uint)(uVar8 < uVar5);
        uRam20135920 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar9 & 0xff);
        }
        if (0x29f0 < uVar5 && (uint)(uVar4 < 0x6b11c6d2) <= 0x29f1 - uVar5) {
          return 0x4000000000000000;
        }
        goto LAB_0ca6bea6;
      }
      piVar6 = (int *)piRam20135940[1];
      *(int **)(*piRam20135940 + 4) = piVar6;
      *piVar6 = *piVar3;
      pcVar7 = (code *)piVar3[3];
      piVar3[3] = 0;
      (*pcVar7)(piVar3[2]);
    } while (piRam20135940 != (int *)0x20135940);
  }
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar9 & 0xff);
  }
  uVar5 = 0;
LAB_0ca6bea6:
  uRam20135920 = 0;
  return CONCAT44(uVar5 * 100000 + (int)((ulonglong)uVar4 * 100000 >> 0x20),
                  (int)((ulonglong)uVar4 * 100000));
}


