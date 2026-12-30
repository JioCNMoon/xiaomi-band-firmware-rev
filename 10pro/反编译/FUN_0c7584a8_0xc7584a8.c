// FUN_0c7584a8 @ 0xc7584a8  (thumb)

void FUN_0c7584a8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c754c40(param_3);
  if ((puVar1 != (undefined4 *)0x0) && ((int)(puVar1[2] << 0x1d) < 0)) {
    uVar2 = puVar1[1];
    *param_3 = *puVar1;
    param_3[1] = uVar2;
    FUN_0c745ca4(param_3);
    return;
  }
  status_init(param_3);
  return;
}


