// FUN_0c633610 @ 0xc633610  (thumb)

undefined4 FUN_0c633610(undefined4 param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iStack_20;
  int iStack_1c;
  
  iVar3 = 0;
  iStack_20 = 0;
  iStack_1c = 0;
  if (param_2 < 1) {
    uVar2 = 0xfffffffa;
  }
  else {
    uVar1 = FUN_0c12bcd8(*param_3);
    if (uVar1 < 2) {
      FUN_0c2ef980(param_1,uVar1 & 0xff,&iStack_20,&iStack_1c,&UNK_0c3c4519);
      if (0 < iStack_1c) {
        iVar4 = 0;
        do {
          FUN_0c6329b4(param_1,iStack_20 + iVar3,uVar1 & 0xff);
          iVar4 = iVar4 + 1;
          iVar3 = iVar3 + 6;
        } while (iVar4 < iStack_1c);
      }
      aod_alarm_cb(iStack_20);
      FUN_0c12a810(0x2cc099fc,iStack_1c);
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


