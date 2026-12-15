// FUN_0c5bf680 @ 0xc5bf680  (thumb)

undefined4 FUN_0c5bf680(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  uint uVar5;
  undefined8 uVar6;
  undefined1 auStack_420 [1028];
  
  if (param_1 == 0) {
    return 0;
  }
  if ((param_4 != 0) && (param_3 != 0)) {
    uVar6 = FUN_0ca284b8(param_1,0x401);
    iVar1 = (int)uVar6;
    if (-1 < iVar1) {
      FUN_0ca27eb8(iVar1,(int)((ulonglong)uVar6 >> 0x20),param_2,0,0);
      if ((extraout_r1 < 0) || (iVar2 = FUN_0ca284b8(param_4,0x426,0x1a4), iVar2 < 0)) {
        FUN_0ca2661c(iVar1);
      }
      else {
        while( true ) {
          uVar5 = param_3;
          if (0x3ff < param_3) {
            uVar5 = 0x400;
          }
          iVar4 = FUN_0ca28e80(iVar1,auStack_420,uVar5);
          if ((iVar4 < 1) || (iVar3 = FUN_0ca2a76c(iVar2,auStack_420,iVar4), iVar3 != iVar4)) break;
          param_3 = param_3 - iVar3;
          if (param_3 == 0) {
            FUN_0ca2661c(iVar2);
            FUN_0ca2661c(iVar1);
            return 1;
          }
        }
        FUN_0ca2661c(iVar2);
        FUN_0ca2661c(iVar1);
        FUN_0ca2a488(param_4);
      }
    }
  }
  return 0;
}


