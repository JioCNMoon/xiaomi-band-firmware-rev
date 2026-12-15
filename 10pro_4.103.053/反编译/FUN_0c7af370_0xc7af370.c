// FUN_0c7af370 @ 0xc7af370  (thumb)

uint FUN_0c7af370(uint param_1,ushort *param_2)

{
  ushort *puVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  
  puVar1 = puRam20112088;
  if (param_2 == (ushort *)0x0) {
    return 0;
  }
  uVar4 = (uint)param_2[1];
  uVar2 = (uint)*param_2;
  if (uVar4 == uVar2) {
    if (*(uint *)(param_2 + 4) < 1000) {
      uVar3 = 10;
      uVar2 = (((*(uint *)(param_2 + 4) * 3 >> 1) + 0x32) / 100) * 100;
      param_2[3] = 10;
      if (0x6d < uVar2) {
        uVar3 = (ushort)((uint)((int)((ulonglong)uVar2 * 0xcccccccd >> 0x20) << 0xd) >> 0x10);
      }
      param_2[2] = uVar3;
    }
    else {
      param_2[2] = 99;
      param_2[3] = 0;
    }
    return 0;
  }
  if (uVar4 == param_1) {
    uVar2 = *(uint *)(param_2 + 4);
    if (uVar2 < 1000) {
      uVar3 = 1;
      uVar2 = 0x62;
    }
    else {
      if (uVar2 < 5000) {
        uVar2 = uVar2 * 6;
      }
      else {
        uVar2 = uVar2 * 7;
      }
      uVar2 = (int)((ulonglong)(((uVar2 / 10 + 0x32) / 100) * 100 + param_1 * -1000) * 0xcccccccd >>
                   0x20) << 0xd;
      uVar3 = (ushort)(uVar2 >> 0x10);
      uVar2 = 99 - (uVar2 >> 0x10) & 0xffff;
    }
    param_2[3] = uVar3;
    param_2[2] = 99;
  }
  else {
    if (uVar2 == param_1) {
      uVar2 = *(uint *)(param_2 + 4);
      if (uVar2 < 1000) {
        param_2[2] = 99;
        param_2[3] = 0;
      }
      else {
        if (uVar2 < 5000) {
          uVar2 = uVar2 * 0xe;
        }
        else {
          uVar2 = uVar2 * 0xd;
        }
        param_2[3] = 0;
        param_2[2] = (ushort)((((uVar2 / 10 + 0x32) / 100) * 100 + param_1 * -1000) / 10);
      }
    }
    else if ((param_1 < uVar2) && (uVar4 < param_1)) {
      uVar2 = 99;
      param_2[2] = 99;
      param_2[3] = 0;
      if (param_1 <= *puVar1) goto LAB_0c7af3b4;
    }
    uVar2 = 0;
  }
LAB_0c7af3b4:
  *puVar1 = (ushort)param_1;
  return uVar2;
}


