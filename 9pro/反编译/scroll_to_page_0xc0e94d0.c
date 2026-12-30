// scroll_to_page @ 0xc0e94d0  (thumb)

bool scroll_to_page(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = weatherCurrentWindSpeed(0x2c75a10d,param_1,param_2,param_3);
  if (param_3 != iVar1) {
    FUN_0c06b0e8(3,0x2c641aa3,0x2c640109,0x2c645da6,param_1);
  }
  return param_3 != iVar1;
}


