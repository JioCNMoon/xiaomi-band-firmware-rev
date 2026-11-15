/* getSelectionRange @ 0xc6b372c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 getSelectionRange(void)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar1 = func_0x0c67de50();
  uVar2 = func_0x0c36f17c(uVar1);
  uVar2 = func_0x0c67db90(0,_DAT_0c6b3770,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  func_0x0c67df00((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),uRam0c6b3764,uRam0c6b3768);
  uVar1 = func_0x0c67e4f0();
  return uVar1;
}

