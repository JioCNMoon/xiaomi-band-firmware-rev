// FUN_0c204fc8 @ 0xc204fc8  (thumb)

undefined4 FUN_0c204fc8(int param_1)

{
  undefined4 uVar1;
  
  FUN_0c1bc880();
  uVar1 = FUN_0c1bf09c(param_1);
  FUN_0c1c2f3a(uVar1,0xff07c160,0);
  FUN_0c1c309a(uVar1,0);
  FUN_0c1f0074(uVar1,0);
  FUN_0c1c2faa(uVar1,0);
  FUN_0c1baf58(uVar1,(int)(short)((*(short *)(param_1 + 0x18) + 1) - *(short *)(param_1 + 0x14)),
               (int)(short)((*(short *)(param_1 + 0x1a) + 1) - *(short *)(param_1 + 0x16)));
  render_categories_list_item(uVar1,0);
  return uVar1;
}


