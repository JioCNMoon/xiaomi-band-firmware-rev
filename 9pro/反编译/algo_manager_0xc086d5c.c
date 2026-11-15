// algo_manager @ 0xc086d5c  (thumb)

undefined8 algo_manager(void)

{
  uint uVar1;
  uint uVar2;
  uint uStack_18;
  int iStack_14;
  int iStack_10;
  
  func_0x0c03b094(1,&uStack_18);
  uVar1 = (uint)((ulonglong)uStack_18 * 1000000);
  uVar2 = iStack_10 / 1000;
  return CONCAT44(iStack_14 * 1000000 + (int)((ulonglong)uStack_18 * 1000000 >> 0x20) +
                  ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar1,uVar2),uVar1 + uVar2);
}


