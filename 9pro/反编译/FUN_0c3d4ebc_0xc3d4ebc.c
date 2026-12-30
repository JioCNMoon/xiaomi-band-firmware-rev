// FUN_0c3d4ebc @ 0xc3d4ebc  (thumb)

void FUN_0c3d4ebc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c3d4e64(0x2c673074,&UNK_0c4547dd,param_1,param_4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *(undefined4 *)(param_1 + 0x10);
    puVar1[1] = (undefined4 *)(param_1 + 0x10);
    *(undefined4 **)(*(int *)(param_1 + 0x10) + 4) = puVar1;
    *(undefined4 **)(param_1 + 0x10) = puVar1;
  }
  return;
}


