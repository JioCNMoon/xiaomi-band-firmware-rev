/* Jsmall @ 0xc7c5798 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Jsmall(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r5;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = param_2;
  uStack00000004 = param_3;
  func_0x0c7c3494(3,_DAT_0c7c57e4,param_3,param_4 + 0xa3);
  iVar1 = func_0x0c7a20f4();
  if (iVar1 == 0) {
    func_0x0c7c3494(3,uRam0c7c57d8,uRam0c7c57b8,0x3bd);
  }
  func_0x0c7a21b8();
  func_0x0c7a21b8();
  if (*(int *)(unaff_r5 + 0xc) != 0) {
    func_0x0c7a20f4();
    func_0x0c7a21b8();
  }
  return;
}

