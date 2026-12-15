// panel_send_cmds @ 0xc82d4e4  (thumb)

int panel_send_cmds(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  
  if (iRam2011583c != 0) {
    if (param_1 < 0x150) {
      fVar4 = (float)(longlong)(int)param_1 / 336.0;
      iVar1 = FUN_0c907a78();
    }
    else {
      iVar1 = FUN_0c907a78();
      fVar4 = 1.0;
    }
    if (iVar1 == 0) {
      FUN_0ca4ef40(4,0,0x2cc76c04,0x2ccb1358,0x2cded1b0);
    }
    else {
      func_0x0c5972b8(iRam2011583c,0xa8,0);
      func_0x0c596ef0(iRam2011583c,0xf0,0);
      iVar2 = iRam2011583c;
      uVar3 = FPToFixed(fVar4,0x20,0x20,8,0,3);
      func_0x0c596340(iRam2011583c,uVar3,0);
      func_0x0c596a80(iVar2,uVar3,0);
      iVar2 = FUN_0c88eb94(iRam2011583c,0xf,iVar1);
      if (iVar2 == 1) {
        return iVar1;
      }
      FUN_0c907b98(iVar1);
    }
  }
  return 0;
}


