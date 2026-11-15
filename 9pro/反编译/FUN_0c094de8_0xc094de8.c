//  @ 0xc094de8  (thumb)

void FUN_0c094de8(int param_1)

{
  uint uVar1;
  undefined8 uVar2;
  uint uStack_20;
  int iStack_1c;
  uint uStack_18;
  
  func_0x0c03b094(1,&uStack_20);
  uVar1 = (uint)((ulonglong)uStack_20 * 1000000000);
  uVar2 = func_0x0c486a24(uVar1 + uStack_18,
                          iStack_1c * 1000000000 + (int)((ulonglong)uStack_20 * 1000000000 >> 0x20)
                          + ((int)uStack_18 >> 0x1f) + (uint)CARRY4(uVar1,uStack_18),1000000,0);
  *(undefined8 *)(param_1 + 0x140) = uVar2;
  return;
}


