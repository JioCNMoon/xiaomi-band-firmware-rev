// bg_view_click_cb @ 0xc13a490  (FUN_0c3a2658)

undefined4 bg_view_click_cb(int param_1)

{
  int *piVar1;
  short *psVar2;
  undefined1 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  uVar4 = (uint)*(byte *)(param_1 + 0x28);
  if (uVar4 == 0) {
    func_0x0c141b40();
    if (*(char *)(param_1 + 0x2b) != '\x03') {
      if (*(char *)(param_1 + 0x2b) != '\x02') {
LAB_0c13a4dc:
        list_data_click_cb(param_1);
        func_0x0c141b50();
        return 0;
      }
      if (*(char *)(param_1 + 0x29) == '\x01') {
        piVar1 = *(int **)(param_1 + 0x180);
        if (piVar1 != (int *)0x0) {
          piVar5 = (int *)*piVar1;
          get_first_item_data(piVar1 + -0x5f);
          while (piVar5 != (int *)0x0) {
            iVar6 = *piVar5;
            get_first_item_data(piVar5 + -0x5f);
            piVar5 = (int *)iVar6;
          }
        }
        *(undefined1 *)(param_1 + 0x17c) = 0;
        goto LAB_0c13a4dc;
      }
      goto LAB_0c13a4fe;
    }
  }
  else {
    func_0x0c124180(0x2cb2acc0,0x3c,0);
  }
  func_0x0c124180(0x2cb2acc0,0x44,uVar4);
LAB_0c13a4fe:
  uVar8 = func_0x0c124180(0x2cb2acc0,0x4e);
  psVar2 = (short *)((ulonglong)uVar8 >> 0x20);
  if (*psVar2 == 1) {
    if (uVar4 < 4) {
      return 0xffffffea;
    }
    iVar7 = *(int *)((int)uVar8 + 4);
    func_0x0c141b40();
    iVar6 = format_time(iVar7,psVar2);
    if (iVar6 == 0) {
      func_0x0c141b50();
      *(undefined4 *)(iVar7 + 0xdc) = 0xffffffff;
      if ((char)psVar2[1] == '\0') {
        iVar6 = 3;
        uVar3 = 2;
      }
      else {
        iVar6 = 2;
        uVar3 = 1;
      }
      *(undefined1 *)(iVar7 + 0x2a) = uVar3;
      func_0x0c130ab8(iVar7 + 0x70,iVar6 + (int)psVar2,0x6c);
      *(undefined1 *)(iVar7 + 0x2b) = 1;
      return 0;
    }
  }
  else {
    func_0x0c124180(0x2cb2ace8,0x3a,0);
  }
  func_0x0c141b50();
  return 0xffffff9e;
}


