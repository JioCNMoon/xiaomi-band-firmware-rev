// FUN_0c452d58 @ 0xc452d58  (thumb)

undefined4 FUN_0c452d58(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = weatherCurrentHumidity(0x2c76bf0e,0x2c76bf04);
  if (iVar1 == 0) {
    uVar3 = 0x2c77c9d3;
  }
  else {
    iVar2 = weatherCurrentChanceOfRain(0x2c76bf0e,0x2c76bf04,param_1,iVar1);
    if (iVar1 == iVar2) {
      return 0;
    }
    uVar3 = 0x2c77c9f3;
  }
  FUN_0c06b0e8(3,uVar3,0x2c77e5fb);
  return 0xfffffffd;
}


