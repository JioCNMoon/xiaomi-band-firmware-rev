// FUN_0c5ddcb0 @ 0xc5ddcb0  (thumb)

void FUN_0c5ddcb0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  FUN_0c130d20(6,0x2cbf7650,0x2cbf71b0,0x2cd423c8);
  FUN_0c130d20(6,0x2cbf7650,0x2cbf71b0,0x2cd423b4);
  LOG10E(0x16);
  uRam2012426c = uRam2012426c + 1;
  uVar2 = (uint)uRam2012426c;
  iVar1 = (iRam20124270 * 1000) / 0x294;
  iVar3 = iVar1;
  FUN_0c130d20(6,0x2cbf7660,0x2cbf71b0,0x2cd423b4,iVar1,uVar2);
  if (iVar1 <= (int)(uint)uRam2012426c) {
    FUN_0c2239dc(0x20124278);
  }
  FUN_0c130d20(6,0x2cbf7690,0x2cbf71b0,0x2cd423b4,iVar3,uVar2);
  return;
}


