// FUN_0cb609a0 @ 0xcb609a0  (thumb)

void FUN_0cb609a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = uRam2014f4e0;
  puVar2 = (undefined4 *)FUN_0cb5fdb4(0x14);
  FUN_0cb5fe14(0x2014f4d8,uVar1,puVar2);
  puVar2[2] = param_2;
  puVar2[3] = param_3;
  *puVar2 = param_1;
  puVar2[1] = param_4;
  *(undefined1 *)(puVar2 + 4) = param_5;
  return;
}


