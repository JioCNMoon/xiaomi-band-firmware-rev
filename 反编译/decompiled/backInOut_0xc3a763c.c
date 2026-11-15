/* backInOut @ 0xc3a763c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void backInOut(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined8 uVar2;
  
  uVar2 = func_0x0c67de50();
  uVar2 = func_0x0c67db94((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,_DAT_0c3a7688);
  func_0x0c67df00((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,uRam0c3a768c);
  func_0x0c67e460();
  uVar2 = func_0x0c67de2c();
  func_0x0c67e154((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,uRam0c3a768c);
  uVar1 = func_0x0c67e4f0();
  *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + 0x8c) = uVar1;
  *(undefined1 *)(unaff_r4 + 0x18) = 1;
  return;
}

