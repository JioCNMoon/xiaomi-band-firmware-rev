// FUN_0c2e4ea4 @ 0xc2e4ea4  (thumb)

byte * FUN_0c2e4ea4(undefined4 *param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 uVar5;
  
  if ((int)param_1[3] < 1) {
    pbVar3 = (byte *)param_1[2];
    pbVar2 = (byte *)*param_1;
    if ((byte *)*param_1 < pbVar3) {
      do {
        pbVar4 = pbVar2 + 1;
        *param_1 = pbVar4;
        bVar1 = *pbVar2;
        if ((bVar1 != 0x20) && (bVar1 != 9)) {
          if (bVar1 < 0x1b) {
            switch(bVar1) {
            case 10:
            case 0xd:
              param_1[3] = 2;
              return (byte *)0x0;
            default:
              goto FUN_0c2e4ee6;
            case 0x1a:
              goto FUN_0c2e4ed0;
            }
          }
          if (bVar1 != 0x3b) goto FUN_0c2e4ee6;
          param_1[3] = 1;
          goto LAB_0c2e4eec;
        }
        pbVar2 = pbVar4;
      } while (pbVar3 != pbVar4);
    }
FUN_0c2e4ed0:
    param_1[3] = 3;
  }
  else if (param_1[3] == 1) {
    pbVar3 = (byte *)param_1[2];
FUN_0c2e4ee6:
    pbVar2 = (byte *)*param_1 + -1;
    pbVar4 = (byte *)*param_1;
LAB_0c2e4eec:
    do {
      if (pbVar3 <= pbVar4) break;
      *param_1 = pbVar4 + 1;
      bVar1 = *pbVar4;
      if ((bVar1 == 0xd) || (bVar1 == 10)) {
        uVar5 = 2;
        goto LAB_0c2e4ef6;
      }
      pbVar4 = pbVar4 + 1;
    } while (bVar1 != 0x1a);
    uVar5 = 3;
LAB_0c2e4ef6:
    param_1[3] = uVar5;
    return pbVar2;
  }
  return (byte *)0x0;
}


