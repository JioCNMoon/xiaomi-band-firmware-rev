// FUN_0c5d129c @ 0xc5d129c  (thumb)

void FUN_0c5d129c(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uStack_28;
  int iStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  
  FUN_0ca4ef40(6,0,0x2cc3c998,0x2cc30850,*(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9));
  if (*(short *)(param_2 + 8) != 1) {
    return;
  }
  uStack_28 = 0;
  iStack_24 = 0;
  *(undefined1 *)(iRam20104d6c + 0x70) = 1;
  uVar2 = *(undefined4 *)(param_1 + 0x2c);
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0ca61a5c(1,&uStack_28);
  uVar1 = (uint)((ulonglong)uStack_28 * 1000000000);
  func_0x0c597780(uVar2,uStack_20,uVar1 + uStack_20,
                  iStack_24 * 1000000000 + (int)((ulonglong)uStack_28 * 1000000000 >> 0x20) +
                  ((int)uStack_20 >> 0x1f) + (uint)CARRY4(uVar1,uStack_20),0,0,5);
  *(undefined1 *)(iRam20104d6c + 0x70) = 0;
  return;
}


