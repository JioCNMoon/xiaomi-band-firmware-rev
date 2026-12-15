// FUN_0cb99abc @ 0xcb99abc  (thumb)

void FUN_0cb99abc(undefined4 *param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0cbb5f3c(10);
  *puVar1 = 0;
  puVar1[1] = 0;
  *(undefined2 *)(puVar1 + 2) = 0;
  uVar2 = param_1[1];
  *puVar1 = *param_1;
  puVar1[1] = uVar2;
  *(undefined1 *)(puVar1 + 2) = param_2;
  FUN_0cb609e4(uRam2014fa64,0xcb93b45,0xcb93b45,puVar1,1);
  return;
}


