// FUN_0c3effa4 @ 0xc3effa4  (thumb)

void FUN_0c3effa4(int param_1,uint param_2)

{
  uint uVar1;
  uint *puStack_20;
  uint uStack_1c;
  
  tv_suntime_create_view(&puStack_20,param_1 + 0x18);
  if (param_2 != ((int)(1 << (uStack_1c & 0xff) & *puStack_20) >> (uStack_1c & 0xff) & 0xffU)) {
    tv_suntime_create_view();
    uVar1 = 1 << (uStack_1c & 0xff);
    *puStack_20 = *puStack_20 & ~uVar1 | param_2 << (uStack_1c & 0xff) & uVar1;
    FUN_0c3ef840(param_1);
  }
  return;
}


