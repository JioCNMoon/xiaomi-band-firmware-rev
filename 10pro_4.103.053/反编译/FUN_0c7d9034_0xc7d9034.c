// FUN_0c7d9034 @ 0xc7d9034  (thumb)

/* WARNING: Possible PIC construction at 0x0c7d9096: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7d909a) */

void FUN_0c7d9034(undefined4 param_1,int param_2)

{
  if (iRam201121d0 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc946f0,0x2cde6f60);
  }
  else {
    if (*(int *)(iRam201121d0 + 4) != 0) {
      (**(code **)(*(int *)(iRam201121d0 + 4) + 0x1c))();
      func_0x0c596308(param_1,*(undefined4 *)(param_2 + 100),
                      *(undefined4 *)(*(int *)(param_2 + 0x60) + 0x18));
      (*(code *)0x1c02afdd)
                (*(undefined4 *)(param_2 + 0x4c),1,(int)(**(float **)(param_2 + 100) - 14.0),
                 (int)(((*(float **)(param_2 + 100))[1] - 28.0) + 6.0));
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc946f0,0x2cde6f60);
  }
  return;
}


