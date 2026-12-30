// FUN_0c31bb54 @ 0xc31bb54  (thumb)

uint FUN_0c31bb54(undefined1 param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ushort auStack_2a [3];
  
  lv_cache_entry_dec_ref(0x200ca86c);
  FUN_0c16ef38(param_1,0);
  iVar4 = 4;
  iVar9 = 0;
  uVar10 = 0;
  uVar5 = 0;
  uVar8 = 0;
  do {
    FUN_0c135d0c(300);
    auStack_2a[0] = 0;
    iVar2 = FUN_0c16ef00(param_1,auStack_2a);
    uVar6 = uVar5;
    uVar7 = uVar8;
    if (iVar2 != 0) {
      uVar3 = (uint)auStack_2a[0];
      iVar9 = iVar9 + 1;
      uVar6 = uVar3;
      uVar7 = uVar3;
      if ((uVar8 != 0) && (uVar5 != 0)) {
        if (uVar8 < uVar3) {
          uVar8 = uVar3;
        }
        uVar6 = uVar5;
        uVar7 = uVar8;
        if (uVar3 <= uVar5) {
          uVar6 = uVar3;
        }
      }
      uVar10 = uVar3 + uVar10 & 0xffff;
    }
    iVar4 = iVar4 + -1;
    uVar5 = uVar6;
    uVar8 = uVar7;
  } while (iVar4 != 0);
  FUN_0c16f0ac(param_1);
  if (iVar9 < 1) {
    FUN_0c130d20(4,0x2cb5f758);
    FUN_0c12697c(0x200ca86c);
    return 0xffffffff;
  }
  if (iVar9 < 3) {
    uVar11 = FUN_0c67ddd8(uVar10);
  }
  else {
    if ((int)(uVar7 - uVar6) < 3) {
      uVar11 = FUN_0c67ddd8(uVar10);
      uVar12 = FUN_0c67ddd8(iVar9);
      uVar11 = _fusion_center_update_image
                         ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                          (int)((ulonglong)uVar12 >> 0x20));
      fusion_center_subscribe_all((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
      uVar1 = FUN_0c67e40c();
      uVar5 = (uint)uVar1;
      goto LAB_0c31bbf4;
    }
    uVar11 = FUN_0c67ddd8(uVar10 - (uVar7 + uVar6) & 0xffff);
    iVar9 = iVar9 + -2;
  }
  uVar12 = FUN_0c67ddd8(iVar9);
  uVar11 = _fusion_center_update_image
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                      (int)((ulonglong)uVar12 >> 0x20));
  fusion_center_subscribe_all((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
  uVar1 = FUN_0c67e40c();
  uVar5 = (uint)uVar1;
  if (100 < (int)(uVar7 - uVar6)) {
    FUN_0c130d20(3,0x2cb5f76c,uVar7,uVar6,uVar5);
  }
LAB_0c31bbf4:
  FUN_0c12697c(0x200ca86c);
  return uVar5;
}


