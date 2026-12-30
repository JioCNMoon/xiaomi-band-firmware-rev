// FUN_0c4335c0 @ 0xc4335c0  (thumb)

uint FUN_0c4335c0(byte *param_1,int param_2)

{
  byte *pbVar1;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar2;
  
  uVar3 = 0;
  pbVar2 = param_1;
  do {
    pbVar1 = pbVar2 + 1;
    bVar4 = *pbVar2;
    if (bVar4 - 0x61 < 0x1a) {
      bVar4 = bVar4 - 0x20;
    }
    uVar5 = (uint)bVar4;
    if (uVar5 - 0x41 < 6) {
      uVar5 = uVar5 - 0x37;
LAB_0c4335e2:
      uVar3 = uVar5 | uVar3 << 4;
    }
    else {
      uVar5 = uVar5 - 0x30;
      if ((uVar5 & 0xff) < 10) goto LAB_0c4335e2;
    }
    pbVar2 = pbVar1;
    if (pbVar1 == param_1 + param_2) {
      return uVar3;
    }
  } while( true );
}


