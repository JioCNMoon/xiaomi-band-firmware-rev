//  @ 0xc4d3234  (thumb)

/* WARNING: Possible PIC construction at 0x0c4d32d4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d32c6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4d32d8) */
/* WARNING: Removing unreachable block (ram,0x0c4d32ca) */

void FUN_0c4d3234(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 unaff_r7;
  undefined1 *puVar6;
  undefined4 in_lr;
  undefined8 uVar7;
  
  puVar6 = &stack0xfffffff8;
  uVar1 = FUN_0c4ca1c8(0x2c7b4ffc);
  if (uVar1 < 5) {
    if (cRam200ee4e0 == '\0') goto LAB_0c4d3246;
LAB_0c4d3266:
    uVar5 = 0x200ee4e0;
    uVar1 = FUN_0c4ca1c8(0x2c7b4ffc);
    if (4 < uVar1) {
      uVar4 = 0;
      uVar3 = 0x2c7b5060;
      in_lr = 0xc4d32cb;
      uVar1 = uRam200ee514;
      goto SUB_0c0ec318;
    }
    uVar1 = FUN_0c4ca1c8(0x2c7b4ffc);
    if (uVar1 < 5) goto LAB_0c4d3246;
    param_3 = 0x10;
    func_0x0c0ebcfc(0x2c7b504c,0x200ee501);
    uVar1 = (uint)bRam200ee518;
    if (uVar1 != 0) goto LAB_0c4d328c;
LAB_0c4d324c:
    uVar7 = FUN_0c4ca1c8(0x2c7b4ffc);
    uVar5 = param_3;
  }
  else {
    func_0x0c0ec318(0x2c7b500c);
    if (cRam200ee4e0 != '\0') goto LAB_0c4d3266;
LAB_0c4d3246:
    uVar1 = (uint)bRam200ee518;
    if (uVar1 == 0) goto LAB_0c4d324c;
LAB_0c4d328c:
    uVar2 = FUN_0c4ca1c8(0x2c7b4ffc);
    if (4 < uVar2) {
      uVar4 = 1;
      uVar5 = 0x200ee518;
      uVar3 = 0x2c7b5060;
      in_lr = 0xc4d32d9;
      uVar1 = uRam200ee54c;
      goto SUB_0c0ec318;
    }
    uVar2 = FUN_0c4ca1c8(0x2c7b4ffc);
    if (uVar2 < 5) goto LAB_0c4d324c;
    uVar5 = 0x10;
    func_0x0c0ebcfc(0x2c7b504c,0x200ee539);
    uVar7 = FUN_0c4ca1c8(0x2c7b4ffc);
  }
  uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
  if ((uint)uVar7 < 5) {
    return;
  }
  uVar3 = 0x2c7b500c;
  puVar6 = (undefined1 *)register0x00000054;
SUB_0c0ec318:
  *(uint *)(puVar6 + -4) = uVar1;
  *(undefined4 *)(puVar6 + -8) = uVar5;
  *(undefined4 *)(puVar6 + -0xc) = uVar4;
  *(undefined4 *)(puVar6 + -0x10) = uVar3;
  *(undefined4 *)(puVar6 + -0x14) = in_lr;
  *(undefined4 *)(puVar6 + -0x18) = unaff_r7;
  *(undefined1 **)(puVar6 + -0x1c) = puVar6 + -0xc;
  func_0x0c06aeb8(6,*(undefined4 *)(puVar6 + -0x10));
  return;
}


