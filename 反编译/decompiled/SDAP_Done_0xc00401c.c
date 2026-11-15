/* SDAP_Done @ 0xc00401c */

/* WARNING: Possible PIC construction at 0x0c00402e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c004032) */
/* WARNING: Removing unreachable block (ram,0x0c004604) */
/* WARNING: Removing unreachable block (ram,0x0c00460a) */
/* WARNING: Removing unreachable block (ram,0x0c004610) */
/* WARNING: Removing unreachable block (ram,0x0c004620) */
/* WARNING: Removing unreachable block (ram,0x0c00462c) */
/* WARNING: Removing unreachable block (ram,0x0c004630) */

void SDAP_Done(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  
  if (param_4 == 0) {
    func_0x0c005868();
    unaff_r4 = param_1;
  }
  else {
    func_0x0c00589e();
  }
  do {
  } while (*(int *)(*(int *)(iRam0c0042b4 + unaff_r4 * 4) + 0xc) << 0x1f < 0);
  return;
}

