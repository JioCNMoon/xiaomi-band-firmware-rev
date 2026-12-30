// FUN_0c565a08 @ 0xc565a08  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c565a08(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 auStack_1c [2];
  
  FUN_0c130d20(6,_FUN_0c565a78,0x2cbd88f8,0x2cd37528);
  uRam200da9c8 = 5;
  uRam200da9cc = 0;
  uRam2011cf60 = 1;
  FUN_0c5657d8();
  FUN_0c565504();
  iVar3 = FUN_0c9b2f3c();
  if (iVar3 != 2) {
    circlularInOut(0x2cbd88f8,0xe);
  }
  uVar2 = uRam2011cf14;
  uVar1 = uRam2011cf10;
  auStack_1c[0] = 3;
  uRam2011cef8 = 4;
  iVar3 = FUN_0c9e4aec();
  FUN_0c9e447c(0x16,1,uVar1,uVar2,iVar3 - iRam2011cf08,auStack_1c,1);
  return;
}


