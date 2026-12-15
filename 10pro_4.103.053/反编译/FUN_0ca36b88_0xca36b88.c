// FUN_0ca36b88 @ 0xca36b88  (thumb)

undefined4 FUN_0ca36b88(int param_1,int param_2)

{
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = 0xffffffff;
  uStack_24 = 0xffff59ff;
  uStack_20 = 0xffffffff;
  uStack_1c = 0xffffffff;
  (**(code **)(param_1 + 0x88))
            (param_1,param_2 * *(int *)(param_1 + 0xc),0,*(undefined4 *)(param_1 + 200),&uStack_28,
             0x10);
  (**(code **)(param_1 + 0x88))
            (param_1,param_2 * *(int *)(param_1 + 0xc) + 1,0,*(undefined4 *)(param_1 + 200),
             &uStack_28,0x10);
  return 1;
}


