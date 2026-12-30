// FUN_0c06d602 @ 0xc06d602  (thumb)

void FUN_0c06d602(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  
  puVar8 = *(undefined1 **)(param_1 + 0xb0);
  uVar9 = *(undefined4 *)(param_1 + 0x98);
  uVar4 = *(undefined4 *)(param_1 + 0x9c);
  uVar6 = *(uint *)(puVar8 + 0x10);
  uVar5 = *(uint *)(puVar8 + 0x14);
  iVar1 = FUN_0c4b0b48(*puVar8);
  iVar2 = *(int *)(puVar8 + 0x18);
  uVar7 = iVar1 - iVar2;
  if (uVar7 < uVar6) {
    iVar1 = param_1 + 0x98;
    if (uVar5 < uVar6) {
      if (uVar7 <= uVar5) {
        if (uVar7 > uVar5 || uVar5 == uVar7) goto LAB_0c06d640;
        iVar2 = FUN_0c06d22c(iVar1,iVar2 + uVar5,uVar6 - uVar5);
        iVar1 = FUN_0c06d22c(iVar1,*(undefined4 *)(puVar8 + 0x18),uVar7);
        uVar3 = iVar2 + iVar1;
        *(uint *)(puVar8 + 0x14) = (uVar6 - uVar5) + *(int *)(puVar8 + 0x14) + uVar7;
      }
      else {
        uVar3 = FUN_0c06d22c(iVar1,iVar2 + uVar5,uVar7 - uVar5);
        *(uint *)(puVar8 + 0x14) = *(int *)(puVar8 + 0x14) + (uVar7 - uVar5);
      }
    }
    else {
      uVar3 = uVar5 - uVar6;
      if (uVar3 == uVar7) {
        *(uint *)(puVar8 + 0x14) = uVar3;
        goto LAB_0c06d640;
      }
      if (uVar3 < uVar7) {
        uVar3 = FUN_0c06d22c(iVar1,iVar2 + uVar3,(uVar6 - uVar5) + uVar7);
      }
      else {
        iVar2 = FUN_0c06d22c(iVar1,iVar2 + uVar3,uVar6 * 2 - uVar5);
        iVar1 = FUN_0c06d22c(iVar1,*(undefined4 *)(puVar8 + 0x18),uVar7);
        uVar3 = iVar2 + iVar1;
      }
      *(uint *)(puVar8 + 0x14) = uVar7;
    }
  }
  else {
LAB_0c06d640:
    uVar3 = 0;
  }
  uVar6 = *(uint *)(param_1 + 0xa0);
  *(uint *)(param_1 + 0xa8) = uVar3;
  *(undefined4 *)(param_1 + 0x98) = uVar9;
  *(undefined4 *)(param_1 + 0x9c) = uVar4;
  uVar5 = uVar3;
  if (uVar6 < uVar3) {
    iVar1 = FUN_0c0441f8(param_1,uVar9,uVar6);
    if (iVar1 != 0) goto LAB_0c06d67c;
    uVar9 = uVar4;
    uVar5 = uVar3 - uVar6;
  }
  iVar1 = FUN_0c0441f8(param_1,uVar9,uVar5);
LAB_0c06d67c:
  uVar5 = (uint)*(short *)(param_1 + 0x7c);
  uVar3 = (int)*(short *)(param_1 + 0x78) + uVar3;
  *(short *)(param_1 + 0x78) = (short)uVar3 - *(short *)(param_1 + 0x7c) * (short)(uVar3 / uVar5);
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  if (*(short *)(param_1 + 0x78) < *(short *)(param_1 + 0x7a)) {
    uVar6 = (int)*(short *)(param_1 + 0x78) + (uVar5 - (int)*(short *)(param_1 + 0x7a));
  }
  else {
    uVar6 = (int)*(short *)(param_1 + 0x78) - (int)*(short *)(param_1 + 0x7a);
  }
  if ((*(byte *)(param_1 + 0xb4) <= uVar6) || (uVar6 == uVar5 - 1)) {
    FUN_0c04a0b0(param_1);
  }
  if (iVar1 != 0) {
    miwear_rtc_checker_main(*(undefined4 *)(param_1 + 4),iVar1);
    FUN_0c04ad08(param_1);
  }
  return;
}


