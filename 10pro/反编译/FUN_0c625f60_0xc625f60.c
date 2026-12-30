// FUN_0c625f60 @ 0xc625f60  (thumb)

undefined4 FUN_0c625f60(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar6;
  
  iVar1 = FUN_0c6093a8(param_1,1);
  if (iVar1 == -1) {
    FUN_0c609d88(param_1);
  }
  iVar1 = FUN_0c6093a8(param_1,1);
  if (iVar1 == 0) {
    burial_point_page_view_event(param_1,0xfff0b9d8,0x2cc05c94);
    FUN_0c60921c(param_1,0xffffffff,1);
    FUN_0c6090bc(param_1,0xfffffffe);
    iVar1 = FUN_0c60c160(param_1,1,0x2cc05b94);
    if (*(int *)(iVar1 + 4) == 0) {
      FUN_0c60b864(param_1,0x2cc05c24);
    }
    iVar1 = FUN_0c6090a4(param_1);
    iVar6 = iVar1 + -1;
    if (0xfa < iVar6) {
      FUN_0c60b8d8(param_1,0xfc,0x2cb3b1d0);
    }
    FUN_0c609338(param_1,1);
    FUN_0c609dbc(param_1,extraout_r1,iVar6,iVar6 >> 0x1f);
    FUN_0c609f3c(param_1,0);
    FUN_0c609128(param_1,2,3);
    FUN_0c609eb4(param_1,&UNK_0c6e66e5,iVar1 + 2);
    return 1;
  }
  uVar2 = FUN_0c60c2cc(param_1,1,0);
  piVar3 = (int *)draw_detail_description(param_1,8,0);
  piVar3[1] = 0;
  FUN_0c60c0e4(param_1,0x2cc05b94);
  *piVar3 = 0;
  piVar3[1] = (int)&UNK_0c6e57ed;
  iVar1 = aKz(uVar2,0x2cc97100);
  *piVar3 = iVar1;
  if (iVar1 == 0) {
    puVar4 = (undefined4 *)FUN_0c1245bc();
    uVar5 = FUN_0c1306fc(*puVar4);
    FUN_0c60b864(param_1,0x2cc05c08,uVar2,uVar5);
  }
  FUN_0c60921c(param_1,0xffffffff,1);
  FUN_0c6090bc(param_1,0xfffffffe);
  iVar1 = FUN_0c6090a4(param_1);
  iVar6 = iVar1 + -1;
  if (0xfa < iVar6) {
    FUN_0c60b8d8(param_1,0xfc,0x2cb3b1d0);
  }
  FUN_0c609338(param_1,1);
  FUN_0c609dbc(param_1,extraout_r1_00,iVar6,iVar6 >> 0x1f);
  FUN_0c609f3c(param_1,1);
  FUN_0c609128(param_1,2,3);
  FUN_0c609eb4(param_1,&UNK_0c6e66e5,iVar1 + 2);
  FUN_0c609d88(param_1);
  FUN_0c609d88(param_1);
  FUN_0c609338(param_1,1);
  return 4;
}


