// FUN_0c0b0788 @ 0xc0b0788  (thumb)

int FUN_0c0b0788(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint *param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  if (param_5 < param_3) {
    return -0x16;
  }
  *param_6 = param_3;
  if (param_3 == 0) {
LAB_0c0b087c:
    iVar2 = 0;
  }
  else {
    if ((param_4 <= param_2) || (param_3 <= param_4 - param_2)) {
      uVar5 = *(uint *)(param_1 + 0x148);
      uVar4 = *(uint *)(param_1 + 0x14c);
      uVar1 = uVar4 + CARRY4(uVar5,param_3);
      if ((!CARRY4(uVar4,(uint)CARRY4(uVar5,param_3))) &&
         (uVar1 < 0xf || 0xf - uVar1 < (uint)(uVar5 + param_3 < 0xffffffe1))) {
        if ((uVar5 == 0 && uVar4 == 0) && ((*(uint *)(param_1 + 0x150) & 0xf) != 0)) {
          freetype_glyph_dsc_alloc_cb(param_1,param_1 + 0x178);
        }
        uVar1 = *(uint *)(param_1 + 0x148) & 0xf;
        if (uVar1 != 0) {
          uVar4 = 0x10 - uVar1;
          if (param_3 <= 0x10 - uVar1) {
            uVar4 = param_3;
          }
          iVar2 = FUN_0c0b0cf4(param_1,&uStack_30,uVar1,uVar4,param_2,param_4);
          if (iVar2 != 0) {
            return iVar2;
          }
          if (uVar1 + uVar4 == 0x10) {
            freetype_glyph_dsc_alloc_cb(param_1,param_1 + 0x178);
          }
          uVar1 = *(uint *)(param_1 + 0x148);
          *(uint *)(param_1 + 0x148) = uVar1 + uVar4;
          *(uint *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + (uint)CARRY4(uVar1,uVar4);
          param_3 = param_3 - uVar4;
          param_2 = param_2 + uVar4;
          param_4 = param_4 + uVar4;
        }
        uVar1 = *(uint *)(param_1 + 0x148);
        *(uint *)(param_1 + 0x148) = uVar1 + param_3;
        *(uint *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + (uint)CARRY4(uVar1,param_3);
        iVar6 = param_4 + param_3;
        iVar2 = param_2 + param_3;
        while( true ) {
          iVar7 = iVar6 - param_3;
          iVar3 = iVar2 - param_3;
          if (param_3 < 0x10) break;
          lv_img_decoder_built_in_line_true_color(param_1 + 0x168,iVar3);
          iVar3 = FUN_0c0b0cf4(param_1,&uStack_30,0,0x10,extraout_r1,iVar7);
          if (iVar3 != 0) {
            return iVar3;
          }
          freetype_glyph_dsc_alloc_cb(param_1,param_1 + 0x178);
          param_3 = param_3 - 0x10;
        }
        if (param_3 != 0) {
          lv_img_decoder_built_in_line_true_color(param_1 + 0x168,iVar3);
          iVar2 = FUN_0c0b0cf4(param_1,&uStack_30,0,param_3,extraout_r1_00,iVar7);
          if (iVar2 != 0) {
            return iVar2;
          }
        }
        FUN_0c0a64b0(&uStack_30,0x10);
        goto LAB_0c0b087c;
      }
    }
    iVar2 = -0x14;
  }
  return iVar2;
}


