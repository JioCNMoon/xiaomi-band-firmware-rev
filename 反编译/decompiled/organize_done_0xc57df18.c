/* organize_done @ 0xc57df18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void organize_done(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int unaff_r8;
  char in_OV;
  
  if (in_OV == '\0') {
    func_0x0c130d74(6,_DAT_0c57df40,_DAT_0c57df3c,_DAT_0c57df38,param_4);
    func_0x0c4c8654(uRam00000015,0x10);
    return;
  }
  bVar1 = (bool)hasExclusiveAccess((undefined4 *)(unaff_r8 + 0x2f4));
  if (bVar1) {
    *(undefined4 *)(unaff_r8 + 0x2f4) = param_3;
  }
  func_0x0c130d74(6,uRam0c57df68,uRam0c57df64,uRam0c57df60,param_4);
  func_0x0c4c8654(*(undefined4 *)(param_1 + 4),8);
  return;
}

