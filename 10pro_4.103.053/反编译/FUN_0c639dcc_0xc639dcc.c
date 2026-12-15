// FUN_0c639dcc @ 0xc639dcc  (thumb)

/* WARNING: Possible PIC construction at 0x0c639dde: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c639de2) */
/* WARNING: Removing unreachable block (ram,0x0c639dfc) */
/* WARNING: Removing unreachable block (ram,0x0c639de8) */

void FUN_0c639dcc(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  *(undefined4 *)(param_3 + 0x228) = param_1;
  *(undefined4 *)(param_3 + 0x22c) = param_2;
  (*(code *)0x1c0658c5)(param_3 + 0xc4,param_3 + 0x228,param_3,param_4,param_4);
  return;
}


