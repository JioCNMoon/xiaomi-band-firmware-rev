// FUN_0c54aa2c @ 0xc54aa2c  (thumb)

void FUN_0c54aa2c(undefined4 param_1,int param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puStack_e0;
  undefined *puStack_dc;
  undefined1 auStack_d8 [4];
  undefined *puStack_d4;
  undefined *puStack_b0;
  undefined *puStack_ac;
  undefined1 auStack_a8 [4];
  undefined *puStack_a4;
  undefined1 uStack_9c;
  undefined *puStack_98;
  undefined *puStack_94;
  undefined *puStack_90;
  undefined *puStack_80;
  undefined *puStack_7c;
  undefined1 auStack_78 [4];
  undefined *puStack_74;
  undefined *puStack_50;
  undefined *puStack_4c;
  undefined1 auStack_48 [4];
  undefined *puStack_44;
  undefined1 uStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined *puStack_30;
  
  FUN_0c130d20(6,0x2cbd1d0c,0x2cbf6748,0x2cd35c54);
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb8d794,0x2cbf6748,0x2cd35c54);
    return;
  }
  uRam2011ad48 = FUN_0c131664(0);
  chartDataSetsParse(param_2);
  uRam2011a3a4 = param_1;
  iRam2011a3a8 = param_2;
  emitElement();
  if (iRam2011ab1c == 0) {
    iRam2011ab1c = report_screen_on_count_power_event(0xaa0);
    if (iRam2011ab1c != 0) goto LAB_0c54aa74;
    FUN_0c130d20(3,0x2cbd1d24,0x2cbf6748,0x2cd35d9c);
  }
  else {
LAB_0c54aa74:
    func_0x0c4c8980(iRam2011ab1c,0,0xaa0);
    FUN_0c130d20(6,0x2cbd1d4c,0x2cbf6748,0x2cd35d9c);
  }
  FUN_0c543f7c();
  FUN_0c549568(1);
  uVar2 = FUN_0c3fb858();
  if (bRam2011a322 == uVar2) {
    if (param_3 == 0) goto LAB_0c54acea;
LAB_0c54aaa8:
    iRam200da368 = param_3;
    if (param_3 == 6) {
      FUN_0c130d20(6,0x2cbd1d60,0x2cbf6748,0x2cd35c54);
code_r0x0c54ae20:
      iRam200da368 = 0;
    }
    else if (10 < param_3) {
      FUN_0c130d20(6,0x2cbd1d7c,0x2cbf6748,0x2cd35c54,param_3);
      uRam2011a4a8 = func_0x0c4c7ed0(&UNK_0c60a609,200,0);
      func_0x0c4c7a28(uRam2011a4a8,1);
      goto code_r0x0c54ae20;
    }
    iVar5 = iRam200da368;
    FUN_0c130d20(3,0x2cbd1d98,0x2cbf6748,0x2cd35c54,iRam200da368);
    iVar3 = FUN_0c543448();
    sVar1 = FUN_0c548d44();
    iRam2011ad40 = FUN_0c543ee8(sVar1 * 0x62 + 0x198e + iVar3);
    if (iRam2011ad40 == 0) {
      FUN_0c130d20(3,0x2cbb03b0,0x2cbd229c,0x2cd35c54,iVar5);
      return;
    }
  }
  else {
    bRam2011a322 = FUN_0c3fb858();
    uRam2011a323 = 1;
    if (param_3 != 0) goto LAB_0c54aaa8;
LAB_0c54acea:
    uVar2 = FUN_0c548d44();
    if (5 < uVar2) {
      uVar4 = FUN_0c548d44();
      FUN_0c130d20(3,0x2cbd1dc4,0x2cbf6748,0x2cd35c54,uVar4);
      return;
    }
    iVar5 = FUN_0c543448();
    sVar1 = FUN_0c548d44();
    iRam2011ad40 = FUN_0c543ee8(sVar1 * 0x62 + 0x198e + iVar5);
  }
  uRam200da36c = FUN_0c544f4c();
  FUN_0c545c64(iRam2011ad40);
  uVar4 = FUN_0c548d44();
  FUN_0c548f60(uVar4,4);
  func_0x0c4c83f8(param_2,0);
  func_0x0c4c83f0(param_2,&UNK_0c60a08d,0x15,0);
  if (iRam2011ad40 != 0) {
    iVar5 = FUN_0c549228();
    iVar5 = FUN_0c5462d4(*(undefined2 *)(iVar5 + 0xe));
    if (iVar5 != 0) {
      iVar5 = FUN_0c549228();
      if (*(char *)(iVar5 + 2) != '\0') {
        FUN_0c130d20(6,0x2cbd1de4,0x2cbf6748,0x2cd35c54);
        iVar5 = FUN_0c549228();
        uVar4 = FUN_0c5462d4(*(undefined2 *)(iVar5 + 0xe));
        func_0x0c4c8720(param_2,uVar4,0);
        goto LAB_0c54ab42;
      }
    }
  }
  func_0x0c4c8720(param_2,0x2cbd0730,0);
LAB_0c54ab42:
  func_0x0c4c84c8(param_2,0);
  FUN_0c130d20(6,0x2cb8e960,0x2cbcd238,0x2cd35c10);
  uRam2011a320 = 0;
  uRam2011a31f = 0;
  uRam2011a31e = 0;
  uRam2011a31d = 0;
  FUN_0c130d20(6,0x2cbd1e08,0x2cbf6748,0x2cd35c54,iRam200da368);
  iVar5 = FUN_0c545044();
  if ((iVar5 != 0) && (iVar5 = iRam2011ad40, iRam2011ad40 != 0)) {
    iVar5 = 1;
  }
  uRam2011a31c = (undefined1)iVar5;
  uRam2011a4a4 = FUN_0c9a0594(param_2);
  func_0x0c4c83f8(uRam2011a4a4,0);
  FUN_0c9a13dc(uRam2011a4a4,1);
  func_0x0c4c8240(uRam2011a4a4,0);
  FUN_0c9a141c(uRam2011a4a4,1);
  func_0x0c4c83f0(uRam2011a4a4,&UNK_0c60a3f5,0xb,0);
  func_0x0c4c8980(auStack_d8,0,0x28);
  puStack_e0 = &UNK_0c60a6b1;
  puStack_dc = &UNK_0c60a281;
  puStack_d4 = &UNK_0c60a6b1;
  func_0x0c4c8980(auStack_a8,0,0x28);
  puStack_98 = &UNK_0c609cf5;
  puStack_b0 = &UNK_0c60e66d;
  puStack_ac = &UNK_0c60a2f9;
  puStack_a4 = &UNK_0c60e66d;
  puStack_94 = &UNK_0c60a2d9;
  puStack_90 = &UNK_0c60a049;
  uStack_9c = 2;
  func_0x0c4c8980(auStack_78,0,0x28);
  puStack_80 = &UNK_0c60b1f9;
  puStack_7c = &UNK_0c60a261;
  puStack_74 = &UNK_0c60b1f9;
  func_0x0c4c8980(auStack_48,0,0x28);
  puStack_50 = &UNK_0c60c46d;
  puStack_44 = &UNK_0c60c46d;
  puStack_38 = &UNK_0c609d0d;
  puStack_4c = &UNK_0c60a241;
  puStack_34 = &UNK_0c60a2d9;
  puStack_30 = &UNK_0c60a049;
  uStack_3c = 2;
  FUN_0c9a05b0(uRam2011a4a4,&puStack_e0);
  FUN_0c9a05b0(uRam2011a4a4,&puStack_b0);
  FUN_0c9a05b0(uRam2011a4a4,&puStack_80);
  FUN_0c9a05b0(uRam2011a4a4,&puStack_50);
  iVar5 = FUN_0c9a38a0(uRam2011a4a4);
  if (0 < iVar5) {
    FUN_0c9a38c8(uRam2011a4a4);
  }
  if (iRam200da368 == -1) {
    FUN_0c9a0878(uRam2011a4a4);
  }
  else {
    FUN_0c9a0aa0();
  }
  uVar4 = FUN_0c9a0d28(uRam2011a4a4);
  uRam2011a338 = uVar4;
  FUN_0c998768(uVar4,1);
  func_0x0c4c8628(uVar4,0x144,0x1d4);
  click_cont_evnet_cb(uVar4,0xc);
  iVar5 = FUN_0c3fb834();
  if (iVar5 == 0) {
    func_0x0c4c9188(uRam2011a338,8,0xfffffffc,0);
  }
  else {
    func_0x0c4c9188(uRam2011a338,7,4,0);
  }
  iVar5 = FUN_0c543448();
  FUN_0c5493f4(*(undefined1 *)(iVar5 + 0x198c));
  return;
}


