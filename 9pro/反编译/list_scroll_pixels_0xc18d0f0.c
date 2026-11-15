// list_scroll_pixels @ 0xc18d0f0  (thumb)

void list_scroll_pixels(undefined4 *param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  undefined8 uVar9;
  int iVar10;
  
  if (*(char *)(param_1 + 2) == '\0') {
    *(undefined1 *)(param_1 + 2) = 1;
    func_0x0c09996e(param_1[1] + 0x18);
    city_list_destory();
    uVar2 = 60000;
    iVar4 = 0;
    func_0x0c486a24();
    piVar8 = (int *)param_1[1];
    *piVar8 = 0xea6a - uVar2;
    piVar8[1] = -iVar4 - (uint)(0xea6a < uVar2);
    FUN_0c187a24(*param_1,param_1[1]);
    uVar9 = FUN_0c187cfa();
    uVar1 = func_0x0c486984((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x3c,0);
    *(undefined2 *)((int)param_1 + 10) = uVar1;
    iVar4 = create_warning_page();
    uVar5 = param_1[4];
    uVar2 = (uint)*(ushort *)((int)param_1 + 10);
    uVar3 = *(undefined4 *)param_1[1];
    uVar6 = ((undefined4 *)param_1[1])[1];
    iVar10 = iVar4;
    func_0x0c06b0e8(6,0x2c67257e,0x2c6710c2,uVar6,uVar3,uVar6,uVar2,uVar5,iVar4);
    uVar7 = ((uint *)param_1[1])[1];
    if (uVar7 != 0 || uVar7 < (58999 < *(uint *)param_1[1])) {
      iVar4 = iVar4 - param_1[4];
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (0x3a < iVar4) {
        func_0x0c06b0e8(6,0x2c67259c,0x2c6710c2,param_1[4],uVar3,uVar6,uVar2,uVar5,iVar10);
        widget_12_draw_daily(param_1,0);
      }
    }
    *(undefined1 *)(param_1 + 2) = 0;
  }
  return;
}


