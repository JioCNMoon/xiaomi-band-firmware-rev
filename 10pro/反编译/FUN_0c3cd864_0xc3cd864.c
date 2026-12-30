// FUN_0c3cd864 @ 0xc3cd864  (thumb)

void FUN_0c3cd864(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uStack_28;
  int iStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  
  FUN_0c130d20(6,0x2cb7dacc,0x2cb7ce68,*(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9));
  if (*(short *)(param_2 + 8) != 1) {
    return;
  }
  *(undefined1 *)(iRam2010b920 + 0xa4) = 1;
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  uStack_28 = 0;
  iStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0c141fe0(0,&uStack_28);
  uVar1 = (uint)((ulonglong)uStack_28 * 1000000000);
  func_0x0c4c94b8(uVar2,uStack_20,uVar1 + uStack_20,
                  iStack_24 * 1000000000 + (int)((ulonglong)uStack_28 * 1000000000 >> 0x20) +
                  ((int)uStack_20 >> 0x1f) + (uint)CARRY4(uVar1,uStack_20),0,0,5);
  *(undefined1 *)(iRam2010b920 + 0xa4) = 0;
  return;
}


