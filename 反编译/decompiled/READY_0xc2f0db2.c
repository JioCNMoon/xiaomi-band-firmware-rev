/* READY @ 0xc2f0db2 */

uint READY(uint param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r7;
  
  if ((param_1 != 0) && (param_1 = *(uint *)(param_1 + 0x98), param_1 != 0)) {
    func_0x0c2e97c4(param_1,0,param_2);
    iVar2 = func_0x0c2e9878(*(undefined4 *)(unaff_r4 + 0x98));
    if (iVar2 == 0) {
      *(undefined4 *)(unaff_r4 + 0x98) = 0;
      func_0x0c2ec57c();
      cVar1 = func_0x0c2ec4d0();
      return (uint)(cVar1 == '\0' && *(char *)(unaff_r7 + 0x10) == '\0');
    }
    param_1 = 1;
  }
  return param_1;
}

