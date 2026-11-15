// alarm_time_to_tm @ 0xc4335c2  (thumb)

uint alarm_time_to_tm(byte *param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  byte bVar3;
  uint uVar4;
  byte *pbVar2;
  
  pbVar2 = param_1;
  do {
    pbVar1 = pbVar2 + 1;
    bVar3 = *pbVar2;
    if (bVar3 - 0x61 < 0x1a) {
      bVar3 = bVar3 - 0x20;
    }
    uVar4 = (uint)bVar3;
    if (uVar4 - 0x41 < 6) {
      uVar4 = uVar4 - 0x37;
LAB_0c4335e2:
      param_3 = uVar4 | param_3 << 4;
    }
    else {
      uVar4 = uVar4 - 0x30;
      if ((uVar4 & 0xff) < 10) goto LAB_0c4335e2;
    }
    pbVar2 = pbVar1;
    if (pbVar1 == param_1 + param_2) {
      return param_3;
    }
  } while( true );
}


