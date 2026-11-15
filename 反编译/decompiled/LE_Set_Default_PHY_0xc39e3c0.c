/* LE_Set_Default_PHY @ 0xc39e3c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 LE_Set_Default_PHY(undefined2 param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_r6;
  
  *(undefined2 *)((int)unaff_r6 + 0x1e) = param_1;
  puVar1 = (undefined4 *)func_0x0c124610();
  func_0x0c130750(*puVar1);
  func_0x0c130d74(3,uRam0c39e410,uRam0c39e400,_DAT_0c39e3f8);
  *unaff_r6 = uRam0c39e40c;
  return 0;
}

