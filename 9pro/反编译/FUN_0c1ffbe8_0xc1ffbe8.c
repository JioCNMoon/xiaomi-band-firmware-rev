// FUN_0c1ffbe8 @ 0xc1ffbe8  (thumb)

undefined4 FUN_0c1ffbe8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 unaff_r5;
  
  FUN_0c1bc880(param_1,param_2,unaff_r5);
  uVar1 = FUN_0c1bf09c(param_1);
  FUN_0c2f3a00();
  FUN_0c1baf58(uVar1,(int)(short)((*(short *)(param_1 + 0x18) + 1) - *(short *)(param_1 + 0x14)),
               (int)(short)((*(short *)(param_1 + 0x1a) + 1) - *(short *)(param_1 + 0x16)));
  FUN_0c1bba44(uVar1,0x10);
  render_categories_list_item(uVar1,0);
  return uVar1;
}


