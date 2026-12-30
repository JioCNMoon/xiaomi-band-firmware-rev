// FUN_0c142c8c @ 0xc142c8c  (thumb)

byte * FUN_0c142c8c(int param_1,undefined4 *param_2,undefined4 *param_3,uint param_4)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  pbVar3 = (byte *)*param_2;
  pbVar7 = pbVar3;
  if (*pbVar3 == 0x22) {
    pbVar8 = pbVar3 + 1;
    pbVar6 = (byte *)0x0;
    pbVar5 = pbVar8;
    while (bVar1 = *pbVar5, bVar1 != 0) {
      if (bVar1 == 0x5c) {
        if ((pbVar5[1] != 0x5c) && (pbVar5[1] != 0x22)) goto LAB_0c142d46;
        if (pbVar6 == (byte *)0x0) {
          pbVar6 = pbVar5;
        }
        pbVar5 = pbVar5 + 2;
      }
      else {
        if (bVar1 == 0x22) {
          *param_3 = pbVar5;
          pbVar7 = pbVar6;
          if (pbVar6 != (byte *)0x0) {
            do {
              if ((*pbVar7 == 0x5c) && ((pbVar7[1] == 0x5c || (pbVar7[1] == 0x22)))) {
                pbVar7 = pbVar7 + 1;
              }
              pbVar5 = pbVar7 + 1;
              pbVar3 = pbVar6 + 1;
              *pbVar6 = *pbVar7;
              pbVar6 = pbVar3;
              pbVar7 = pbVar5;
            } while (pbVar5 < (byte *)*param_3);
            *param_3 = pbVar3;
          }
          bVar2 = false;
          pbVar6 = pbVar5 + 1;
          while( true ) {
            pbVar7 = pbVar6 + 1;
            uVar4 = (uint)*pbVar6;
            if (((uVar4 == 0) || (uVar4 == 0x3b)) || (uVar4 == param_4)) break;
            pbVar6 = pbVar7;
            if (uVar4 < 0xe) {
              if (uVar4 < 9) {
                bVar2 = true;
              }
            }
            else if (uVar4 != 0x20) {
              bVar2 = true;
            }
          }
          if (bVar2) {
            battery_aod_mode(*(undefined4 *)(param_1 + 0x2c4),0x2c659438);
          }
          goto LAB_0c142d28;
        }
LAB_0c142d46:
        pbVar5 = pbVar5 + 1;
      }
    }
  }
  do {
    pbVar6 = pbVar7;
    uVar4 = (uint)*pbVar6;
    if ((uVar4 == 0) || (uVar4 == 0x3b)) break;
    pbVar7 = pbVar6 + 1;
  } while (uVar4 != param_4);
  *param_3 = pbVar6;
  pbVar8 = pbVar3;
LAB_0c142d28:
  *param_2 = pbVar6;
  return pbVar8;
}


