// stop_btn_event_cb @ 0xc1046e4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int stop_btn_event_cb(int *param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar5 = *param_1;
  uVar6 = *(undefined4 *)(param_1[2] + 0x34);
  piVar2 = (int *)widget_get_data(uVar6,*(undefined4 *)(param_1[2] + 0x40),param_2);
  if (((char)piVar2[2] == '\x03') && (iVar7 = *piVar2, iVar7 < param_1[7])) {
    iVar4 = *(int *)(iVar5 + 0x30) + iVar7 * 0x10;
    bVar1 = *(byte *)(iVar4 + 8) ^ *(byte *)(param_3 + 2);
    if (((bVar1 & 0x3f) == 0) && (iVar4 = FUN_0c1013c8(bVar1 & 0x3f,iVar4,param_3), iVar4 != 0)) {
      return iVar7;
    }
  }
  iVar4 = param_1[7];
  iVar7 = *(int *)(iVar5 + 0x10);
  *piVar2 = iVar4;
  piVar2[1] = iVar4 >> 0x1f;
  *(undefined1 *)(piVar2 + 2) = 3;
  uVar3 = confirm_btn_click_handler
                    (uVar6,*(undefined4 *)(iVar5 + 0x30),iVar4,(int *)(iVar5 + 0x10),0x10,0x1ffffff,
                     _draw_list);
  *(undefined4 *)(iVar5 + 0x30) = uVar3;
  for (; iVar7 < *(int *)(iVar5 + 0x10); iVar7 = iVar7 + 1) {
    *(undefined1 *)(*(int *)(iVar5 + 0x30) + iVar7 * 0x10 + 8) = 0;
  }
  iVar7 = param_3[1];
  piVar2 = (int *)(*(int *)(iVar5 + 0x30) + iVar4 * 0x10);
  *piVar2 = *param_3;
  piVar2[1] = iVar7;
  *(char *)(piVar2 + 2) = (char)param_3[2];
  param_1[7] = param_1[7] + 1;
  if ((((int)((uint)*(byte *)(param_3 + 2) << 0x19) < 0) &&
      ((int)((uint)*(byte *)(iVar5 + 5) << 0x1a) < 0)) && ((*(byte *)(*param_3 + 5) & 0x18) != 0)) {
    FUN_0c0f80b4(uVar6,iVar5);
  }
  return iVar4;
}


