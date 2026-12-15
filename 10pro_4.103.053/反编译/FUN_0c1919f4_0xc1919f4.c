// FUN_0c1919f4 @ 0xc1919f4  (thumb)

void FUN_0c1919f4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_2 + 0x34) = 1;
  *(undefined4 *)(param_2 + 0x38) = 1;
  uVar1 = FUN_0c17a2c4(4);
  *(undefined4 *)(param_2 + 0x44) = uVar1;
  uVar1 = FUN_0c17a2c4(*(int *)(param_2 + 0x38) << 2);
  *(undefined4 *)(param_2 + 0x40) = uVar1;
  **(undefined4 **)(param_2 + 0x44) = 0x82;
  puVar2 = *(undefined4 **)(param_2 + 0x40);
  *puVar2 = 0x82;
  puVar2 = (undefined4 *)
           FUN_0c17a358(*(undefined4 *)(param_2 + 0x3c),
                        *(int *)(param_2 + 0x34) * *(int *)(param_2 + 0x38) * 4,puVar2,
                        *(int *)(param_2 + 0x34),param_4);
  *(undefined4 **)(param_2 + 0x3c) = puVar2;
  *puVar2 = 0;
  return;
}


