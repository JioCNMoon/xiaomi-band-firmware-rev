// FUN_0c1c3974 @ 0xc1c3974  (thumb)

undefined4 FUN_0c1c3974(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *unaff_r7;
  undefined4 in_lr;
  undefined4 uVar3;
  undefined1 auStack_8 [4];
  
  if (1 < param_1) {
    unaff_r7 = auStack_8;
    in_lr = 0xc202d6f;
    FUN_0c202d30(param_1,param_2,0);
    register0x00000054 = (BADSPACEBASE *)unaff_r7;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  puVar2 = (undefined4 *)0x1;
  uVar3 = 0xc202d7b;
  iVar1 = FUN_0c202d30();
  *(undefined4 *)((int)register0x00000054 + -0xc) = uVar3;
  *(undefined4 **)((int)register0x00000054 + -0x10) = (undefined4 *)((int)register0x00000054 + -8);
  (**(code **)(iVar1 + 0x18))(iVar1,0x2cd806f0,*puVar2);
  return 0xffffffff;
}


