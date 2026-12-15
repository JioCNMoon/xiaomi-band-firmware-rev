// FUN_0c9987ac @ 0xc9987ac  (thumb)

void FUN_0c9987ac(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  if ((param_2 != (byte *)0x0) && ((*param_1 & 0xe0) == 0xe0)) {
    pbVar3 = param_1 + 2;
    for (uVar4 = (uint)param_1[1]; uVar4 != 0; uVar4 = (0xfe - uVar5) + uVar4 & 0xff) {
      bVar1 = pbVar3[1];
      uVar5 = (uint)bVar1;
      switch(*pbVar3) {
      case 0xc0:
        param_2[0xb] = pbVar3[2];
        break;
      case 0xc2:
        param_2[0xd] = pbVar3[2];
        param_2[0xe] = pbVar3[3];
        break;
      case 0xc3:
        uVar2 = uVar5 - 1 & 0xff;
        *param_2 = bVar1;
        if (uVar2 < 10) {
          if ((uVar2 < 6) || (param_2 + (-2 - (int)pbVar3) < (byte *)0x3)) {
            param_2[1] = pbVar3[2];
            if ((((uVar5 != 1) &&
                 ((((param_2[2] = pbVar3[3], uVar5 != 2 && (param_2[3] = pbVar3[4], uVar5 != 3)) &&
                   (param_2[4] = pbVar3[5], uVar5 != 4)) &&
                  ((param_2[5] = pbVar3[6], uVar5 != 5 && (param_2[6] = pbVar3[7], uVar5 != 6))))))
                && (param_2[7] = pbVar3[8], uVar5 != 7)) &&
               ((param_2[8] = pbVar3[9], uVar5 != 8 && (param_2[9] = pbVar3[10], uVar5 == 10)))) {
              param_2[10] = pbVar3[0xb];
            }
          }
          else {
            *(undefined4 *)(param_2 + 1) = *(undefined4 *)(pbVar3 + 2);
            uVar2 = (uint)(bVar1 >> 2);
            bVar7 = uVar2 == 2;
            if (bVar7) {
              uVar2 = *(uint *)(pbVar3 + 6);
            }
            if (bVar7) {
              *(uint *)(param_2 + 5) = uVar2;
            }
            uVar2 = uVar5 & 0xfc;
            if ((bVar1 & 3) != 0) {
              uVar6 = uVar2 + 1 & 0xff;
              param_2[uVar2 + 1] = pbVar3[uVar2 + 2];
              if ((uVar6 < uVar5) &&
                 (param_2[uVar6 + 1] = pbVar3[uVar6 + 2], (uVar2 + 2 & 0xff) < uVar5)) {
                param_2[7] = pbVar3[8];
              }
            }
          }
        }
        break;
      case 0xc4:
        param_2[0xc] = pbVar3[2];
      }
      pbVar3 = pbVar3 + uVar5 + 2;
    }
    return;
  }
  return;
}


