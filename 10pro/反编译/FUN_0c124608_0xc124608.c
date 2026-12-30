// FUN_0c124608 @ 0xc124608  (thumb)

bool FUN_0c124608(char *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  
  if (*param_1 != '$') {
    return false;
  }
  uVar7 = 0;
  pbVar6 = (byte *)(param_1 + 1);
  bVar1 = param_1[1];
  while (uVar3 = (uint)bVar1, uVar3 != 0) {
    if (uVar3 == 0x2a) {
      uVar3 = (uint)pbVar6[1];
      uVar4 = uVar3 - 0x30;
      if (9 < (uVar4 & 0xff)) {
        if (uVar3 - 0x41 < 6) {
          uVar4 = uVar3 - 0x37;
        }
        else {
          if (5 < uVar3 - 0x61) {
            return false;
          }
          uVar4 = uVar3 - 0x57;
        }
      }
      uVar3 = (uint)pbVar6[2];
      uVar5 = uVar3 - 0x30;
      if (9 < (uVar5 & 0xff)) {
        if (uVar3 - 0x41 < 6) {
          uVar5 = uVar3 - 0x37;
        }
        else {
          if (5 < uVar3 - 0x61) {
            return false;
          }
          uVar5 = uVar3 - 0x57;
        }
      }
      if (uVar7 != (uVar5 | uVar4 << 4)) {
        return false;
      }
      pbVar6 = pbVar6 + 3;
      goto LAB_0c124624;
    }
    iVar2 = FUN_0c124290(uVar3);
    uVar7 = uVar7 ^ uVar3;
    if (iVar2 == 0) break;
    pbVar6 = pbVar6 + 1;
    bVar1 = *pbVar6;
  }
  if (param_2 != 0) {
    return false;
  }
LAB_0c124624:
  pbVar6 = pbVar6 + -1;
  do {
    do {
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
    } while (bVar1 == 0xd);
  } while (bVar1 == 10);
  return bVar1 == 0;
}


