/* iXH @ 0xc16dd34 */

undefined4 iXH(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  
  puVar2 = (uint *)func_0x0c16dc50();
  iVar1 = iRam0c16dd7c;
  iVar3 = iRam0c16dd7c + param_1 * 2;
  *(undefined1 *)(iVar3 + param_2) = 0;
  if ((*(char *)(iVar1 + param_1 * 2) == '\0') && (*(char *)(iVar3 + 1) == '\0')) {
    *puVar2 = *puVar2 & 0xfffffffe;
    func_0x0c4c8abc(0x2d);
    func_0x0c4c8abc(0x51);
    func_0x0c4c8794(0x2d);
    func_0x0c4c8794(0x51);
    func_0x0c4c7b9c();
  }
  return 0;
}

