// versionCode @ 0xc654fbd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void versionCode(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  piVar1 = _DAT_0c655050;
  puVar5 = (undefined4 *)*_DAT_0c655050;
  if (puVar5 != (undefined4 *)0x0) {
    uVar2 = func_0x0c595bb0();
    puVar4 = (undefined4 *)*piVar1;
    *puVar5 = uVar2;
    func_0x0c596cf0(*puVar4,2);
    func_0x0c596248(*(undefined4 *)*piVar1,0x150,0x1e0);
    func_0x0c595e50(*(undefined4 *)*piVar1,_DAT_0c655054,7,0);
    func_0x0c5964b8(*(undefined4 *)*piVar1,0x8000);
    func_0x0c5964d0(*(undefined4 *)*piVar1,0xffffff,0);
    func_0x0c597288(*(undefined4 *)*piVar1,0);
    func_0x0c597238(*(undefined4 *)*piVar1,0);
    iVar3 = ((undefined4 *)*piVar1)[1];
    if (iVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c655048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar3 + 0x2c))(iVar3,_DAT_0c655058,*(undefined4 *)*piVar1,0);
      return;
    }
  }
  return;
}


