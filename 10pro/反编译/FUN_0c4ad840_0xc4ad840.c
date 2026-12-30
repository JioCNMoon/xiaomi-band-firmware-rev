// FUN_0c4ad840 @ 0xc4ad840  (thumb)

void FUN_0c4ad840(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c31ae94(0x2cbaa4e0,1);
  iVar2 = iVar1;
  if (iVar1 != 0) {
    iVar2 = 1;
  }
  FUN_0c130d20(6,0x2cbae5ec,0x2cbae5e4,0x2cd25c64,iVar2);
  if (iVar1 == 0) {
    isArray(*(undefined4 *)(iRam20113384 + 0xc),0);
  }
  else {
    isArray(*(undefined4 *)(iRam20113384 + 0xc),1);
  }
  iVar2 = FUN_0c31afe0(0x2cba9968,0);
  FUN_0c130d20(6,0x2cbae60c,0x2cbae5e4,0x2cd25c64,iVar2);
  if (iVar2 != 0) {
    isArray(*(undefined4 *)(iRam20113384 + 0x10),1);
    return;
  }
  isArray(*(undefined4 *)(iRam20113384 + 0x10),0);
  return;
}


