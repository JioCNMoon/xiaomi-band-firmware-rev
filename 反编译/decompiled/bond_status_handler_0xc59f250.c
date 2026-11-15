/* bond_status_handler @ 0xc59f250 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bond_status_handler(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 unaff_r4;
  undefined1 auStack_d0 [8];
  undefined2 uStack_c8;
  
  *(undefined4 *)(param_4 + param_1) = unaff_r4;
  piVar1 = _DAT_0c59f294;
  if (*_DAT_0c59f294 != 0) {
    func_0x0c9e515c();
    *piVar1 = 0;
    func_0x0c4c89d4(auStack_d0,0,0xc0);
    auStack_d0[0] = 2;
    uStack_c8 = 0x101;
    func_0x0c403eb4(auStack_d0);
    func_0x0c130d74(6,uRam0c59f2a0,uRam0c59f29c,uRam0c59f298);
  }
  return;
}

