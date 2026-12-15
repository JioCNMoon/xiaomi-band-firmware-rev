// FUN_0c83d724 @ 0xc83d724  (thumb)

uint FUN_0c83d724(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char acStack_28 [8];
  
  if ((iRam20115f70 != 0) && (*(int *)(iRam20115f70 + 4) != 0)) {
    iVar2 = (**(code **)(*(int *)(iRam20115f70 + 4) + 0x14))();
    FUN_0c9005fc(acStack_28,2);
    cVar1 = acStack_28[0];
    FUN_0c9005fc(acStack_28,1);
    if (cVar1 == '\x02') {
      if (acStack_28[0] == '\x02') {
        uVar4 = 3U - iVar2 & 0xff;
      }
      else {
        uVar4 = 1;
      }
    }
    else {
      uVar4 = 0;
    }
    iVar3 = FUN_0c901054();
    if (*(char *)(iVar3 + 0x120) != '\0') {
      uVar4 = 3;
    }
    if (uRam200ea27c != uVar4) {
      FUN_0ca4ef40(6,0,0x2ccb4a48,0x2ccbb310,0x2cdeef90,uRam200ea27c,uVar4,cVar1 == '\x02',
                   acStack_28[0] == '\x02',iVar2);
      uRam200ea27c = uVar4;
    }
    return uVar4;
  }
  FUN_0ca4ef40(3,0,0x2cc647f0,0x2ccbb310,0x2cdeef90);
  return 0;
}


