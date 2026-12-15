// FUN_0c9987ba @ 0xc9987ba  (thumb)

void FUN_0c9987ba(int param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  puVar3 = (undefined1 *)(param_1 + 2);
  for (uVar4 = (uint)*(byte *)(param_1 + 1); uVar4 != 0; uVar4 = (0xfe - uVar5) + uVar4 & 0xff) {
    bVar1 = puVar3[1];
    uVar5 = (uint)bVar1;
    switch(*puVar3) {
    case 0xc0:
      param_2[0xb] = puVar3[2];
      break;
    case 0xc2:
      param_2[0xd] = puVar3[2];
      param_2[0xe] = puVar3[3];
      break;
    case 0xc3:
      uVar2 = uVar5 - 1 & 0xff;
      *param_2 = bVar1;
      if (uVar2 < 10) {
        if ((uVar2 < 6) || (param_2 + (-2 - (int)puVar3) < (byte *)0x3)) {
          param_2[1] = puVar3[2];
          if ((((uVar5 != 1) &&
               ((((param_2[2] = puVar3[3], uVar5 != 2 && (param_2[3] = puVar3[4], uVar5 != 3)) &&
                 (param_2[4] = puVar3[5], uVar5 != 4)) &&
                ((param_2[5] = puVar3[6], uVar5 != 5 && (param_2[6] = puVar3[7], uVar5 != 6)))))) &&
              (param_2[7] = puVar3[8], uVar5 != 7)) &&
             ((param_2[8] = puVar3[9], uVar5 != 8 && (param_2[9] = puVar3[10], uVar5 == 10)))) {
            param_2[10] = puVar3[0xb];
          }
        }
        else {
          *(undefined4 *)(param_2 + 1) = *(undefined4 *)(puVar3 + 2);
          uVar2 = (uint)(bVar1 >> 2);
          bVar7 = uVar2 == 2;
          if (bVar7) {
            uVar2 = *(uint *)(puVar3 + 6);
          }
          if (bVar7) {
            *(uint *)(param_2 + 5) = uVar2;
          }
          uVar2 = uVar5 & 0xfc;
          if ((bVar1 & 3) != 0) {
            uVar6 = uVar2 + 1 & 0xff;
            param_2[uVar2 + 1] = puVar3[uVar2 + 2];
            if ((uVar6 < uVar5) &&
               (param_2[uVar6 + 1] = puVar3[uVar6 + 2], (uVar2 + 2 & 0xff) < uVar5)) {
              param_2[7] = puVar3[8];
            }
          }
        }
      }
      break;
    case 0xc4:
      param_2[0xc] = puVar3[2];
    }
    puVar3 = puVar3 + uVar5 + 2;
  }
  return;
}


