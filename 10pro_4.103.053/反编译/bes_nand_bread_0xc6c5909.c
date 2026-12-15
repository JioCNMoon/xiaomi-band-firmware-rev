// bes_nand_bread @ 0xc6c5909  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 bes_nand_bread(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = _DAT_0c6c59a8;
  puVar1 = _DAT_0c6c59a4;
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c6c59a0,_DAT_0c6c5994,_DAT_0c6c599c);
  }
  else {
    if (((-1 < param_2) && ((byte *)*_DAT_0c6c59a4 != (byte *)0x0)) &&
       (iVar3 = (**(code **)(_DAT_0c6c59a8 + (uint)*(byte *)*_DAT_0c6c59a4 * 0xc + 8))(param_3),
       param_2 < iVar3)) {
      if ((byte *)*puVar1 == (byte *)0x0) {
        return 0;
      }
                    /* WARNING: Could not recover jumptable at 0x0c6c5960. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(iVar2 + (uint)*(byte *)*puVar1 * 0xc))(param_1,0,param_2,param_3);
      return uVar4;
    }
    func_0x0ca4ef40(3,0,_DAT_0c6c5998,_DAT_0c6c5994,_DAT_0c6c5990,param_2);
  }
  return 0;
}


