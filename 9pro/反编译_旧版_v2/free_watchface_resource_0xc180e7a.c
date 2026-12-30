// free_watchface_resource @ 0xc180e7a  (thumb)

uint free_watchface_resource(int param_1,int param_2,undefined4 *param_3,byte *param_4)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  
  pbVar2 = param_4 + 1;
  uVar1 = (uint)*param_4;
  if (uVar1 < 0x80) {
LAB_0c180e88:
    *param_3 = pbVar2;
  }
  else {
    uVar1 = uVar1 + 0x40 & 0xff;
    if ((uVar1 < 0x3e) && (iVar3 = (int)*(char *)(uVar1 + 0x2c6679b0), iVar3 < param_2)) {
      uVar1 = (uint)(*param_4 & *(byte *)(iVar3 + 0x2c670c0f));
      while ((int)(pbVar2 + (-1 - param_1)) < iVar3) {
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


