// FUN_0c139f8c @ 0xc139f8c  (thumb)

undefined4 FUN_0c139f8c(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  if ((param_1 & 0xfffffff7) == 2) {
    return 0x2ccc0c24;
  }
  puVar3 = (uint *)0x0;
  uVar6 = FUN_0c124180(0x2cb2ac78,0x9c9);
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  FUN_0c141b40();
  if (iVar4 == 0x1c) {
    if ((puVar3 != (uint *)0x0) && (param_4 != 0)) {
      iVar4 = *(int *)((int)uVar6 + 4);
      if (param_4 < 4) {
        uVar2 = (uint)(byte)*puVar3;
      }
      else {
        uVar2 = *puVar3;
      }
      if (uVar2 == 0) {
        *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x14) & 0xefffffff;
      }
      else {
        *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x14) | 0x10000000;
      }
      goto LAB_0c139fe6;
    }
LAB_0c13a020:
    uVar5 = 0xffffffea;
LAB_0c139fce:
    truncated();
    return uVar5;
  }
  if (iVar4 != 0x1d) {
    uVar5 = 0xffffffa4;
    goto LAB_0c139fce;
  }
  if (param_4 < 4) {
    bVar1 = (byte)*puVar3;
  }
  else {
    if (0xff < *puVar3) goto LAB_0c13a020;
    bVar1 = (byte)*puVar3;
  }
  *(byte *)(*(int *)((int)uVar6 + 4) + 0x25) = bVar1;
LAB_0c139fe6:
  truncated();
  return 0;
}


