// FUN_0c16badc @ 0xc16badc  (thumb)

void FUN_0c16badc(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  
  if (((uRam200fe418 < 2) && (*(uint *)(uRam200fe418 * 0x10 + 0x200fe420) == param_1)) &&
     (*(byte *)(uRam200fe418 * 0x10 + 0x200fe424) == param_2)) {
    return;
  }
  uVar1 = func_0x0c4c9240();
  if ((param_1 == uRam200fe420) && (param_2 == bRam200fe424)) {
    uRam200fe418 = 0;
  }
  else {
    uVar5 = uRam200fe420;
    if (uRam200fe420 != 0) {
      uVar5 = 1;
    }
    if ((param_1 != uRam200fe430) || (param_2 != bRam200fe434)) {
      if ((uVar5 & 0x7fffffff) == 0) {
        uRam200fe418 = 0;
      }
      else {
        uRam200fe418 = (uint)(uRam200fe430 == 0);
      }
      uVar5 = func_0x0c4c7eb0();
      uVar6 = (uint)((ulonglong)param_1 * (ulonglong)param_2);
      iVar2 = (int)((ulonglong)param_1 * (ulonglong)param_2 >> 0x20);
      if (uVar5 < 6) {
        uVar3 = iVar2 << 0x1c;
      }
      else {
        uVar3 = iVar2 << 0x19;
      }
      if (5 < uVar5) {
        uVar3 = uVar3 | uVar6 >> 7;
      }
      if (uVar5 < 6) {
        uVar3 = uVar3 | uVar6 >> 4;
      }
      if (uVar5 < 6) {
        uVar6 = uVar6 << 0x1c;
      }
      else {
        uVar6 = uVar6 << 0x19;
      }
      uVar7 = FUN_0c67e7f8(uVar6 + (uVar1 >> 1),uVar3 + CARRY4(uVar6,uVar1 >> 1),uVar1,0);
      iVar4 = uRam200fe418 * 0x10;
      iVar2 = uRam200fe418 * 0x10;
      *(undefined8 *)(iVar2 + 0x200fe428) = uVar7;
      *(uint *)(iVar4 + 0x200fe420) = param_1;
      *(char *)(iVar2 + 0x200fe424) = (char)param_2;
      goto LAB_0c16bb70;
    }
    uRam200fe418 = 1;
  }
  uVar7 = *(undefined8 *)(uRam200fe418 * 0x10 + 0x200fe428);
LAB_0c16bb70:
  FUN_0c000c40((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),1);
  (*(code *)0x29aab3)(param_2);
  return;
}


