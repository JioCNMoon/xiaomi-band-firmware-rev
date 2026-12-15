// FUN_0ca4fb20 @ 0xca4fb20  (thumb)

undefined8 FUN_0ca4fb20(void)

{
  uint uVar1;
  uint uStack_20;
  int iStack_1c;
  uint uStack_18;
  
  FUN_0ca61a5c(2,&uStack_20);
  uVar1 = (uint)((ulonglong)uStack_20 * 1000000000);
  return CONCAT44(iStack_1c * 1000000000 + (int)((ulonglong)uStack_20 * 1000000000 >> 0x20) +
                  ((int)uStack_18 >> 0x1f) + (uint)CARRY4(uVar1,uStack_18),uVar1 + uStack_18);
}


