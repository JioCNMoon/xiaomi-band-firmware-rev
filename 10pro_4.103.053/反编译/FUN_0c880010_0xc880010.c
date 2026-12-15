// FUN_0c880010 @ 0xc880010  (thumb)

/* WARNING: Possible PIC construction at 0x0c88002e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c880032) */

void FUN_0c880010(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_2 + 100) = 0;
  *(undefined4 *)(param_2 + 0x68) = 0;
  *(undefined4 *)(param_2 + 0x6c) = 0;
  *(undefined4 *)(param_2 + 0x70) = 0;
  func_0x0c596790(param_2,0,0,0,param_4);
  (*(code *)0x1c029345)(param_2,8);
  return;
}


