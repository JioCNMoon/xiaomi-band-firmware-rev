// FUN_0cb63ed4 @ 0xcb63ed4  (thumb)

int FUN_0cb63ed4(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  
  uVar7 = *param_1;
  uVar1 = func_0x0cbbb1f8(uVar7);
  iVar2 = func_0x0cbbb0f0(uVar7,0x78,uVar1);
  if (iVar2 != 0) {
    uVar1 = func_0x0cbbb1f8(iVar2 + 1);
    pbVar3 = (byte *)func_0x0cbbb0f0(iVar2 + 1,0x78,uVar1);
    if (pbVar3 != (byte *)0x0) {
      uVar1 = func_0x0cbbb1f8();
      pbVar4 = (byte *)func_0x0cbbb0f0(pbVar3,0x5d,uVar1);
      if (pbVar4 != (byte *)0x0) {
        if (((byte *)0x7 < pbVar4 + (-1 - (int)(pbVar3 + 1))) || (pbVar4 <= pbVar3 + 1)) {
          return 0;
        }
        iVar2 = 0;
        do {
          pbVar3 = pbVar3 + 1;
          uVar5 = (uint)*pbVar3;
          uVar6 = uVar5 - 0x30 & 0xff;
          if (uVar6 < 10) {
LAB_0cb71f2c:
            iVar2 = uVar6 + iVar2 * 0x10;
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
            iVar2 = uVar6 + iVar2 * 0x10;
          }
          if (pbVar3 == pbVar4 + -1) {
            return iVar2;
          }
        } while( true );
      }
    }
  }
  return 0;
}


