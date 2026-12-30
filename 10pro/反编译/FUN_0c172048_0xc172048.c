// FUN_0c172048 @ 0xc172048  (thumb)

void FUN_0c172048(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  char in_ZR;
  undefined8 uVar7;
  
  uVar7 = CONCAT44(param_2,param_1);
  if (in_ZR == '\0') goto LAB_0c172062;
  func_0x0c4c83c0(0x11,0x2cccfc98,0x2ccdad12);
  uVar2 = 0x3fb;
  uVar4 = 0x2cccfcab;
  do {
    while( true ) {
      while( true ) {
        uVar7 = FUN_0c124180(0x2ccdad00,uVar2,uVar4);
LAB_0c172062:
        iVar1 = (int)uVar7;
        if (iVar1 != 3) break;
        func_0x0c4c83c0(0x11,0x2cccfc98,0x2ccdad12);
        uVar2 = 0x3fc;
        uVar4 = 0x2cccfcc3;
      }
      puVar6 = *(uint **)(iVar1 * 4 + 0x2ccdadfc);
      uVar5 = *puVar6;
      if (iVar1 != 4) break;
      if (*(byte *)(param_4 + 0x2ccdad46) != 0xff) {
        uVar5 = uVar5 & 0xffffffcf | (*(byte *)(param_4 + 0x2ccdad46) & 0xf) << 4;
LAB_0c1720aa:
        if (*(char *)(param_4 + 0x2ccdad89) == '\x05') {
          uVar5 = uVar5 | 2;
        }
        else {
          uVar5 = uVar5 & 0xfffffffd;
        }
        *puVar6 = uVar5;
        return;
      }
      func_0x0c4c83c0(0x12,0x2cccfcdc,0x2ccdad12);
      uVar2 = 0x400;
      uVar4 = 0x2cccfcf4;
    }
    uVar3 = (uint)*(byte *)((int)((ulonglong)uVar7 >> 0x20) + 0x2ccdad89);
    if (uVar3 != 0xff) {
      uVar5 = uVar5 & 0xfffff0ff | (uVar3 & 0xf) << 8;
      goto LAB_0c1720aa;
    }
    func_0x0c4c83c0(0x12,0x2cccfcdc,0x2ccdad12);
    uVar2 = 0x405;
    uVar4 = 0x2cccfd10;
  } while( true );
}


