/* READCARD @ 0xc366ce0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int READCARD(void)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r4;
  
  func_0x0c124610();
  func_0x0c130d74(3,uRam0c366d2c,_DAT_0c366d28);
  iVar1 = func_0x0c112ad0(*(undefined4 *)(unaff_r4 + 4));
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)func_0x0c124610();
    func_0x0c130d74(3,uRam0c366d30,_DAT_0c366d28,*puVar2);
    return iVar1;
  }
  return iVar1;
}

