// FUN_0c2e4bcc @ 0xc2e4bcc  (thumb)

byte * FUN_0c2e4bcc(undefined4 *param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  if (0 < (int)param_1[3]) {
    return (byte *)0x0;
  }
  pbVar5 = (byte *)param_1[2];
  pbVar2 = (byte *)*param_1;
  if ((byte *)*param_1 < pbVar5) {
    do {
      pbVar3 = pbVar2 + 1;
      *param_1 = pbVar3;
      bVar1 = *pbVar2;
      if ((bVar1 != 0x20) && (bVar1 != 9)) {
        if (0x1a < bVar1) {
          if (bVar1 != 0x3b) goto FUN_0c2e4c5c;
          param_1[3] = 1;
          goto LAB_0c2e4bfc;
        }
        switch(bVar1) {
        case 10:
        case 0xd:
          param_1[3] = 2;
          goto LAB_0c2e4bfc;
        default:
          goto FUN_0c2e4c5c;
        case 0x1a:
          goto FUN_0c2e4bf8;
        }
      }
      pbVar2 = pbVar3;
    } while (pbVar5 != pbVar3);
  }
FUN_0c2e4bf8:
  param_1[3] = 3;
LAB_0c2e4bfc:
  pbVar2 = (byte *)0x0;
FUN_0c2e4bfe:
  return pbVar2;
FUN_0c2e4c5c:
  pbVar4 = pbVar3 + 1;
  if (pbVar5 <= pbVar3) {
FUN_0c2e4c64:
    param_1[3] = 3;
    return pbVar2;
  }
  *param_1 = pbVar4;
  bVar1 = *pbVar3;
  if (bVar1 == 0x20) {
    return pbVar2;
  }
  pbVar3 = pbVar4;
  if (bVar1 < 0x1b) {
    if (8 < bVar1) {
      switch(bVar1) {
      case 9:
        goto FUN_0c2e4bfe;
      case 10:
      case 0xd:
        param_1[3] = 2;
        return pbVar2;
      case 0x1a:
        goto FUN_0c2e4c64;
      }
    }
    goto FUN_0c2e4c5c;
  }
  if (bVar1 == 0x3b) {
    param_1[3] = 1;
    return pbVar2;
  }
  goto FUN_0c2e4c5c;
}


