// list_press_long_cb @ 0xc10c2bc  (thumb)

int list_press_long_cb(undefined4 param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  uint uStack_150;
  uint uStack_14c;
  int iStack_148;
  uint uStack_144;
  char *pcStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined1 uStack_134;
  
  iVar3 = FUN_0c0fff94(param_1,1,&uStack_14c);
  pcVar4 = (char *)FUN_0c0fff94(param_1,2,&uStack_150);
  uVar13 = new_draw_detail_time(param_1,3,1,0);
  uVar10 = uStack_14c;
  iVar5 = get_fes_type((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uStack_14c);
  uVar2 = uStack_150;
  uVar12 = iVar5 - 1;
  if (uVar12 <= uVar10) {
    if (param_2 == 0) {
LAB_0c10c3ce:
      uVar12 = iVar3 + uVar12;
      cVar1 = *pcVar4;
      if (cVar1 == '^') {
        pcVar4 = pcVar4 + 1;
        uStack_150 = uStack_150 - 1;
      }
      uStack_144 = uStack_14c + iVar3;
      pcStack_140 = pcVar4 + uStack_150;
      uStack_138 = 200;
      iStack_148 = iVar3;
      uStack_13c = param_1;
      do {
        uStack_134 = 0;
        iVar5 = cross_view_snap_to_scrolling(&iStack_148,uVar12,pcVar4);
        if (iVar5 != 0) {
          if (param_2 != 0) {
            iVar3 = (uVar12 - iVar3) + 1;
            FUN_0c107540(param_1,iVar5,iVar3,iVar3 >> 0x1f);
            FUN_0c107540();
            iVar3 = timer_done_screen_hold(&iStack_148,0);
            return iVar3 + 2;
          }
          iVar3 = timer_done_screen_hold(&iStack_148,uVar12,iVar5);
          return iVar3;
        }
      } while ((uVar12 < uStack_144) && (uVar12 = uVar12 + 1, cVar1 != '^'));
    }
    else {
      uVar13 = FUN_0c0fff1c(param_1,4);
      uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 == 0) {
        uVar10 = 0;
        do {
          iVar5 = func_0x0c0667dc(pcVar4 + uVar10,0x2c64c4e6);
          if (iVar5 != 0) goto LAB_0c10c3ce;
          uVar13 = func_0x0c434888(pcVar4 + uVar10);
          uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
          uVar10 = uVar10 + (int)uVar13 + 1;
        } while (uVar10 <= uVar2);
      }
      iVar5 = iVar3 + uVar12;
      if (uStack_150 == 0) {
        if (iVar5 != 0) {
LAB_0c10c33a:
          iVar7 = (iVar5 - iVar3) + 1;
          uVar13 = FUN_0c107540(param_1,uVar6,iVar7,iVar7 >> 0x1f);
          FUN_0c107540((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uStack_150 + (iVar5 - iVar3),0);
          return 2;
        }
      }
      else if (uStack_150 <= uStack_14c - uVar12) {
        iVar11 = uStack_150 - 1;
        iVar9 = (uStack_14c - uVar12) - iVar11;
        iVar7 = iVar5;
        while ((iVar9 != 0 && (iVar5 = func_0x0c434920(iVar7,*pcVar4,iVar9), iVar5 != 0))) {
          iVar8 = iVar5 + 1;
          uVar13 = func_0x0c06674e(iVar8,pcVar4 + 1,iVar11);
          uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
          if ((int)uVar13 == 0) goto LAB_0c10c33a;
          iVar9 = iVar9 - (iVar8 - iVar7);
          iVar7 = iVar8;
        }
      }
    }
  }
  FUN_0c106ea8(param_1);
  return 1;
}


