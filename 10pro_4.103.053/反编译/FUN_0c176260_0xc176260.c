// FUN_0c176260 @ 0xc176260  (thumb)

uint FUN_0c176260(uint param_1,uint param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  bVar5 = (int)param_1 < 0;
  if (bVar5) {
    uVar2 = 3;
    param_1 = -param_1;
  }
  else {
    uVar2 = 2;
  }
  uVar4 = (uint)bVar5;
  uVar3 = uVar4;
  if ((int)param_2 < 0) {
    param_2 = -param_2;
    uVar3 = uVar2;
  }
  if (param_2 < param_1) {
    param_1 = (param_2 * 0x2d) / param_1;
    uVar3 = uVar3 + 0x10;
    uVar4 = uVar3 & 1;
  }
  else {
    param_1 = (param_1 * 0x2d) / param_2;
  }
  uVar2 = param_1 & 0xff;
  if (uVar2 < 0x17) {
    if (1 < uVar2) {
      if (uVar2 < 6) goto LAB_0c176310;
      if (9 < uVar2) {
        if (uVar2 < 0xf) goto LAB_0c1762c2;
        goto LAB_0c17630c;
      }
LAB_0c17631c:
      param_1 = param_1 + 2;
    }
  }
  else if (uVar2 < 0x2d) {
    if (uVar2 < 0x2a) {
      if (0x25 < uVar2) goto LAB_0c17631c;
      if (0x20 < uVar2) {
LAB_0c1762c2:
        param_1 = param_1 + 3;
        if ((int)(uVar3 << 0x1b) < 0) {
          param_1 = 0x5a - param_1;
        }
        goto joined_r0x0c1762a2;
      }
LAB_0c17630c:
      param_1 = param_1 + 4;
    }
    else {
LAB_0c176310:
      param_1 = param_1 + 1;
    }
  }
  if ((int)(uVar3 << 0x1b) < 0) {
    param_1 = 0x5a - param_1;
  }
joined_r0x0c1762a2:
  uVar1 = (ushort)param_1;
  if ((int)(uVar3 << 0x1e) < 0) {
    if (uVar4 == 0) {
      return 0xb4 - param_1 & 0xffff;
    }
    uVar1 = uVar1 + 0xb4;
  }
  else if (uVar4 != 0) {
    return 0x168 - param_1 & 0xffff;
  }
  return (uint)uVar1;
}


