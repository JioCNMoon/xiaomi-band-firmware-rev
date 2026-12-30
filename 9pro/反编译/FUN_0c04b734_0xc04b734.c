// FUN_0c04b734 @ 0xc04b734  (thumb)

int FUN_0c04b734(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  
  FUN_0c46169c(&uStack_20);
  uVar1 = (uint)((ulonglong)uStack_20 * 1000);
  uVar3 = iStack_18 / 1000;
  iVar2 = uVar1 + uVar3;
  if (iRam200b4898 == 0 && iRam200b489c == 0) {
    iRam200b4898 = iVar2;
    iRam200b489c = iStack_1c * 1000 + (int)((ulonglong)uStack_20 * 1000 >> 0x20) +
                   ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar1,uVar3);
  }
  return iVar2 - iRam200b4898;
}


