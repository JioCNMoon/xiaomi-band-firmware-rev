// FUN_0c4db898 @ 0xc4db898  (thumb)

uint FUN_0c4db898(undefined2 *param_1,ushort *param_2,uint param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_2 + 0x16) + 0x2f4) + 0xe);
  if ((param_3 <= *param_2) && (param_3 != 0)) {
    *param_1 = (short)param_3;
    iVar4 = *(int *)(param_2 + 0x16);
    uVar5 = (uint)param_2[6];
    FUN_0c0ec354(*(undefined4 *)(iVar4 + 0x2f0));
    iVar2 = *(int *)(param_2 + 0x14);
    if (iVar2 != 0) {
      if (param_3 < *param_2) {
        func_0x0c4349f0(param_1 + 1,uVar5 * (param_3 - 1) + iVar2,uVar5);
      }
      else {
        uVar3 = (uint)param_2[2] - uVar5 * (param_2[2] / uVar5) & 0xffff;
        if (uVar3 == 0) {
          uVar3 = uVar5;
        }
        func_0x0c4349f0(param_1 + 1,uVar5 * (*param_2 - 1) + iVar2,uVar3);
        uVar5 = uVar3;
      }
      activity_widget_create(*(undefined4 *)(iVar4 + 0x2f0));
      return uVar5 + 2 & 0xffff;
    }
    activity_widget_create(*(undefined4 *)(iVar4 + 0x2f0));
    iVar2 = FUN_0c4ca1c8(0x2c7b98bc);
    if (iVar2 != 0) {
      draw_alipay_select_list(0x2c7b9c2c,0x2c7bac7c,uVar1);
    }
  }
  return 0;
}


