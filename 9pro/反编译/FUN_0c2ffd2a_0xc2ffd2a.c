// FUN_0c2ffd2a @ 0xc2ffd2a  (thumb)

int FUN_0c2ffd2a(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  code *pcVar4;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  uStack_1c = 1;
  uStack_34 = param_1;
  iStack_30 = param_4;
  iStack_2c = param_4;
  iStack_28 = param_4;
  iStack_24 = param_4;
  iStack_20 = param_4;
  iVar2 = FUN_0c2f9ffc(&uStack_34);
  iVar1 = iStack_30;
  if (iVar2 < 0) goto LAB_0c2ffdb0;
  if (iStack_30 == 0) {
    FUN_0c064b8a(0x2c6f0bb6,0x51,0);
  }
  uVar3 = *(ushort *)(iVar1 + 0xe) & 0xf;
  if ((uVar3 == 3) && (*(int *)(iVar1 + 0x10) != 0)) {
    pcVar4 = *(code **)(*(int *)(iVar1 + 0x10) + 0x4c);
    if (pcVar4 == (code *)0x0) {
      iVar2 = -0x26;
    }
    else {
      iVar2 = (*pcVar4)(iVar1,iStack_24);
      if (-1 < iVar2) goto LAB_0c2ffd78;
    }
  }
  else if (*(int *)(iVar1 + 8) == 0) {
    if (uVar3 == 1) {
      pcVar4 = *(code **)(*(int *)(iVar1 + 0x10) + 0x24);
LAB_0c2ffd98:
      if (pcVar4 != (code *)0x0) {
        iVar2 = (*pcVar4)(iVar1);
        if (-1 < iVar2) {
LAB_0c2ffda2:
          iVar2 = FUN_0c2f8378();
          if (-1 < iVar2) {
            iVar2 = FUN_0c2fa034(param_1);
            FUN_0c2f9cf0();
            if ((-1 < iVar2) || (iVar2 == -0x10)) {
LAB_0c2ffd78:
              FUN_0c2f9d84(iVar1);
              if (iStack_20 != 0) {
                FUN_0c0707a4();
              }
              return 0;
            }
          }
        }
        goto LAB_0c2ffdaa;
      }
    }
    else {
      if (uVar3 == 2) {
        pcVar4 = *(code **)(*(int *)(iVar1 + 0x10) + 0x18);
        goto LAB_0c2ffd98;
      }
      if ((*(ushort *)(iVar1 + 0xe) & 7) == 0) goto LAB_0c2ffda2;
    }
    iVar2 = -6;
  }
  else {
    iVar2 = -0x27;
  }
LAB_0c2ffdaa:
  FUN_0c2f9d84(iVar1);
LAB_0c2ffdb0:
  if (iStack_20 != 0) {
    FUN_0c0707a4();
  }
  return iVar2;
}


