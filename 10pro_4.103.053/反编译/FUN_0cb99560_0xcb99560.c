// FUN_0cb99560 @ 0xcb99560  (thumb)

void FUN_0cb99560(undefined4 param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0cbb5f3c(8);
  *(undefined2 *)((int)puVar1 + 5) = 0;
  *(undefined1 *)((int)puVar1 + 7) = 0;
  *puVar1 = param_1;
  *(undefined1 *)(puVar1 + 1) = param_2;
  FUN_0cb609e4(uRam2014fa64,0xcb96781,0xcb96781,puVar1,1);
  return;
}


