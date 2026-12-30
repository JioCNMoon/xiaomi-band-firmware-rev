// logo_to_detail_anim_cb @ 0xc19d9f8  (thumb)

void logo_to_detail_anim_cb(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  
  if (bRam200a1abc == param_1) {
    return;
  }
  uVar8 = FUN_0c198966();
  iVar3 = (int)((ulonglong)uVar8 >> 0x20);
  uVar6 = (uint)uVar8;
  uVar8 = FUN_0c1878a8();
  iVar4 = (int)((ulonglong)uVar8 >> 0x20);
  uVar1 = (uint)uVar8;
  iVar2 = create_warning_page();
  uVar7 = iVar2 - iRam200be61c;
  iRam200be61c = create_warning_page();
  if (bRam200a1abc == 1) {
    if ((int)(uint)(uVar6 < uVar7) <= iVar3) {
      uVar6 = uRam200be620 + uVar7;
    }
    puVar5 = (uint *)0x200be614;
    uRam200be620 = uVar6;
  }
  else {
    if (bRam200a1abc != 0) goto LAB_0c19da5c;
    if ((int)(uint)(uVar6 < uVar7) <= iVar3) {
      uVar6 = uRam200be618 + uVar7;
    }
    puVar5 = (uint *)0x200be610;
    uRam200be618 = uVar6;
  }
  if ((int)(iVar4 - (uint)(uVar1 < uVar7)) < 0 == SBORROW4(iVar4,(uint)(uVar1 < uVar7))) {
    *puVar5 = *puVar5 + uVar7;
  }
  else {
    *puVar5 = uVar1;
  }
LAB_0c19da5c:
  bRam200a1abc = (char)param_1;
  return;
}


