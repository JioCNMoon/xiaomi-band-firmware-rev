// FUN_0cb98e24 @ 0xcb98e24  (thumb)

void FUN_0cb98e24(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0cbb5f3c(0x20);
  puVar1[2] = 0;
  *puVar1 = param_1;
  puVar1[7] = 0;
  *(undefined2 *)(puVar1 + 1) = param_3;
  *(undefined2 *)((int)puVar1 + 6) = param_4;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  *(undefined2 *)(puVar1 + 7) = param_2;
  FUN_0cb609e4(uRam2014fa64,0xcb94729,0xcb94729,puVar1,1);
  return;
}


