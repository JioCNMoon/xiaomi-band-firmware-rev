// FUN_0c4544f0 @ 0xc4544f0  (thumb)

undefined4 FUN_0c4544f0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_110 [256];
  
  iVar1 = FUN_0c064138(0x2c77d163);
  if (iVar1 == 0) {
    FUN_0c0d2228(0x2c77d178,0x2c77d163);
    uVar3 = 0;
  }
  else {
    while (iVar2 = FUN_0c064198(iVar1), iVar2 != 0) {
      FUN_0c068300(auStack_110,0x2c77d197,iVar2 + 1);
      FUN_0c064a70(auStack_110);
    }
    tms_cityConfig_update_data(iVar1);
    FUN_0c0d2228(0x2c77d1af);
    uVar3 = 1;
  }
  return uVar3;
}


