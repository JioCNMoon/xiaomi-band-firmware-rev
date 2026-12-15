// FUN_0c4c76c4 @ 0xc4c76c4  (thumb)

undefined4 FUN_0c4c76c4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined1 *puVar4;
  undefined1 uStack_49;
  undefined8 uStack_48;
  undefined1 auStack_40 [36];
  
  iVar1 = FUN_0c4c1a10();
  if (iVar1 == 0) {
    return 0;
  }
  puVar4 = (undefined1 *)0x94;
  FUN_0ca4ef40(6,0,0x2cc1f0e0,0x2cc1f0d0,0x94);
  if (0 < in_stack_00000000) {
    puVar4 = auStack_40;
    iVar2 = FUN_0c4c794c(param_1,extraout_r1,*in_stack_00000004,in_stack_00000004[1],auStack_40);
    if (iVar2 != 0) {
      iVar2 = FUN_0c285b0c(&uStack_49);
      if (iVar2 != 0) {
        uStack_49 = 3;
        FUN_0ca4ef40(3,0,0x2cc1f114,0xa1);
      }
      uStack_48 = FUN_0c4c75c8(iVar1,uStack_49);
      iVar2 = FUN_0c4c7a80(auStack_40,1,&uStack_48);
      if (iVar2 == 0) {
        puVar4 = (undefined1 *)0x69;
        FUN_0ca4ef40(4,0,0x2cc1f14c,0x2cc1f134,0x69);
      }
      FUN_0c4c7b88(auStack_40);
      FUN_0c4c1044(*(undefined4 *)(iVar1 + 4),extraout_r1_00,(undefined4)uStack_48,uStack_48._4_4_);
      FUN_0c4c7bf8(auStack_40);
      goto LAB_0c4c76fc;
    }
  }
  iVar2 = FUN_0c285b0c(&uStack_49);
  if (iVar2 != 0) {
    uStack_49 = 3;
    FUN_0ca4ef40(3,0,0x2cc1f114,0xa1,puVar4);
  }
LAB_0c4c76fc:
  FUN_0ca4ef40(7,0,0x2cc1f198,0xa9,puVar4);
  uVar3 = FUN_0c4c75c8(iVar1,uStack_49);
  return uVar3;
}


