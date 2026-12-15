// FUN_0ca46190 @ 0xca46190  (thumb)

undefined4 FUN_0ca46190(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = param_3;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[1] = 0;
    return 0;
  }
  puVar1 = (undefined4 *)FUN_0ca3dfe4(0x2ccfcf88,0x45);
  if ((puVar1 != (undefined4 *)0x0) && (-1 < (int)param_1)) {
    *puVar1 = param_1;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[1] = 0;
    return 0;
  }
  puVar1 = (undefined4 *)FUN_0ca40254();
  *puVar1 = 0x16;
  return 0xffffffff;
}


