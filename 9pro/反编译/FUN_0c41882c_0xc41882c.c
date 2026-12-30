// FUN_0c41882c @ 0xc41882c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c41882c(undefined4 param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *in_stack_00000000;
  char in_stack_00000004;
  char acStack_48 [4];
  undefined1 *puStack_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  uVar4 = *in_stack_00000000;
  uVar5 = in_stack_00000000[1];
  iVar1 = FUN_0c36e330();
  piVar3 = *(int **)(iVar1 + 0x30);
  if (piVar3 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    FUN_0c35ca36(param_1,auStack_40,in_stack_00000000[2],in_stack_00000000[3],uVar4,uVar5);
    FUN_0c35ca36(param_1,auStack_3c,in_stack_00000000[4],in_stack_00000000[5]);
    uStack_38 = FUN_0c35c2f8(param_1,extraout_r1,in_stack_00000000[6],in_stack_00000000[7]);
    uVar4 = _FUN_0c4188e4;
    if (in_stack_00000004 == '\x03') {
      uVar4 = 0x2c73eed7;
    }
    uStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    FUN_0c0783be(&uStack_34,uVar4);
    acStack_48[0] = in_stack_00000004;
    iVar1 = iStack_2c;
    if (-1 < uStack_34 << 0x1f) {
      iVar1 = (int)&uStack_34 + 1;
    }
    puStack_44 = auStack_40;
    iVar1 = (**(code **)(*piVar3 + 0xa0))(piVar3,iVar1,acStack_48);
    FUN_0c14c12c(param_1,uStack_38);
    uVar2 = (uint)(iVar1 == 0);
    FUN_0c0761d8(&uStack_34);
  }
  return CONCAT44(1,uVar2);
}


