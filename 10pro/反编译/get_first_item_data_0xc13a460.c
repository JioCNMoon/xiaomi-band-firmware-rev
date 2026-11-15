// get_first_item_data @ 0xc13a460  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c13a478: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c13a47c) */

int get_first_item_data(int param_1)

{
  int *piVar1;
  short *psVar2;
  byte bVar3;
  undefined1 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  
  bVar3 = *(char *)(param_1 + 0x28) - 1;
  if (bVar3 < 0xfe) {
    *(byte *)(param_1 + 0x28) = bVar3;
    if (bVar3 != 0) {
      return param_1;
    }
  }
  else {
    param_1 = func_0x0c124180(0x2cb2ac9c,0x18a,0);
  }
  uVar5 = (uint)*(byte *)(param_1 + 0x28);
  if (uVar5 == 0) {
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
          piVar6 = (int *)*piVar1;
          get_first_item_data(piVar1 + -0x5f);
          while (piVar6 != (int *)0x0) {
            iVar7 = *piVar6;
            get_first_item_data(piVar6 + -0x5f);
            piVar6 = (int *)iVar7;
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
  func_0x0c124180(0x2cb2acc0,0x44,uVar5);
LAB_0c13a4fe:
  uVar9 = func_0x0c124180(0x2cb2acc0,0x4e);
  psVar2 = (short *)((ulonglong)uVar9 >> 0x20);
  if (*psVar2 == 1) {
    if (uVar5 < 4) {
      return -0x16;
    }
    iVar8 = *(int *)((int)uVar9 + 4);
    func_0x0c141b40();
    iVar7 = format_time(iVar8,psVar2);
    if (iVar7 == 0) {
      func_0x0c141b50();
      *(undefined4 *)(iVar8 + 0xdc) = 0xffffffff;
      if ((char)psVar2[1] == '\0') {
        iVar7 = 3;
        uVar4 = 2;
      }
      else {
        iVar7 = 2;
        uVar4 = 1;
      }
      *(undefined1 *)(iVar8 + 0x2a) = uVar4;
      func_0x0c130ab8(iVar8 + 0x70,iVar7 + (int)psVar2,0x6c);
      *(undefined1 *)(iVar8 + 0x2b) = 1;
      return 0;
    }
  }
  else {
    func_0x0c124180(0x2cb2ace8,0x3a,0);
  }
  func_0x0c141b50();
  return -0x62;
}


