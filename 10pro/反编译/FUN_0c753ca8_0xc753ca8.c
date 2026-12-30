// FUN_0c753ca8 @ 0xc753ca8  (thumb)

undefined4 FUN_0c753ca8(undefined4 *param_1)

{
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined2 uStack_12;
  
  FUN_0c72a0f0(0x2cc81704,*(undefined1 *)((int)param_1 + 5),*(undefined1 *)(param_1 + 1),
               *(undefined1 *)((int)param_1 + 3),*(undefined1 *)((int)param_1 + 2),
               *(undefined1 *)((int)param_1 + 1),*(undefined1 *)param_1,param_1[2]);
  if (iRam2013c160 != 0) {
    FUN_0c753a88(param_1,4,param_1[2]);
    return 0;
  }
  FUN_0c75b738(param_1,1);
  uStack_18 = *param_1;
  uStack_14 = *(undefined2 *)(param_1 + 1);
  uStack_12 = 0x200;
  FUN_0c7514dc(&uStack_18,2,1);
  FUN_0c752028();
  return 0;
}


