// FUN_0c6c9750 @ 0xc6c9750  (thumb)

undefined4 FUN_0c6c9750(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0c36f218(2,0x2ccd1ea8,0x2ccd232a,param_4,param_4);
    uVar1 = 1;
  }
  else {
    if (*(ushort *)(param_1 + 0x14) != param_2) {
      if (param_2 < 0x10) {
        switch(param_2) {
        case 1:
        case 0xf:
          iVar2 = 10;
          break;
        case 2:
          iVar2 = 9;
          break;
        default:
          iVar2 = 0;
          break;
        case 4:
        case 5:
          iVar2 = 1;
          break;
        case 6:
          iVar2 = 2;
          break;
        case 7:
          iVar2 = 7;
          break;
        case 8:
          iVar2 = 3;
          break;
        case 0xb:
          iVar2 = 4;
          break;
        case 0xd:
          iVar2 = 6;
          break;
        case 0xe:
          iVar2 = 5;
        }
      }
      else {
        iVar2 = (uint)(param_2 - 0x2c4 < 3) << 3;
      }
      *(short *)(param_1 + 0x14) = (short)param_2;
      *(char *)(param_1 + 7) = (char)iVar2;
      FUN_0c36f218(2,0x2ccd1ea8,0x2ccd2352,iVar2,param_4);
    }
    uVar1 = 0;
  }
  return uVar1;
}


