// FUN_0c863cd0 @ 0xc863cd0  (thumb)

uint FUN_0c863cd0(int param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  
  bVar2 = *(byte *)(param_1 + 0x28);
  bVar1 = *param_2;
  if ((bVar2 & 1) == 0) {
    uVar7 = (uint)(bVar2 >> 1);
    if ((int)((uint)bVar1 << 0x1f) < 0) goto LAB_0c863cee;
    if (uVar7 != bVar1 >> 1) goto LAB_0c863cf4;
    pbVar6 = param_2 + 1;
LAB_0c863d1e:
    if (uVar7 != 0) {
      pbVar6 = pbVar6 + -1;
      pbVar3 = (byte *)(param_1 + 0x28);
      do {
        pbVar3 = pbVar3 + 1;
        pbVar6 = pbVar6 + 1;
        if (*pbVar3 != *pbVar6) goto LAB_0c863cf4;
      } while (param_1 + (uVar7 - (int)pbVar3) + 0x28 != 0);
    }
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x2c);
    if ((int)((uint)bVar1 << 0x1f) < 0) {
LAB_0c863cee:
      if (*(uint *)(param_2 + 4) != uVar7) goto LAB_0c863cf4;
      pbVar6 = *(byte **)(param_2 + 8);
      if ((bVar2 & 1) == 0) goto LAB_0c863d1e;
      uVar4 = *(undefined4 *)(param_1 + 0x30);
    }
    else {
      if (uVar7 != bVar1 >> 1) goto LAB_0c863cf4;
      uVar4 = *(undefined4 *)(param_1 + 0x30);
      pbVar6 = param_2 + 1;
    }
    iVar5 = FUN_0c130b48(uVar4,pbVar6);
    if (iVar5 != 0) goto LAB_0c863cf4;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    return (uint)((*(uint *)(param_1 + 0x24) & 0xfffffff7) != 0);
  }
LAB_0c863cf4:
  FUN_0c15daf8(param_1 + 0x28,param_2);
  uVar7 = FUN_0c863abc(param_1,param_3);
  return uVar7;
}


