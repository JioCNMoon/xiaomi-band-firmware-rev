// FUN_0c4dbe58 @ 0xc4dbe58  (thumb)

undefined4 FUN_0c4dbe58(ushort *param_1,ushort *param_2,int param_3)

{
  undefined2 uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  
  uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_2 + 0x16) + 0x2f4) + 0xe);
  uVar3 = FUN_0c4ca1c8(0x2c7b98bc);
  if (3 < uVar3) {
    draw_alipay_select_list(0x2c7ba8a0,0x2c7bac60,uVar1,*param_1,*param_2);
  }
  uVar2 = *param_1;
  if ((uVar2 <= *param_2) && (uVar2 != 0)) {
    uVar3 = (uint)param_2[6];
    param_2[1] = uVar2;
    iVar4 = hula_hoop(uVar3);
    if (iVar4 == 0) {
      iVar4 = FUN_0c4ca1c8(0x2c7b98bc);
      if (iVar4 != 0) {
        draw_alipay_select_list(0x2c7b9bfc,0x2c7bac60,uVar1,0x1f9);
        return 1;
      }
    }
    else {
      func_0x0c4349c0(iVar4,0,uVar3);
      iVar8 = *(int *)(param_2 + 0x16);
      FUN_0c0ec354(*(undefined4 *)(iVar8 + 0x2f0));
      if (*(int *)(param_2 + 0x14) != 0) {
        iVar5 = FUN_0c06674e(iVar4,uVar3 * (*param_1 - 1) + *(int *)(param_2 + 0x14),uVar3);
        if (iVar5 != 0) {
          FUN_0c0e0aa0(iVar4);
          activity_widget_create(*(undefined4 *)(iVar8 + 0x2f0));
          return 0;
        }
        FUN_0c0e0aa0(iVar4);
        uVar6 = FUN_0c4ca1c8(0x2c7b98bc);
        if (3 < uVar6) {
          draw_alipay_select_list(0x2c7ba8d4,0x2c7bac60,uVar1,(char)param_2[7]);
        }
        if ((char)param_2[7] == '\x05') {
          uVar6 = param_3 - 2U & 0xffff;
          if (uVar3 <= uVar6) {
            uVar6 = uVar3;
          }
          func_0x0c4349f0(uVar3 * (*param_1 - 1) + *(int *)(param_2 + 0x14),param_1 + 1,uVar6);
          uVar7 = 0;
          param_2[2] = (short)uVar6 + param_2[2];
        }
        else {
          iVar4 = FUN_0c4ca1c8(0x2c7b98bc);
          if (iVar4 == 0) {
            uVar7 = 1;
          }
          else {
            uVar7 = 1;
            draw_alipay_select_list(0x2c7ba900,0x2c7bac60,uVar1,(char)param_2[5],5,(char)param_2[7])
            ;
          }
        }
        activity_widget_create(*(undefined4 *)(iVar8 + 0x2f0));
        return uVar7;
      }
      activity_widget_create(*(undefined4 *)(iVar8 + 0x2f0));
    }
  }
  return 1;
}


