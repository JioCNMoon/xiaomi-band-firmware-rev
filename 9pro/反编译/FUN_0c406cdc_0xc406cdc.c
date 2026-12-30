// FUN_0c406cdc @ 0xc406cdc  (thumb)

void FUN_0c406cdc(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r4;
  uint uVar4;
  uint unaff_r6;
  uint unaff_r7;
  int iVar5;
  undefined8 uVar6;
  
  uVar4 = *(uint *)(param_1 + 0x978);
  iVar5 = *(int *)(param_1 + 0x97c);
  if (uVar4 == 0 && iVar5 == 0) {
    return;
  }
  uVar6 = FUN_0c403e18();
  uVar1 = (uint)((ulonglong)uVar6 >> 0x20);
  uVar3 = iVar5 + (uint)(0xffffffc3 < uVar4);
  if (uVar1 < uVar3 || uVar3 - uVar1 < (uint)((uint)uVar6 <= uVar4 + 0x3c)) {
    if ((*(char *)(unaff_r4 + 4) == '\0') &&
       (uVar3 <= unaff_r7 && (uint)(unaff_r6 <= uVar4 + 0x3c) <= uVar3 - unaff_r7)) {
      *(undefined1 *)(unaff_r4 + 8) = 1;
      if (*(int *)(unaff_r4 + 0x20) == 0) {
        return;
      }
      uVar2 = 0x2c75e5e4;
    }
    else {
      if (unaff_r7 - iVar5 == (uint)(unaff_r6 < uVar4) &&
          (uint)(0x6f < unaff_r6 - uVar4) <= (unaff_r7 - iVar5) - (uint)(unaff_r6 < uVar4)) {
        return;
      }
      if (*(int *)(unaff_r4 + 0x970) != 0 || *(int *)(unaff_r4 + 0x974) != 0) {
        return;
      }
      *(undefined1 *)(unaff_r4 + 8) = 1;
      if (*(int *)(unaff_r4 + 0x20) == 0) {
        return;
      }
      uVar2 = 0x2c75e600;
    }
  }
  else {
    *(undefined1 *)(unaff_r4 + 8) = 1;
    if (*(int *)(unaff_r4 + 0x20) == 0) {
      return;
    }
    uVar2 = 0x2c75e5c5;
  }
  city_list_create(2,0x2c75e582,uVar2,0x49);
                    /* WARNING: Could not recover jumptable at 0x0c406d2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_r4 + 0x20))(2);
  return;
}


