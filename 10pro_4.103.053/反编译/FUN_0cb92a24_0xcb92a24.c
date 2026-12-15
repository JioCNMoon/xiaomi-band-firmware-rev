// FUN_0cb92a24 @ 0xcb92a24  (thumb)

undefined4 FUN_0cb92a24(undefined2 param_1,int param_2)

{
  undefined2 *puVar1;
  
  if (param_2 == 0) {
    return 0x106;
  }
  puVar1 = (undefined2 *)FUN_0cbb5f3c(0xc);
  *puVar1 = param_1;
  *(int *)(puVar1 + 4) = param_2;
  if (iRam2014f9b0 != 0) {
    FUN_0cb609e4(iRam2014f9b0,0xcb91d09,&UNK_0cb60d7d,puVar1,1);
    return 0;
  }
  FUN_0cbb5f4c(puVar1,puVar1,0,puVar1);
  return 0x101;
}


