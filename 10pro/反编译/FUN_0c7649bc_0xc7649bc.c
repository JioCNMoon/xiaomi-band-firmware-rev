// FUN_0c7649bc @ 0xc7649bc  (thumb)

int FUN_0c7649bc(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = FUN_0c75e1d8(param_2);
  if (iVar2 == 0) {
    return 0;
  }
  do {
    param_1 = FUN_0c75f3e4(iVar2,param_1,1);
    if (param_1 == 0) {
      return 0;
    }
    if ((int)((uint)*(ushort *)(param_1 + 2) << 0x1c) < 0) {
      iVar3 = FUN_0c130b48(param_1 + 6,0x2cda0468,0xc);
      if (((iVar3 == 0) && (*(char *)(param_1 + 0x14) == cRam2cda0476)) &&
         (*(char *)(param_1 + 0x15) == cRam2cda0477)) {
        uVar1 = *(ushort *)(param_1 + 0x12);
        goto LAB_0c7649de;
      }
      uVar4 = 0;
      if (param_3 == 0) {
        return param_1;
      }
    }
    else {
      uVar1 = *(ushort *)(param_1 + 6);
LAB_0c7649de:
      uVar4 = (uint)uVar1;
      if (uVar4 == param_3) {
        return param_1;
      }
    }
    if (uVar4 == param_4) {
      return param_1;
    }
  } while( true );
}


