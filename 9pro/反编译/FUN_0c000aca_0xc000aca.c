// FUN_0c000aca @ 0xc000aca  (thumb)

void FUN_0c000aca(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  undefined *puVar1;
  
  do {
    if (param_4 < 0x10) {
      puVar1 = *(undefined **)(&UNK_0c082374 + param_4 * 4);
    }
    else {
      puVar1 = &UNK_0c080ab9;
    }
    param_4 = param_4 + 1;
    *param_2 = puVar1;
    param_2 = param_2 + 1;
  } while (param_4 != 0x5e);
  uRame000ed08 = param_3;
  DataSynchronizationBarrier(0xf);
  return;
}


