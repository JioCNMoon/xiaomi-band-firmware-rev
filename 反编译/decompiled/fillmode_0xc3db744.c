/* fillmode @ 0xc3db744 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fillmode(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 unaff_r4;
  int unaff_r5;
  
  func_0x0c360ea0(param_1,_DAT_0c3db784,0x19,param_3);
  if (*(char *)(unaff_r5 + 0x25) != '\0') {
    func_0x0c360ea0();
    *(undefined1 *)(unaff_r5 + 0x25) = unaff_r4;
  }
  func_0x0c130d74(6,_DAT_0c3db788,_DAT_0c3db77c);
  *(undefined1 *)(unaff_r5 + 0x26) = 1;
  func_0x0c6bbb04();
  uVar2 = uRam0c3db780;
  uVar1 = _DAT_0c3db77c;
  *(undefined1 *)(unaff_r5 + 0x26) = 0;
  func_0x0c130d74(6,uVar2,uVar1);
  return;
}

