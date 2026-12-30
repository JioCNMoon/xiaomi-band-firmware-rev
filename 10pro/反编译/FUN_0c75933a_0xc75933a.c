// FUN_0c75933a @ 0xc75933a  (thumb)

int FUN_0c75933a(undefined4 param_1,uint param_2)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  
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


