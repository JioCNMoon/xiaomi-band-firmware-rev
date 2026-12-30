// FUN_0c4220b6 @ 0xc4220b6  (thumb)

uint FUN_0c4220b6(byte *param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar3;
  byte *pbVar2;
  
  pbVar2 = param_1;
  do {
    pbVar1 = pbVar2 + 1;
    uVar3 = (uint)*pbVar2;
    if (uVar3 - 0x41 < 6) {
      uVar3 = uVar3 - 0x37;
LAB_0c4220ca:
      param_3 = uVar3 | param_3 << 4;
    }
    else {
      uVar3 = uVar3 - 0x30;
      if ((uVar3 & 0xff) < 10) goto LAB_0c4220ca;
    }
    pbVar2 = pbVar1;
    if (pbVar1 == param_1 + param_2) {
      return param_3;
    }
  } while( true );
}


