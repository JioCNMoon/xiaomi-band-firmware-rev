// FUN_0c4a9948 @ 0xc4a9948  (thumb)

void FUN_0c4a9948(uint param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  uint uVar8;
  
  if (((uRam200e9e34 < 2) && (*(uint *)(uRam200e9e34 * 0x10 + 0x200e9e08) == param_1)) &&
     (*(byte *)(uRam200e9e34 * 0x10 + 0x200e9e0c) == param_2)) {
    return;
  }
  uVar8 = param_1;
  uVar2 = param_2;
  uVar1 = func_0x0c4348e0();
  if ((param_1 == uRam200e9e08) && (param_2 == bRam200e9e0c)) {
    uVar6 = 0;
  }
  else {
    uRam200e9e34 = uRam200e9e08;
    if (uRam200e9e08 != 0) {
      uRam200e9e34 = 1;
    }
    uRam200e9e34 = uRam200e9e34 * 2;
    if ((param_1 != uRam200e9e18) || (param_2 != bRam200e9e1c)) {
      if (uRam200e9e34 == 2) {
        uRam200e9e34 = (uint)(uRam200e9e18 == 0);
      }
      uVar2 = func_0x0c434c18();
      uVar6 = (uint)((ulonglong)param_2 * (ulonglong)param_1);
      iVar3 = (int)((ulonglong)param_2 * (ulonglong)param_1 >> 0x20);
      if (uVar2 < 6) {
        uVar4 = iVar3 << 0x1c;
      }
      else {
        uVar4 = iVar3 << 0x19;
      }
      if (5 < uVar2) {
        uVar4 = uVar4 | uVar6 >> 7;
      }
      if (uVar2 < 6) {
        uVar4 = uVar4 | uVar6 >> 4;
      }
      if (uVar2 < 6) {
        uVar6 = uVar6 << 0x1c;
      }
      else {
        uVar6 = uVar6 << 0x19;
      }
      uVar7 = FUN_0c486a24(uVar6 + (uVar1 >> 1),uVar4 + CARRY4(uVar6,uVar1 >> 1),uVar1,0,uVar8,uVar1
                           ,param_3);
      iVar5 = uRam200e9e34 * 0x10;
      iVar3 = uRam200e9e34 * 0x10;
      uVar6 = iVar3 + 0x200e9e08;
      *(undefined8 *)(iVar3 + 0x200e9e10) = uVar7;
      *(uint *)(iVar5 + 0x200e9e08) = param_1;
      *(char *)(iVar3 + 0x200e9e0c) = (char)param_2;
      uVar2 = uVar1;
      goto LAB_0c434970;
    }
    uVar6 = 1;
  }
  uVar7 = *(undefined8 *)(uVar6 * 0x10 + 0x200e9e10);
  uRam200e9e34 = uVar6;
LAB_0c434970:
  FUN_0c000c3e((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),1,uVar6,uVar8,uVar2);
  (*(code *)0x27d103)(param_2);
  return;
}


