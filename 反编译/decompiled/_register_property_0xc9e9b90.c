/* _register_property @ 0xc9e9b90 */

undefined4 _register_property(uint param_1)

{
  int iVar1;
  undefined4 *unaff_r5;
  undefined8 uVar2;
  
  if ((param_1 & 0xfffffff) == 0) {
    iVar1 = func_0x0c609a1c();
  }
  else {
    iVar1 = func_0x0c609504();
    if (iVar1 == 0) {
      uVar2 = func_0x0c6098e4();
      iVar1 = func_0x0c67e460((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
    }
    else {
      iVar1 = func_0x0c60997c();
    }
  }
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  func_0x0ca012b4(*unaff_r5,iVar1);
  return 0;
}

