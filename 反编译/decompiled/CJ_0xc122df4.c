/* CJ @ 0xc122df4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 CJ(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_r12;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    iVar1 = *(int *)(_DAT_0c122e40 + ((param_2 << 0xe) >> 0x14) * 8 + 4);
    if (iVar1 != 0) {
      if ((*(byte *)(param_3 + in_r12) & 1) == 0) {
        func_0x0c11b078(iVar1,1);
      }
      func_0x0c121914();
      uVar2 = 0;
      goto code_r0x0c122e16;
    }
  }
  func_0x0c114424(0xfffffff7);
  uVar2 = 0xffffffff;
code_r0x0c122e16:
  func_0x0c114408();
  return uVar2;
}

