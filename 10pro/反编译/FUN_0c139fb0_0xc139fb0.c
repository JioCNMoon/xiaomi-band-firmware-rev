// FUN_0c139fb0 @ 0xc139fb0  (thumb)

undefined4 FUN_0c139fb0(int param_1,int param_2,uint *param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_0c141b40();
  if (param_2 == 0x1c) {
    if ((param_3 != (uint *)0x0) && (param_4 != 0)) {
      iVar3 = *(int *)(param_1 + 4);
      if (param_4 < 4) {
        uVar2 = (uint)(byte)*param_3;
      }
      else {
        uVar2 = *param_3;
      }
      if (uVar2 == 0) {
        *(uint *)(iVar3 + 0x14) = *(uint *)(iVar3 + 0x14) & 0xefffffff;
      }
      else {
        *(uint *)(iVar3 + 0x14) = *(uint *)(iVar3 + 0x14) | 0x10000000;
      }
      goto LAB_0c139fe6;
    }
LAB_0c13a020:
    uVar4 = 0xffffffea;
LAB_0c139fce:
    truncated();
    return uVar4;
  }
  if (param_2 != 0x1d) {
    uVar4 = 0xffffffa4;
    goto LAB_0c139fce;
  }
  if (param_4 < 4) {
    bVar1 = (byte)*param_3;
  }
  else {
    if (0xff < *param_3) goto LAB_0c13a020;
    bVar1 = (byte)*param_3;
  }
  *(byte *)(*(int *)(param_1 + 4) + 0x25) = bVar1;
LAB_0c139fe6:
  truncated();
  return 0;
}


