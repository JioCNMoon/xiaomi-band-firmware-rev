// FUN_0cb6d8a8 @ 0xcb6d8a8  (thumb)

void FUN_0cb6d8a8(uint param_1,uint param_2,uint param_3,int param_4)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_0cbb5f3c(5);
  *(undefined1 *)(puVar1 + 1) = 0;
  *puVar1 = param_1 & 0xff | (param_2 & 0xff) << 8 | (param_3 & 0xff) << 0x10 | param_4 << 0x18;
  FUN_0cb609a0(uRam2014f51c,0xcb6ca15,0xcb6ca15,puVar1,1);
  return;
}


