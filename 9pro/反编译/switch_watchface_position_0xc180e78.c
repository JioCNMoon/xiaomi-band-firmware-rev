// switch_watchface_position @ 0xc180e78  (thumb)

uint switch_watchface_position(byte *param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  
  pbVar2 = param_1 + 1;
  uVar1 = (uint)*param_1;
  if (uVar1 < 0x80) {
LAB_0c180e88:
    *param_3 = pbVar2;
  }
  else {
    uVar1 = uVar1 + 0x40 & 0xff;
    if ((uVar1 < 0x3e) && (iVar3 = (int)*(char *)(uVar1 + 0x2c6679b0), iVar3 < param_2)) {
      uVar1 = (uint)(*param_1 & *(byte *)(iVar3 + 0x2c670c0f));
      while ((int)(pbVar2 + (-1 - (int)param_1)) < iVar3) {
        if (0x3f < *pbVar2 - 0x80) goto LAB_0c180eb8;
        uVar1 = *pbVar2 & 0x3f | uVar1 << 6;
        pbVar2 = pbVar2 + 1;
      }
      if (*(uint *)((iVar3 + -1) * 4 + 0x2c670c18) <= uVar1) goto LAB_0c180e88;
    }
LAB_0c180eb8:
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


