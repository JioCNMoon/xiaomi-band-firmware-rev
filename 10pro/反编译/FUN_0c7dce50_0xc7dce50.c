// FUN_0c7dce50 @ 0xc7dce50  (thumb)

undefined4 FUN_0c7dce50(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined1 uStack_49;
  undefined8 uStack_48;
  undefined1 auStack_40 [36];
  
  uVar3 = uRam2013cea0;
  iVar1 = execute_scene();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0c85475c(1,0x2cc966fc,0x2cc966ec,0x95,uVar3);
  if (0 < in_stack_00000000) {
    iVar2 = FUN_0c7e0f74(param_1,extraout_r1,*in_stack_00000004,in_stack_00000004[1],auStack_40);
    if (iVar2 != 0) {
      iVar2 = FUN_0c227d24(&uStack_49);
      if (iVar2 != 0) {
        uStack_49 = 3;
        FUN_0c130d20(3,0x2cc96730,0xa4);
      }
      uStack_48 = FUN_0c7dcd50(iVar1,uStack_49);
      iVar2 = FUN_0c7e10a8(auStack_40,1,&uStack_48);
      if (iVar2 == 0) {
        FUN_0c1cfd50(*(undefined4 *)(iVar1 + 4),0x2cc96750);
        goto_sport_waiting_page(*(undefined4 *)(iVar1 + 4));
      }
      FUN_0c7e1280(auStack_40);
      FUN_0c7d63f8(*(undefined4 *)(iVar1 + 4),extraout_r1_00,(undefined4)uStack_48,uStack_48._4_4_);
      FUN_0c7e12f0(auStack_40);
      FUN_0c130d20(7,0x2cc96760,0xaa);
      uVar3 = FUN_0c7dcd50(iVar1,uStack_49);
      return uVar3;
    }
  }
  uVar3 = FUN_0c1cfd50(param_1,0x2cb62a90);
  return uVar3;
}


