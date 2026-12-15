// FUN_0c9d7f90 @ 0xc9d7f90  (thumb)

void FUN_0c9d7f90(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  
  if (((uRam20127380 < 2) && (*(uint *)(uRam20127380 * 0x10 + 0x20127388) == param_1)) &&
     (*(byte *)(uRam20127380 * 0x10 + 0x2012738c) == param_2)) {
    return;
  }
  uVar1 = func_0x0cbbaea8();
  if ((param_1 == uRam20127388) && (param_2 == bRam2012738c)) {
    uRam20127380 = 0;
  }
  else {
    uVar5 = uRam20127388;
    if (uRam20127388 != 0) {
      uVar5 = 1;
    }
    if ((param_1 != uRam20127398) || (param_2 != bRam2012739c)) {
      if ((uVar5 & 0x7fffffff) == 0) {
        uRam20127380 = 0;
      }
      else {
        uRam20127380 = (uint)(uRam20127398 == 0);
      }
      uVar5 = func_0x0cbbb078();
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
      uVar7 = FUN_0ca9dd58(uVar6 + (uVar1 >> 1),uVar3 + CARRY4(uVar6,uVar1 >> 1),uVar1,0);
      iVar4 = uRam20127380 * 0x10;
      iVar2 = uRam20127380 * 0x10;
      *(undefined8 *)(iVar2 + 0x20127390) = uVar7;
      *(uint *)(iVar4 + 0x20127388) = param_1;
      *(char *)(iVar2 + 0x2012738c) = (char)param_2;
      goto LAB_0c9d8024;
    }
    uRam20127380 = 1;
  }
  uVar7 = *(undefined8 *)(uRam20127380 * 0x10 + 0x20127390);
LAB_0c9d8024:
  FUN_0c0c03c4((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),1);
  (*(code *)0x2a0903)(param_2);
  return;
}


