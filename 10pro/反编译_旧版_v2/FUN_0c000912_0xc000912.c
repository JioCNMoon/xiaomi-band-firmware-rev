// FUN_0c000912 @ 0xc000912  (FUN_0c3a2658)

void FUN_0c000912(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  undefined *puVar1;
  
  do {
    if (param_4 < 0x10) {
      puVar1 = *(undefined **)(&UNK_0c0c2340 + param_4 * 4);
    }
    else {
      puVar1 = &UNK_0c0c0901;
    }
    param_4 = param_4 + 1;
    *param_2 = puVar1;
    param_2 = param_2 + 1;
  } while (param_4 != 0x5e);
  uRame000ed08 = param_3;
  DataSynchronizationBarrier(0xf);
  return;
}


