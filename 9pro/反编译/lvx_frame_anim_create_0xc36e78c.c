// lvx_frame_anim_create @ 0xc36e78c  (thumb)

undefined8 lvx_frame_anim_create(undefined4 param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *in_stack_00000004;
  undefined1 auStack_30 [4];
  undefined1 *puStack_2c;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  
  uVar3 = *in_stack_00000004;
  uVar4 = in_stack_00000004[1];
  iVar1 = FUN_0c36e330();
  piVar2 = *(int **)(iVar1 + 0x30);
  if (piVar2 != (int *)0x0) {
    func_0x0c35ca36(param_1,auStack_28,in_stack_00000004[2],in_stack_00000004[3],uVar3,uVar4);
    uStack_24 = func_0x0c35c2f8(param_1,extraout_r1,in_stack_00000004[4],in_stack_00000004[5]);
    auStack_30[0] = 3;
    puStack_2c = auStack_28;
    iVar1 = (**(code **)(*piVar2 + 0xa0))(piVar2,0x2c73eed7,auStack_30);
    func_0x0c14c12c(param_1,uStack_24);
    if (iVar1 == 0) {
      uVar3 = 1;
      goto LAB_0c36e7e8;
    }
  }
  uVar3 = 0;
LAB_0c36e7e8:
  return CONCAT44(1,uVar3);
}


