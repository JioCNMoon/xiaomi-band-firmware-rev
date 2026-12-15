// FUN_0c9a5784 @ 0xc9a5784  (thumb)

undefined4 FUN_0c9a5784(int param_1,uint param_2,byte param_3,byte param_4)

{
  byte bVar1;
  byte *pbVar2;
  
  bVar1 = (byte)param_2;
  if (bRam2011eef4 == param_2) {
    pbVar2 = (byte *)0x2011eef4;
LAB_0c9a57ce:
    if (0x6f < param_2) goto LAB_0c9a57d2;
    FUN_0c9a56ac(param_2);
  }
  else {
    if (bRam2011eef9 == param_2) {
      pbVar2 = (byte *)0x2011eef9;
      goto LAB_0c9a57ce;
    }
    if (bRam2011eefe == param_2) {
      pbVar2 = (byte *)0x2011eefe;
      goto LAB_0c9a57ce;
    }
  }
  if (bRam2011eef4 == 0) {
    pbVar2 = (byte *)0x2011eef4;
    bRam2011eef4 = bVar1;
  }
  else if (bRam2011eef9 == 0) {
    pbVar2 = (byte *)0x2011eef9;
    bRam2011eef9 = bVar1;
  }
  else {
    if (bRam2011eefe != 0) {
      return 4;
    }
    pbVar2 = (byte *)0x2011eefe;
    bRam2011eefe = bVar1;
  }
LAB_0c9a57d2:
  *pbVar2 = bVar1;
  pbVar2[3] = param_3;
  pbVar2[4] = param_4;
  pbVar2[2] = (byte)param_1;
  pbVar2[1] = 0;
  if (param_1 == 5) {
    uRam2011ef98 = 1 << ((int)(pbVar2 + -0x2011eef4) * -0x33333333 & 0xffU) | uRam2011ef98;
  }
  return 0;
}


