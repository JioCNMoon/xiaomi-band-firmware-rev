// bt_mgr_cleanup @ 0xc20a3a8  (thumb)

void bt_mgr_cleanup(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_r8;
  char acStack_68 [68];
  
  iVar4 = *(int *)(param_1 + 0x30);
  if (iVar4 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c696b1e,0x2c695877);
    return;
  }
  acStack_68[0] = '\0';
  acStack_68[1] = '\0';
  acStack_68[2] = '\0';
  acStack_68[3] = '\0';
  func_0x0c4349c0(acStack_68 + 4,0,0x3c);
  iVar7 = *(int *)(iRam200ca9cc + 0x10) + 2;
  if (iVar7 < 0xd) {
    unaff_r8 = *(int *)(iRam200ca9cc + 0x14) + 0x76c;
  }
  if (iVar7 != 0xc && *(int *)(iRam200ca9cc + 0x10) + -10 < 0 == SBORROW4(iVar7,0xc)) {
    unaff_r8 = *(int *)(iRam200ca9cc + 0x14) + 0x76d;
    iVar7 = 1;
  }
  func_0x0c1bbaba(iVar4,1);
  if ((*(int *)(iRam200ca9cc + 0x14) + 0x76c == param_2) &&
     (*(int *)(iRam200ca9cc + 0x10) + 1 == param_3)) {
    uVar5 = param_4 - *(int *)(iRam200ca9cc + 0xc);
    if (6 < uVar5) {
LAB_0c20a484:
      check_support_language(*(undefined4 *)(param_1 + 0x30),0x2c6efffc);
      func_0x0c1bba44(*(undefined4 *)(param_1 + 0x30),1);
      goto LAB_0c20a494;
    }
    iVar7 = (int)(short)uVar5;
    iVar4 = bts_remove_bond(iVar7);
    if (iVar4 == 0) {
LAB_0c20a436:
      uVar6 = *(undefined4 *)(param_1 + 0x30);
      uVar1 = 0x2c69588c;
      goto LAB_0c20a43a;
    }
    if (iVar4 == 1) goto LAB_0c20a450;
    uVar1 = func_0x0c0645fa(0x2c6958c4,0x2c6958ab,iVar4);
LAB_0c20a472:
    func_0x0c068350(acStack_68,0x40,uVar1,iVar4);
    uVar6 = *(undefined4 *)(param_1 + 0x30);
    pcVar2 = acStack_68;
  }
  else {
    if ((unaff_r8 != param_2) ||
       (((iVar7 != param_3 || (7 - iRam200ca830 <= param_4)) || (sRam200ca8be == 0))))
    goto LAB_0c20a484;
    iVar4 = bts_remove_bond((int)(short)((short)iRam200ca830 + (short)param_4));
    if (iVar4 == 0) goto LAB_0c20a436;
    if (iVar4 != 1) {
      uVar1 = func_0x0c0645fa(0x2c6958c4,0x2c6958ab,iVar4);
      goto LAB_0c20a472;
    }
    iVar7 = (int)(short)((short)iRam200ca830 + (short)param_4);
LAB_0c20a450:
    puVar3 = (undefined4 *)bts_set_page_scan_parameters(iVar7,0);
    if (puVar3 == (undefined4 *)0x0) goto LAB_0c20a494;
    pcVar2 = (char *)*puVar3;
    uVar6 = *(undefined4 *)(param_1 + 0x30);
    if (*pcVar2 != '\0') goto LAB_0c20a442;
    uVar1 = 0x2c6988aa;
LAB_0c20a43a:
    pcVar2 = (char *)func_0x0c0645e0(uVar1);
  }
LAB_0c20a442:
  vibrate_custom_timer_cb(uVar6,pcVar2);
LAB_0c20a494:
  func_0x0c2eee14(*(undefined4 *)(param_1 + 0x30),0x200c9cac,0xff,0);
  if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
    uVar6 = 0xffffffac;
    uVar1 = 6;
  }
  else {
    uVar6 = 0x54;
    uVar1 = 4;
  }
  func_0x0c1bafe2(*(undefined4 *)(param_1 + 0x30),uVar1,uVar6,0xfffffff0);
  return;
}


