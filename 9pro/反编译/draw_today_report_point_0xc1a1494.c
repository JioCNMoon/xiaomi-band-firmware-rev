// draw_today_report_point @ 0xc1a1494  (thumb)

undefined8 draw_today_report_point(void)

{
  uint uVar1;
  uint uVar2;
  uint uStack_18;
  int iStack_14;
  int iStack_10;
  
  func_0x0c4349c0(&uStack_18,0,0x10);
  func_0x0c03b094(1,&uStack_18);
  uVar1 = (uint)((ulonglong)uStack_18 * 1000);
  uVar2 = iStack_10 / 1000000;
  return CONCAT44(iStack_14 * 1000 + (int)((ulonglong)uStack_18 * 1000 >> 0x20) +
                  ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar1,uVar2),uVar1 + uVar2);
}


