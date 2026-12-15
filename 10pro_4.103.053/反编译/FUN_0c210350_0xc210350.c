// FUN_0c210350 @ 0xc210350  (thumb)

undefined8 FUN_0c210350(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ulonglong in_d1;
  longlong lVar9;
  undefined8 unaff_d8;
  
  iVar2 = FUN_0ca9d940();
  if (iVar2 == 0) {
    uVar4 = 0x7fefffff;
    iVar2 = FUN_0ca9d92c();
    if (iVar2 != 0) goto LAB_0c2103a4;
  }
  else {
LAB_0c2103a4:
    uVar4 = 0x3ff00000;
    iVar2 = FUN_0ca9d8dc();
    if (iVar2 != 0) {
      return 0x7ff8000000000000;
    }
  }
  lVar9 = (in_d1 & 0xffffffff00000000) + (in_d1 & 0xffffffff);
  uVar5 = (undefined4)((ulonglong)lVar9 >> 0x20);
  uVar8 = (undefined4)lVar9;
  uVar6 = FUN_0caa50f8();
  uVar1 = (undefined4)uVar6;
  uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar2 = FUN_0ca9d940(uVar8,uVar5,uVar8,uVar5,unaff_d8,uVar4,unaff_r4,unaff_r5);
  if (iVar2 != 0) {
    return uVar6;
  }
  iVar2 = FUN_0ca9d8dc();
  if (iVar2 == 0) {
    iVar2 = FUN_0ca9f420(uVar1);
    if (((iVar2 == 0) && (iVar2 = FUN_0ca9f420(param_1), iVar2 != 0)) &&
       (iVar2 = FUN_0ca9f420(uVar8), iVar2 != 0)) {
      iVar2 = FUN_0ca9d940(uVar1,uVar7,uVar1,uVar7);
      if (iVar2 != 0) {
        puVar3 = (undefined4 *)FUN_0ca40254();
        *puVar3 = 0x21;
        return uVar6;
      }
      goto LAB_0caa68ca;
    }
    iVar2 = FUN_0ca9d8dc(uVar1,uVar7,0,0);
    if (iVar2 == 0) {
      return uVar6;
    }
    iVar2 = FUN_0ca9f420(param_1);
    if (iVar2 == 0) {
      return uVar6;
    }
    iVar2 = FUN_0ca9f420(uVar8);
  }
  else {
    iVar2 = FUN_0ca9d8dc(uVar8,uVar5,0,0);
    if (iVar2 != 0) {
      return 0x3ff0000000000000;
    }
    iVar2 = FUN_0ca9f420(uVar8);
    if (iVar2 == 0) {
      return uVar6;
    }
    iVar2 = FUN_0ca9d8f0(uVar8,uVar5,0,0);
  }
  if (iVar2 == 0) {
    return uVar6;
  }
LAB_0caa68ca:
  puVar3 = (undefined4 *)FUN_0ca40254();
  *puVar3 = 0x22;
  return uVar6;
}


