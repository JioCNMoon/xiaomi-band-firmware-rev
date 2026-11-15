// on_language_changed @ 0xc19ad64  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19ae9c) */

void on_language_changed(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  if (param_2 == 0x2c673054) {
    *(undefined4 *)(param_1 + 0x148) = 0;
    lVar7 = topic_sleep_cb();
    FUN_0c198384(param_1,(int)((ulonglong)lVar7 >> 0x20),(int)(lVar7 + 7200000),
                 (int)((ulonglong)(lVar7 + 7200000) >> 0x20));
    func_0x0c06b0e8(6,0x2c675325,0x2c674cc0);
    return;
  }
  if (param_2 == 0x2c64afbc) {
    if (*param_4 != '\0') {
      return;
    }
    if (-1 < (int)((uint)(byte)param_4[4] << 0x1e)) {
      func_0x0c06b0e8(6,0x2c675355,0x2c674cc0);
      func_0x0c44d5e4(param_1);
      return;
    }
    FUN_0c198384(param_1,0x2c64afbc,5000,0);
    uVar4 = 5000;
    uVar2 = 0x2c67533e;
    goto LAB_0c19adc8;
  }
  if (param_2 != 0x2c673044) {
    if (param_2 != 0x2c676400) {
      return;
    }
    *(undefined4 *)(param_1 + 0x148) = 0;
    on_language_changed(param_1,0x2c67538a);
    return;
  }
  iVar6 = *(int *)(param_1 + 0x58);
  iVar5 = *(int *)(param_1 + 0x5c);
  if (iVar6 == iVar5) {
LAB_0c19adf0:
    *(undefined1 *)(param_1 + 100) = 0;
  }
  else {
    bVar3 = *(char *)(param_1 + 100) + 1;
    *(byte *)(param_1 + 100) = bVar3;
    if (1 < bVar3) {
      do {
        iVar5 = iVar5 + -0xc;
        func_0x0c0761d8(iVar5);
      } while (iVar6 != iVar5);
      *(int *)(param_1 + 0x5c) = iVar6;
      goto LAB_0c19adf0;
    }
  }
  if (*(int *)(param_1 + 0x148) != 2) {
    return;
  }
  iVar5 = widget_day22_enable();
  uVar4 = iRam200be260 * 900 + iVar5;
  if (uVar4 % 0xe10 != 0) {
    return;
  }
  uVar4 = (uVar4 % 0x15180) / 0xe10;
  if ((uVar4 == 8) || (uVar4 == 0xe)) {
    *(undefined4 *)(param_1 + 0x148) = 0;
    uVar8 = topic_sleep_cb();
    uVar1 = (ulonglong)uVar8 >> 0x20;
    uVar2 = (undefined4)uVar8;
    func_0x0c06b0e8(6,0x2c675362,0x2c674cc0);
    FUN_0c198384(param_1,extraout_r1,uVar2,(int)uVar1,uVar8);
  }
  uVar2 = 0x2c675376;
LAB_0c19adc8:
  func_0x0c06b0e8(6,uVar2,0x2c674cc0,uVar4);
  return;
}


