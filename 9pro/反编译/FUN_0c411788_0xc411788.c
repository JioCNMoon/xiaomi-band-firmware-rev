// FUN_0c411788 @ 0xc411788  (thumb)

uint FUN_0c411788(undefined4 param_1,undefined4 param_2,int param_3,byte param_4)

{
  byte bVar1;
  int iVar2;
  byte *unaff_r4;
  uint unaff_r5;
  char in_ZR;
  undefined4 in_fpscr;
  float in_s13;
  float in_s14;
  float in_s15;
  undefined4 uStack00000000;
  uint uStack00000004;
  
  if (in_ZR == '\0') {
    param_4 = param_4 + 1;
  }
  if (in_ZR == '\0') {
    unaff_r4[4] = param_4;
  }
  bVar1 = (byte)((uint)in_fpscr >> 0x18);
  if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != (bVar1 >> 4 & 1)) {
    iVar2 = 0;
  }
  else {
    iVar2 = 4;
  }
  if ((int)((uint)(*(float *)(param_3 + iVar2) < in_s13) << 0x1f) < 0) {
    if ((unaff_r4[0x89] == 0) || ((int)((uint)(in_s13 < 0.49) << 0x1f) < 0)) {
LAB_0c4117e4:
      *unaff_r4 = 0;
      unaff_r4[2] = 0;
      unaff_r4[3] = 0;
      return 0;
    }
    if (*unaff_r4 != 2) {
      unaff_r4[2] = 0;
      unaff_r4[3] = 0;
      *unaff_r4 = 2;
      return 0;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    unaff_r5 = 2;
    if (unaff_r4[2] != 0) {
      *unaff_r4 = 2;
      return 0;
    }
  }
  else {
    if ((in_s14 == in_s15 || in_s14 < in_s15 != (NAN(in_s14) || NAN(in_s15))) ||
       ((int)((uint)(*(float *)(param_3 + iVar2) < 0.495) << 0x1f) < 0)) goto LAB_0c4117e4;
    if (*unaff_r4 == unaff_r5) {
      unaff_r4[3] = unaff_r4[3] + 1;
      if (unaff_r4[2] != 0) goto LAB_0c41114c;
      if (unaff_r5 == 0) goto LAB_0c41181a;
    }
    else {
      unaff_r4[2] = 0;
      unaff_r4[3] = 0;
      if (unaff_r5 == 0) goto LAB_0c41114c;
    }
    unaff_r5 = 1;
    if (unaff_r4[0x88] == 0) goto LAB_0c41114c;
  }
LAB_0c41181a:
  if (unaff_r4[3] == 0) {
LAB_0c41114c:
    *unaff_r4 = (byte)unaff_r5;
    return 0;
  }
  bVar1 = (byte)unaff_r5;
  if (unaff_r4[1] == unaff_r5) {
    if (unaff_r4[4] < 0xd) {
      *unaff_r4 = bVar1;
      return 0;
    }
  }
  else if (unaff_r4[4] < 7) goto LAB_0c41114c;
  unaff_r4[1] = bVar1;
  *unaff_r4 = bVar1;
  unaff_r4[2] = 1;
  unaff_r4[4] = 0;
  uStack00000000 = 0x2c764538;
  uStack00000004 = unaff_r5;
  city_list_create(2,0x2c764538,0x2c764a58,0x49);
  return unaff_r5;
}


