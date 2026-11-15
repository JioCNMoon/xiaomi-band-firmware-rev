//  @ 0xc1a6254  (thumb)

void FUN_0c1a6254(undefined4 param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r6;
  int unaff_r7;
  undefined1 unaff_r8;
  int unaff_r11;
  undefined8 uVar5;
  undefined4 uStack00000000;
  undefined4 uStack0000000c;
  
  *(undefined1 *)(param_4 + 0x2a8) = unaff_r8;
  *(undefined1 *)(param_4 + 0x2b8) = param_2;
  *(undefined4 *)(unaff_r7 + 0x20) = param_3;
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x20);
  uStack0000000c = param_3;
  func_0x0c18b3e0(2,0x2c678170,0x2c678185);
  if (*(int *)(unaff_r7 + 0x20) == 0) {
    func_0x0c4677a4(*(undefined4 *)(unaff_r6 + 0x94));
  }
  uVar1 = func_0x0c18c7c4();
  draw_today_report_point();
  uStack00000000 = uVar1;
  uStack0000000c = extraout_r1;
  func_0x0c19a874();
  if (*(int *)(unaff_r4 + 0x2c) == 0) {
    uVar1 = func_0x0c4020cc();
    *(undefined4 *)(unaff_r4 + 0x2c) = uVar1;
    func_0x0c06b0e8(3,0x2c6781c1,0x2c676d30);
  }
  *(undefined1 *)(unaff_r4 + 0x35) = 1;
  cVar2 = cRam200be40d;
  if (cRam200be40d != '\0') {
    cVar2 = '\x01';
  }
  func_0x0c46b754((float)*(uint *)(unaff_r7 + 0x14),(float)bRam200be40c,uRam200be404,
                  *(undefined4 *)(unaff_r4 + 0x2c),cVar2);
  func_0x0c46b720(*(undefined4 *)(unaff_r4 + 0x2c),*(undefined4 *)(unaff_r7 + 0x10));
  func_0x0c46b700(*(undefined4 *)(unaff_r4 + 0x2c));
  func_0x0c46b9f4(*(undefined4 *)(unaff_r4 + 0x2c),uRam200a1ab8);
  func_0x0c46b998(*(undefined4 *)(unaff_r4 + 0x2c));
  uVar1 = func_0x0c486028();
  uVar5 = func_0x0c486028();
  uStack0000000c = (undefined4)((ulonglong)uVar5 >> 0x20);
  *(undefined8 *)(unaff_r7 + 0x20) = uVar5;
  uStack00000000 = uVar1;
  func_0x0c06b0e8(6,0x2c6781d5,0x2c676d30,*(undefined1 *)(unaff_r7 + 0x14));
  *(uint *)(unaff_r7 + 0x1c) = (uint)uRam200a1ab8;
  uVar1 = func_0x0c18c7c4();
  draw_today_report_point();
  uStack00000000 = uVar1;
  uStack0000000c = extraout_r1_00;
  func_0x0c19a874();
  iVar4 = *(int *)(unaff_r4 + 0x18);
  if (iVar4 != 0) {
    uVar5 = draw_today_report_point();
    uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uStack00000000 = 1;
    func_0x0c46baa8(iVar4,uVar1,(int)uVar5,uVar1);
    uStack00000000 = 1000;
    uStack0000000c = 0;
    uVar1 = func_0x0c187a54();
    *(undefined4 *)(unaff_r4 + 0x1b4) = uVar1;
    uStack00000000 = 0;
    func_0x0c18795c();
    if (*(char *)(unaff_r11 + 0x49) == '\x01') {
      *(undefined4 *)(unaff_r4 + 0x2b4) = 0;
      uStack00000000 = 0;
      func_0x0c18795c();
    }
    uStack00000000 = 3;
    func_0x0c18795c();
  }
  cVar2 = *(char *)(unaff_r11 + 10);
  if (cVar2 == '\x03') {
    func_0x0c1a6a14();
    uVar3 = *(undefined4 *)(unaff_r4 + 0x24);
    uVar1 = 0x2c67824d;
  }
  else if (cVar2 == '\x05') {
    func_0x0c1a67c4();
    uVar3 = *(undefined4 *)(unaff_r4 + 0x24);
    uVar1 = 0x2c67826e;
  }
  else if (cVar2 == '\x06') {
    func_0x0c1a6a14();
    uVar3 = *(undefined4 *)(unaff_r4 + 0x24);
    uVar1 = 0x2c67828f;
  }
  else {
    if (cVar2 != '\x02') {
      return;
    }
    func_0x0c1a67c4();
    uVar3 = *(undefined4 *)(unaff_r4 + 0x24);
    uVar1 = 0x2c6782b1;
  }
  func_0x0c06b0e8(7,uVar1,0x2c676d30,uVar3);
  return;
}


