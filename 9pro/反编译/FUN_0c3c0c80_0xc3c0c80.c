// FUN_0c3c0c80 @ 0xc3c0c80  (thumb)

void FUN_0c3c0c80(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_0c066740(param_2 + 0x48,0x288);
  *(undefined4 *)(param_2 + 0x74) = 0x14;
  *(undefined4 *)(param_2 + 0x78) = 0;
  *(undefined4 *)(param_2 + 0x7c) = 0;
  FUN_0c1baf58(param_2,0x150,0x1e0);
  uVar1 = FUN_0c1bf09c(0);
  *(undefined1 *)(param_2 + 0x9a) = 1;
  *(undefined2 *)(param_2 + 0xb6) = 0x80;
  *(undefined4 *)(param_2 + 0x9c) = 0x40;
  *(undefined4 *)(param_2 + 0xa0) = 0x640040;
  *(undefined4 *)(param_2 + 0x70) = uVar1;
  *(undefined4 *)(param_2 + 0xa4) = 0xffff017c;
  *(undefined4 *)(param_2 + 0xa8) = 0xffffffff;
  *(undefined4 *)(param_2 + 200) = 0xf00080;
  *(byte *)(param_2 + 0x93) = *(byte *)(param_2 + 0x93) & 0xef;
  *(undefined4 *)(param_2 + 0xb0) = 0x50001;
  *(undefined1 *)(param_2 + 0xb4) = 5;
  return;
}


