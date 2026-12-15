// FUN_0c0c0096 @ 0xc0c0096  (thumb)

void FUN_0c0c0096(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  do {
    if (param_4 < 0x10) {
      uVar1 = *(undefined4 *)(&UNK_0c0c1af0 + param_4 * 4);
    }
    else {
      uVar1 = 0xc0c0085;
    }
    param_4 = param_4 + 1;
    *param_2 = uVar1;
    param_2 = param_2 + 1;
  } while (param_4 != 0x5e);
  uRame000ed08 = param_3;
  DataSynchronizationBarrier(0xf);
  return;
}


