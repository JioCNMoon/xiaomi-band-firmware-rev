// FUN_0c2ffb9c @ 0xc2ffb9c  (thumb)

int FUN_0c2ffb9c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined1 uStack_14;
  
  iStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  iStack_18 = 0;
  uStack_14 = 1;
  uStack_2c = param_1;
  iVar2 = FUN_0c2f9ffc(&uStack_2c);
  iVar1 = iStack_28;
  if (-1 < iVar2) {
    uVar4 = param_2;
    if (iStack_28 == 0) {
      FUN_0c064b8a(0x2c6f0b98,0x68,0);
      param_2 = extraout_r1;
    }
    if ((*(ushort *)(iVar1 + 0xe) & 0xf) == 3) {
      if ((*(int *)(iVar1 + 0x10) == 0) ||
         (pcVar3 = *(code **)(*(int *)(iVar1 + 0x10) + 0x5c), pcVar3 == (code *)0x0)) {
        iVar2 = -0x26;
      }
      else {
        iVar2 = (*pcVar3)(iVar1,uStack_1c,param_2,pcVar3,uVar4,param_3);
      }
    }
    else {
      iVar2 = FUN_0c2ffa64(iVar1);
    }
    FUN_0c2f9d84(iVar1);
  }
  if (iStack_18 != 0) {
    FUN_0c0707a4();
  }
  return iVar2;
}


