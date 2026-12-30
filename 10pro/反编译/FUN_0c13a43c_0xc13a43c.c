// FUN_0c13a43c @ 0xc13a43c  (thumb)

int FUN_0c13a43c(int param_1)

{
  int iVar1;
  int *piVar2;
  short *psVar3;
  byte bVar4;
  undefined1 uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined8 uVar9;
  
  if (*(char *)(param_1 + 0x28) != -1) {
    *(char *)(param_1 + 0x28) = *(char *)(param_1 + 0x28) + '\x01';
    return param_1;
  }
  iVar1 = FUN_0c124180(0x2cb2ac9c,0x175,0);
  bVar4 = *(char *)(iVar1 + 0x28) - 1;
  if (bVar4 < 0xfe) {
    *(byte *)(iVar1 + 0x28) = bVar4;
    if (bVar4 == 0) {
      iVar1 = apply_touchpad_gesture();
      return iVar1;
    }
    return iVar1;
  }
  iVar1 = FUN_0c124180(0x2cb2ac9c,0x18a,0);
  uVar6 = (uint)*(byte *)(iVar1 + 0x28);
  if (uVar6 == 0) {
    FUN_0c141b40();
    if (*(char *)(iVar1 + 0x2b) != '\x03') {
      if (*(char *)(iVar1 + 0x2b) != '\x02') {
LAB_0c13a4dc:
        list_data_click_cb(iVar1);
        truncated();
        return 0;
      }
      if (*(char *)(iVar1 + 0x29) == '\x01') {
        piVar2 = *(int **)(iVar1 + 0x180);
        if (piVar2 != (int *)0x0) {
          piVar7 = (int *)*piVar2;
          GDi(piVar2 + -0x5f);
          while (piVar7 != (int *)0x0) {
            iVar8 = *piVar7;
            GDi(piVar7 + -0x5f);
            piVar7 = (int *)iVar8;
          }
        }
        *(undefined1 *)(iVar1 + 0x17c) = 0;
        goto LAB_0c13a4dc;
      }
      goto LAB_0c13a4fe;
    }
  }
  else {
    FUN_0c124180(0x2cb2acc0,0x3c,0);
  }
  FUN_0c124180(0x2cb2acc0,0x44,uVar6);
LAB_0c13a4fe:
  uVar9 = FUN_0c124180(0x2cb2acc0,0x4e);
  psVar3 = (short *)((ulonglong)uVar9 >> 0x20);
  if (*psVar3 == 1) {
    if (uVar6 < 4) {
      return -0x16;
    }
    iVar8 = *(int *)((int)uVar9 + 4);
    FUN_0c141b40();
    iVar1 = format_time(iVar8,psVar3);
    if (iVar1 == 0) {
      truncated();
      *(undefined4 *)(iVar8 + 0xdc) = 0xffffffff;
      if ((char)psVar3[1] == '\0') {
        iVar1 = 3;
        uVar5 = 2;
      }
      else {
        iVar1 = 2;
        uVar5 = 1;
      }
      *(undefined1 *)(iVar8 + 0x2a) = uVar5;
      FUN_0c130ab8(iVar8 + 0x70,iVar1 + (int)psVar3,0x6c);
      *(undefined1 *)(iVar8 + 0x2b) = 1;
      return 0;
    }
  }
  else {
    FUN_0c124180(0x2cb2ace8,0x3a,0);
  }
  truncated();
  return -0x62;
}


