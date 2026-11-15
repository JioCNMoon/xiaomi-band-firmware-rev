// lv_freetype_lookup_size @ 0xc0af244  (thumb)

undefined4
lv_freetype_lookup_size
          (int param_1,uint param_2,undefined4 param_3,uint param_4,int param_5,uint param_6,
          undefined1 param_7,undefined4 param_8,uint param_9)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  byte *pbVar8;
  undefined4 uVar9;
  int iVar10;
  uint uStack_284;
  undefined1 auStack_27c [12];
  undefined1 auStack_270 [63];
  byte bStack_231;
  undefined4 uStack_230;
  undefined1 auStack_22c [124];
  byte abStack_1b0 [128];
  byte abStack_130 [128];
  undefined1 auStack_b0 [132];
  
  uStack_230 = 0;
  func_0x0c4349c0(auStack_22c,0,0x7c);
  if (((param_2 < 0x81) && (param_4 < 0x41)) && (param_6 < 0x41)) {
    if (param_5 == 0) {
      if (param_6 != 0) goto LAB_0c0af470;
      uStack_284 = param_6;
    }
    else {
      uStack_284 = param_6;
      if (param_6 != 0) {
        uStack_284 = 1;
      }
    }
    uVar2 = FUN_0c0a73ec(param_7);
    if (uVar2 < 0x21) {
      iVar10 = 0x40;
    }
    else {
      iVar10 = 0x80;
    }
    func_0x0c4349c0(auStack_b0,param_8,iVar10);
    if (uStack_284 != 0) {
      FUN_0c0ac7a4(abStack_130,iVar10,param_5,param_6);
    }
    FUN_0c0ac7a4(abStack_1b0,iVar10,param_3,param_4);
    while (param_2 != 0) {
      iVar3 = view_sport_history_update_index(param_7);
      if (iVar3 == 0) {
LAB_0c0af2ec:
        uVar9 = 0xffffff92;
        goto LAB_0c0af372;
      }
      FUN_0c0a616c(auStack_27c);
      iVar4 = FUN_0c0a6c00(auStack_27c,iVar3,0);
      if (iVar4 != 0) goto LAB_0c0af2ec;
      iVar4 = _lv_disp_get_refr_timer(auStack_27c);
      if ((((iVar4 == 0) && (iVar4 = FUN_0c0a9078(auStack_27c,auStack_b0,iVar10), iVar4 == 0)) &&
          ((uStack_284 == 0 || (iVar4 = FUN_0c0a9078(auStack_27c,abStack_130,iVar10), iVar4 == 0))))
         && ((iVar4 = FUN_0c0a9078(auStack_27c,abStack_1b0,iVar10), iVar4 == 0 &&
             (iVar5 = lv_freetype_init(auStack_27c,auStack_270), iVar4 = iVar5, iVar5 == 0)))) {
        uVar6 = 1;
        while ((iVar4 = iVar5, uVar6 < param_9 &&
               (iVar4 = draw_buf_rotate(iVar3,auStack_270,uVar2), iVar4 == 0))) {
          uVar6 = uVar6 + 1;
        }
      }
      FUN_0c0a6b70(auStack_27c);
      if (iVar4 != 0) goto LAB_0c0af2ec;
      uVar6 = param_2;
      if (uVar2 <= param_2) {
        uVar6 = uVar2;
      }
      func_0x0c4349f0(param_1,auStack_270,uVar6);
      param_2 = param_2 - uVar6;
      param_1 = param_1 + uVar6;
      if (param_2 == 0) break;
      FUN_0c0ac7a4(&uStack_230,iVar10,auStack_270,uVar2);
      pcVar7 = auStack_22c + iVar10 + -4;
      iVar3 = iVar10;
      do {
        pcVar7 = pcVar7 + -1;
        cVar1 = *pcVar7;
        iVar3 = iVar3 + -1;
        *pcVar7 = cVar1 + '\x01';
        if ((char)(cVar1 + '\x01') != '\0') break;
      } while (iVar3 != 0);
      if (uStack_284 != 0) {
        uVar6 = 0;
        pbVar8 = abStack_130 + iVar10;
        iVar3 = iVar10;
        do {
          iVar4 = iVar3 + -1;
          pbVar8 = pbVar8 + -1;
          iVar3 = (uint)*pbVar8 + (uint)(&bStack_231)[iVar3] + uVar6;
          uVar6 = (uint)(iVar3 * 0x10000) >> 0x18;
          *pbVar8 = (byte)iVar3;
          iVar3 = iVar4;
        } while (iVar4 != 0);
      }
      uVar6 = 0;
      pbVar8 = abStack_1b0 + iVar10;
      iVar3 = iVar10;
      do {
        iVar4 = iVar3 + -1;
        pbVar8 = pbVar8 + -1;
        iVar3 = (uint)*pbVar8 + (uint)(&bStack_231)[iVar3] + uVar6;
        uVar6 = (uint)(iVar3 * 0x10000) >> 0x18;
        *pbVar8 = (byte)iVar3;
        iVar3 = iVar4;
      } while (iVar4 != 0);
    }
    uVar9 = 0;
LAB_0c0af372:
    FUN_0c0a64b0(abStack_130,0x80);
    FUN_0c0a64b0(abStack_1b0,0x80);
    FUN_0c0a64b0(&uStack_230,0x80);
    FUN_0c0a64b0(auStack_270,0x40);
  }
  else {
LAB_0c0af470:
    uVar9 = 0xffffe080;
  }
  return uVar9;
}


