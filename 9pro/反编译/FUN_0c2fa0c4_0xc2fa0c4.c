// FUN_0c2fa0c4 @ 0xc2fa0c4  (thumb)

int FUN_0c2fa0c4(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_r1;
  ushort uVar4;
  code *pcVar5;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  iStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 1;
  uStack_34 = param_1;
  iVar2 = FUN_0c2f9ffc(&uStack_34);
  iVar1 = iStack_30;
  if (-1 < iVar2) {
    if (iStack_30 != 0) goto LAB_0c2fa102;
    uVar3 = 0x45;
    while( true ) {
      param_3 = 0;
      FUN_0c064b8a(0x2c6f04b7,uVar3,0);
      param_2 = extraout_r1;
LAB_0c2fa102:
      uVar4 = *(ushort *)(iVar1 + 0xe) & 0xf;
      if (uVar4 == 3) {
        if ((*(int *)(iVar1 + 0x10) == 0) ||
           (pcVar5 = *(code **)(*(int *)(iVar1 + 0x10) + 0x60), pcVar5 == (code *)0x0)) {
          param_4 = -0x26;
        }
        else {
          param_4 = (*pcVar5)(iVar1,uStack_24,param_2,param_3);
        }
        goto LAB_0c2fa120;
      }
      if (param_2 != 0) break;
      uVar3 = 0x19b;
    }
    if (uVar4 == 8) {
      if (param_4 != 0) {
        if (param_4 < 9) {
          param_4 = FUN_0c2fa0c4(*(undefined4 *)(iVar1 + 0x10));
        }
        else {
          param_4 = -0x28;
        }
      }
    }
    else {
      param_4 = 0;
    }
LAB_0c2fa120:
    FUN_0c2f9d84(iVar1);
    iVar2 = param_4;
  }
  if (iStack_20 != 0) {
    FUN_0c0707a4();
  }
  return iVar2;
}


