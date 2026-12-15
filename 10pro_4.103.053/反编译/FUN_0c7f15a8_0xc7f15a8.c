// FUN_0c7f15a8 @ 0xc7f15a8  (thumb)

void FUN_0c7f15a8(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  func_0x0c595e00(0x201134dc,0,400);
  uVar1 = FUN_0c9141f0(0x2cca618c,0x2cca61c8);
  if (uVar1 < 400) {
    return;
  }
  FUN_0c914678(0x2cca618c,0x2cca61c8,0x201134dc,400);
  iVar3 = 0;
  piVar2 = (int *)0x201134dc;
  do {
    if (*piVar2 == 0) {
      uRam201134d8 = (char)iVar3;
      return;
    }
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar3 != 100);
  uRam201134d8 = 99;
  return;
}


