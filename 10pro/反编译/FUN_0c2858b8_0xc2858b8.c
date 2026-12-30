// FUN_0c2858b8 @ 0xc2858b8  (thumb)

void FUN_0c2858b8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int aiStack_24 [2];
  
  puVar1 = (undefined4 *)FUN_0c280d98(param_2,0x10,aiStack_24);
  if (aiStack_24[0] == 0) {
    *puVar1 = param_3;
    puVar1[1] = param_3;
    puVar1[2] = param_4;
    puVar1[3] = 2;
    *param_1 = param_2;
    param_1[1] = puVar1;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return;
}


