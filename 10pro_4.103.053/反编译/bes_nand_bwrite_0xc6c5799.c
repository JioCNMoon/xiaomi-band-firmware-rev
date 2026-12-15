// bes_nand_bwrite @ 0xc6c5799  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bes_nand_bwrite(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = _DAT_0c6c583c;
  puVar1 = _DAT_0c6c5838;
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c6c5834,_DAT_0c6c5828,_DAT_0c6c5830);
    return;
  }
  if (((param_3 < 0) || ((byte *)*_DAT_0c6c5838 == (byte *)0x0)) ||
     (iVar3 = (**(code **)(_DAT_0c6c583c + (uint)*(byte *)*_DAT_0c6c5838 * 0xc + 8))(param_4),
     iVar3 <= param_3)) {
    func_0x0ca4ef40(3,0,_DAT_0c6c582c,_DAT_0c6c5828,_DAT_0c6c5824,param_3);
    return;
  }
  if ((byte *)*puVar1 == (byte *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c6c57f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + (uint)*(byte *)*puVar1 * 0xc))(param_1,param_2,param_3,param_4);
  return;
}


