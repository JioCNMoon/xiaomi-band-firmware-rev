// FUN_0c565c1c @ 0xc565c1c  (thumb)

void FUN_0c565c1c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_r4;
  int unaff_r7;
  
  uVar2 = uRam2011cf14;
  uVar1 = uRam2011cf10;
  FUN_0c9e4aec();
  FUN_0c9e447c(0x16,unaff_r7 + 4,uVar1,uVar2);
  if (iRam2011cf1c != 0) {
    FUN_0c9f68fc();
    iRam2011cf1c = 0;
  }
  if (iRam2011cf18 != 0) {
    FUN_0c9f6b34();
    iRam2011cf18 = 0;
  }
  if (iRam2011cf00 != 0) {
    FUN_0c98151c();
    iRam2011cf00 = 0;
  }
  if (iRam2011cefc != 0) {
    FUN_0c9e5108();
    iRam2011cefc = 0;
  }
  backOut(&UNK_0c625451);
  if (iRam2011ced8 != 0) {
    FUN_0c9b2acc();
    iRam2011ced8 = 0;
  }
  iVar3 = FUN_0c131664(0);
  if (2 < iVar3 - iRam2011ced0) {
    FUN_0c9e447c(0x1a,0,iRam2011ced0,uRam2011ced4);
    FUN_0c130d20(6,0x2cbd8e40,0x2cbd88f8,0x2cd37488);
  }
  iRam2011ced0 = 0;
  uRam2011ced4 = 0;
  FUN_0c9ae908(*unaff_r4);
  uRam2011cee4 = 0;
  uRam2011cee8 = 0;
  *unaff_r4 = 0;
  uRam2011cecc = 0;
  uRam2011cee0 = 0;
  uRam2011cedc = 0;
  uRam2011cef4 = 0;
  uRam2011cef0 = 0;
  FUN_0c442cb0();
  return;
}


