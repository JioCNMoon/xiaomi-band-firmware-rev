/* SD @ 0xc025432 */

/* WARNING: Possible PIC construction at 0x0c02543e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c025452: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c02546a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c025456) */
/* WARNING: Removing unreachable block (ram,0x0c025442) */
/* WARNING: Removing unreachable block (ram,0x0c025448) */
/* WARNING: Removing unreachable block (ram,0x0c02544c) */
/* WARNING: Removing unreachable block (ram,0x0c025478) */
/* WARNING: Removing unreachable block (ram,0x0c025452) */
/* WARNING: Removing unreachable block (ram,0x0c02546e) */

void SD(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  *(char *)(param_1 + 0x14) = (char)param_1;
  func_0x0c025234(param_1,param_4 << 0xc,param_3,param_4,param_4);
  do {
  } while (*(int *)(iRam0c025230 + 0x404) << 0x1f < 0);
  return;
}

