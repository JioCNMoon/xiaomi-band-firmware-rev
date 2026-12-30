// FUN_0c4402ea @ 0xc4402ea  (thumb)

void FUN_0c4402ea(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int aiStack_28 [2];
  int iStack_20;
  
  if (cRam2010fd88 == '\0') {
    uVar2 = *(uint *)(param_4 + 0xc);
    if (iRam2010fda4 < (int)(uint)(iRam2010fda0 == 0)) {
      if (iRam2010fda0 != 0 || iRam2010fda4 != 0) {
        iRam2010fda0 = 0;
        iRam2010fda4 = 0;
      }
    }
    else {
      FUN_0c141fe0(param_1,aiStack_28);
      uVar1 = (aiStack_28[0] - iRam2010fce8) * 1000 + (iStack_20 - iRam2010fcf0) / 1000000;
      iRam2010fce0 = uVar2 - uVar1;
      iRam2010fda0 = uVar2 / 1000 - uVar1 / 1000;
      iRam2010fda4 = 0;
    }
  }
  return;
}


