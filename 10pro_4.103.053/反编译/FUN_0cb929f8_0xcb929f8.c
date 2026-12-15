// FUN_0cb929f8 @ 0xcb929f8  (thumb)

undefined4 FUN_0cb929f8(undefined2 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_0cb5fbec(0xc);
  *puVar1 = param_1;
  *(undefined4 *)(puVar1 + 4) = param_2;
  puVar1[1] = param_3;
  if (iRam2014f9b0 != 0) {
    FUN_0cb609e4(iRam2014f9b0,0xcb91e69,0xcb91e69,puVar1,1);
    return 0;
  }
  FUN_0cb91e68(0,1);
  return 0x101;
}


