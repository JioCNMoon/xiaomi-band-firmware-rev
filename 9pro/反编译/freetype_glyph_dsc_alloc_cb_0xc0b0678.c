// freetype_glyph_dsc_alloc_cb @ 0xc0b0678  (thumb)

void freetype_glyph_dsc_alloc_cb(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  
  iVar4 = param_1 + (*(byte *)(param_2 + 0xf) & 0xf) * 8;
  uVar8 = *(uint *)(iVar4 + 200);
  uVar2 = *(uint *)(iVar4 + 0xcc);
  uVar5 = *(uint *)(iVar4 + 0x48);
  uVar6 = *(uint *)(iVar4 + 0x4c);
  iVar4 = 0xf;
  do {
    uVar1 = uVar8 << 0x1c;
    uVar9 = uVar2 << 0x1c;
    if (iVar4 != 0xf) {
      iVar7 = param_1 + (*(byte *)(param_2 + iVar4) & 0xf) * 8;
      uVar2 = *(int *)((uVar5 & 0xf) * 8 + 0x2c631000) << 0x10 ^ *(uint *)(iVar7 + 0xcc) ^
              uVar2 >> 4;
      uVar5 = *(uint *)(iVar7 + 0x48) ^ (uVar5 >> 4 | uVar6 << 0x1c);
      uVar8 = *(uint *)(iVar7 + 200) ^ (uVar8 >> 4 | uVar9);
      uVar6 = (uVar6 >> 4 | uVar1) ^ *(uint *)(iVar7 + 0x4c);
    }
    uVar9 = uVar8 << 0x1c;
    iVar7 = param_1 + (uint)(*(byte *)(param_2 + iVar4) >> 4) * 8;
    uVar1 = uVar2 << 0x1c;
    bVar10 = iVar4 != 0;
    iVar4 = iVar4 + -1;
    uVar2 = *(uint *)(iVar7 + 0xcc) ^ uVar2 >> 4 ^ *(int *)((uVar5 & 0xf) * 8 + 0x2c631000) << 0x10;
    uVar8 = (uVar8 >> 4 | uVar1) ^ *(uint *)(iVar7 + 200);
    uVar5 = (uVar5 >> 4 | uVar6 << 0x1c) ^ *(uint *)(iVar7 + 0x48);
    uVar6 = (uVar9 | uVar6 >> 4) ^ *(uint *)(iVar7 + 0x4c);
  } while (bVar10);
  uVar3 = FUN_0c09f98c();
  _lv_indev_read_core(param_3,uVar3);
  uVar3 = FUN_0c09f98c(uVar8);
  _lv_indev_read_core(param_3 + 4,uVar3);
  uVar3 = FUN_0c09f98c(uVar6);
  _lv_indev_read_core(param_3 + 8,uVar3);
  uVar3 = FUN_0c09f98c(uVar5);
  _lv_indev_read_core(param_3 + 0xc,uVar3);
  return;
}


