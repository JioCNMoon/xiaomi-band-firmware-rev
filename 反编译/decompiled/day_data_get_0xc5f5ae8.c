/* day_data_get @ 0xc5f5ae8 */

undefined4 day_data_get(void)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar1 = func_0x0c31bd50();
  uVar2 = func_0x0c67de50(uVar1);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  func_0x0c5ed2f0(uRam0c5f5b08,uVar1,(int)uVar2,uVar1);
  return 1;
}

