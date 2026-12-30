// FUN_0c73deac @ 0xc73deac  (thumb)

int FUN_0c73deac(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  
  if ((7 < param_4 - 1U) || (param_2 <= param_3)) {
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


