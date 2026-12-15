// FUN_0cb63e78 @ 0xcb63e78  (thumb)

int FUN_0cb63e78(undefined4 *param_1)

{
  undefined4 uVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  uVar7 = *param_1;
  uVar1 = func_0x0cbbb1f8(uVar7);
  pbVar2 = (byte *)func_0x0cbbb0f0(uVar7,0x78,uVar1);
  if (pbVar2 == (byte *)0x0) {
    return 0;
  }
  pbVar8 = pbVar2 + 1;
  uVar1 = func_0x0cbbb1f8(pbVar8);
  pbVar3 = (byte *)func_0x0cbbb0f0(pbVar8,0x2c,uVar1);
  if (pbVar3 == (byte *)0x0) {
    uVar1 = func_0x0cbbb1f8(pbVar8);
    pbVar3 = (byte *)func_0x0cbbb0f0(pbVar8,0x5d,uVar1);
  }
  if (((byte *)0x7 < pbVar3 + (-1 - (int)(pbVar2 + 1))) || (pbVar3 <= pbVar2 + 1)) {
    return 0;
  }
  iVar4 = 0;
  do {
    pbVar2 = pbVar2 + 1;
    uVar5 = (uint)*pbVar2;
    uVar6 = uVar5 - 0x30 & 0xff;
    if (uVar6 < 10) {
LAB_0cb71f2c:
      iVar4 = uVar6 + iVar4 * 0x10;
    }
    else {
      uVar6 = uVar5 - 0x57;
      if (uVar5 - 0x61 < 6) {
        uVar6 = uVar6 & 0xff;
        goto LAB_0cb71f2c;
      }
      if (5 < uVar5 - 0x41) {
        uVar6 = 0;
      }
      if (uVar5 - 0x41 < 6) {
        uVar6 = uVar5 - 0x37 & 0xff;
      }
      iVar4 = uVar6 + iVar4 * 0x10;
    }
    if (pbVar2 == pbVar3 + -1) {
      return iVar4;
    }
  } while( true );
}


