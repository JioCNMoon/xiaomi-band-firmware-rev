/* pD @ 0xc0ebc14 */

undefined4 pD(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = coprocessor_movefromRt(6,6,2,in_cr13,in_cr0);
  func_0x0c126950();
  func_0x0c126950();
  func_0x0c126950();
  func_0x0c146960();
  func_0x0c146960();
  pcVar1 = *(code **)(*(int *)(iVar2 + 0xa4) + 0x40);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(iVar2);
    return 0;
  }
  return 0;
}

