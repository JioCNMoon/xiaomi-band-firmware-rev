// FUN_0c4220b4 @ 0xc4220b4  (thumb)

uint FUN_0c4220b4(byte *param_1,int param_2)

{
  byte *pbVar1;
  uint uVar3;
  uint uVar4;
  byte *pbVar2;
  
  uVar3 = 0;
  pbVar2 = param_1;
  do {
    pbVar1 = pbVar2 + 1;
    uVar4 = (uint)*pbVar2;
    if (uVar4 - 0x41 < 6) {
      uVar4 = uVar4 - 0x37;
LAB_0c4220ca:
      uVar3 = uVar4 | uVar3 << 4;
    }
    else {
      uVar4 = uVar4 - 0x30;
      if ((uVar4 & 0xff) < 10) goto LAB_0c4220ca;
    }
    pbVar2 = pbVar1;
    if (pbVar1 == param_1 + param_2) {
      return uVar3;
    }
  } while( true );
}


