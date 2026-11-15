/* LE_Test_End @ 0xc39cf24 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 LE_Test_End(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int unaff_r4;
  int unaff_r5;
  
  iVar1 = func_0x0c367470(unaff_r4 + 0x1c);
  if (iVar1 == 4) {
    func_0x0c130d74(6,_DAT_0c39cf70,_DAT_0c39cf6c,*(undefined2 *)(unaff_r5 + 8));
    uVar2 = 0;
  }
  else {
    puVar3 = (undefined4 *)func_0x0c124610();
    func_0x0c130d74(3,uRam0c39cf74,_DAT_0c39cf6c,*puVar3);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

