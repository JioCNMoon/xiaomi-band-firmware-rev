// FUN_0c3249b4 @ 0xc3249b4  (thumb)

bool FUN_0c3249b4(char *param_1)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (*param_1 != '$') {
    return false;
  }
  uVar4 = (uint)(byte)param_1[1];
  if (uVar4 != 0) {
    uVar1 = 0;
    pbVar2 = (byte *)(param_1 + 1);
    do {
      if (uVar4 == 0x2a) {
        uVar4 = (uint)pbVar2[1];
        uVar5 = uVar4 - 0x30;
        if (9 < (uVar5 & 0xff)) {
          if (uVar4 - 0x41 < 6) {
            uVar5 = uVar4 - 0x37;
          }
          else {
            if (5 < uVar4 - 0x61) {
              return false;
            }
            uVar5 = uVar4 - 0x57;
          }
        }
        uVar3 = (uint)pbVar2[2];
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
        return (uVar4 | uVar5 << 4) == uVar1;
      }
      uVar1 = uVar1 ^ uVar4;
      pbVar2 = pbVar2 + 1;
      uVar4 = (uint)*pbVar2;
    } while (uVar4 != 0);
  }
  return true;
}


