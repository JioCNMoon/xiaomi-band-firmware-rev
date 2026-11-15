/* _property_change @ 0xc9e9918 */

undefined4 _property_change(void)

{
  int iVar1;
  char in_ZR;
  undefined8 uVar2;
  
  if (in_ZR != '\0') {
    func_0x0c609a1c();
    func_0x0ca01284();
    return 0;
  }
  iVar1 = func_0x0c609504();
  if (iVar1 == 0) {
    uVar2 = func_0x0c6098e4();
    func_0x0c67e460((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
    func_0x0ca01284();
    return 0;
  }
  func_0x0c60997c();
  func_0x0ca01284();
  return 0;
}

