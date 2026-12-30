// FUN_0c35240c @ 0xc35240c  (thumb)

int FUN_0c35240c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c486028();
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  iVar1 = FUN_0c4865e4((int)uVar3,uVar2,0x88e368f1,0xbee4f8b5);
  if ((iVar1 != 0) && (iVar1 = FUN_0c4865d0((int)uVar3,uVar2,0x88e368f1,0x3ee4f8b5), iVar1 != 0)) {
    iVar1 = 1;
  }
  return iVar1;
}


