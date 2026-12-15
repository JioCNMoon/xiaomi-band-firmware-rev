// FUN_0c2b9560 @ 0xc2b9560  (thumb)

undefined4 FUN_0c2b9560(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_0c2974bc(param_1,1,param_3,param_4,param_4);
  iVar2 = *(int *)(param_1 + 0x8a8);
  if (iVar2 == 0) {
    iVar1 = 0x60;
    iVar3 = 0;
LAB_0c2b95e0:
    iVar1 = iVar1 + 0x800 + param_1;
    iVar2 = param_1 + (iVar3 + iVar2) * 8;
    FUN_0c29e2c0(iVar1,0x4000000);
    *(int *)(iVar2 + 0x870) = param_2;
    *(byte *)(iVar2 + 0x874) = *(byte *)(iVar2 + 0x874) & 0xfe | (byte)param_3 & 1;
    *(int *)(param_1 + 0x8a8) = *(int *)(param_1 + 0x8a8) + 1;
  }
  else {
    if ((param_2 == *(int *)(param_1 + 0x870)) && ((*(byte *)(param_1 + 0x874) & 1) == param_3)) {
      iVar2 = 0;
    }
    else {
      if (iVar2 == 1) {
LAB_0c2b95d4:
        iVar3 = iVar2 << 1;
        iVar1 = iVar2 * 0x18 + 0x60;
        goto LAB_0c2b95e0;
      }
      if ((param_2 == *(int *)(param_1 + 0x888)) && ((*(byte *)(param_1 + 0x88c) & 1) == param_3)) {
        iVar2 = 1;
      }
      else {
        if (iVar2 == 2) goto LAB_0c2b95d4;
        if (*(int *)(param_1 + 0x8a0) != param_2) {
          return 0x1b;
        }
        if ((*(byte *)(param_1 + 0x8a4) & 1) != param_3) {
          return 0x1b;
        }
        iVar2 = 2;
      }
    }
    iVar1 = param_1 + iVar2 * 0x18 + 0x860;
  }
  iVar2 = FUN_0c29e350(iVar1,param_4,param_5);
  if (iVar2 != 0) {
    return 0x1b;
  }
  *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) | 0x10;
  return 0;
}


