// add_list_refresh @ 0xc18b4c8  (thumb)

undefined8 add_list_refresh(void)

{
  uint uVar1;
  uint uStack_18;
  int iStack_14;
  uint uStack_10;
  
  func_0x0c4349c0(&uStack_18,0,0x10);
  func_0x0c03b094(1,&uStack_18);
  uVar1 = (uint)((ulonglong)uStack_18 * 1000000000);
  return CONCAT44(iStack_14 * 1000000000 + (int)((ulonglong)uStack_18 * 1000000000 >> 0x20) +
                  ((int)uStack_10 >> 0x1f) + (uint)CARRY4(uVar1,uStack_10),uVar1 + uStack_10);
}


