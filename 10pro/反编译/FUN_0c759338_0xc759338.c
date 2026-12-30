// FUN_0c759338 @ 0xc759338  (thumb)

int FUN_0c759338(int param_1,uint param_2)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    return 1;
  }
  iVar1 = FUN_0c752144();
  uVar3 = param_2;
  if (param_2 < 0x15) {
    uVar3 = 0x17;
  }
  sVar2 = (short)uVar3;
  if (0x14 < param_2) {
    sVar2 = sVar2 + 3;
  }
  *(short *)(iVar1 + 6) = sVar2;
  iVar1 = FUN_0c75216c(&UNK_0c8187a1);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


