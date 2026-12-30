// FUN_0c73dea8 @ 0xc73dea8  (thumb)

int FUN_0c73dea8(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  
  if ((7 < (param_2 - (param_1 + 2U)) - 1) || (param_2 <= param_1 + 2U)) {
    return 0;
  }
  iVar1 = 0;
  pbVar4 = (byte *)(param_1 + 1);
  do {
    pbVar4 = pbVar4 + 1;
    uVar2 = (uint)*pbVar4;
    uVar3 = uVar2 - 0x30 & 0xff;
    if (uVar3 < 10) {
LAB_0c73dec8:
      iVar1 = uVar3 + iVar1 * 0x10;
    }
    else {
      uVar3 = uVar2 - 0x57;
      if (uVar2 - 0x61 < 6) {
        uVar3 = uVar3 & 0xff;
        goto LAB_0c73dec8;
      }
      if (5 < uVar2 - 0x41) {
        uVar3 = 0;
      }
      if (uVar2 - 0x41 < 6) {
        uVar3 = uVar2 - 0x37 & 0xff;
      }
      iVar1 = uVar3 + iVar1 * 0x10;
    }
    if (pbVar4 == (byte *)(param_2 - 1)) {
      return iVar1;
    }
  } while( true );
}


