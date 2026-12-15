// FUN_0cb23838 @ 0xcb23838  (thumb)

void FUN_0cb23838(byte *param_1,int param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  
  pbVar3 = param_1 + param_2;
  pbVar6 = param_3;
  while (param_1 < pbVar3) {
    bVar1 = *param_1;
    if ((bVar1 == 0x25) && (param_1 + 2 < pbVar3)) {
      uVar4 = (uint)param_1[1];
      bVar1 = param_1[2];
      uVar2 = uVar4 - 0x30 & 0xff;
      if (((uVar2 < 10) || (((uVar4 - 0x41 & 0xff) < 6 || ((uVar4 - 0x61 & 0xff) < 6)))) &&
         (((byte)(bVar1 - 0x30) < 10 || (((byte)(bVar1 + 0xbf) < 6 || ((byte)(bVar1 + 0x9f) < 6)))))
         ) {
        if (uVar2 < 10) {
          iVar5 = uVar4 - 0x30;
        }
        else if ((uVar4 - 0x61 & 0xff) < 6) {
          iVar5 = uVar4 - 0x57;
        }
        else {
          iVar5 = uVar4 - 0x37;
        }
        if ((byte)(bVar1 - 0x30) < 10) {
          bVar1 = bVar1 - 0x30;
        }
        else if ((byte)(bVar1 + 0x9f) < 6) {
          bVar1 = bVar1 + 0xa9;
        }
        else {
          bVar1 = bVar1 - 0x37;
        }
        *pbVar6 = bVar1 | (byte)(iVar5 << 4);
        param_1 = param_1 + 3;
        pbVar6 = pbVar6 + 1;
      }
      else {
        *pbVar6 = 0x25;
        param_1 = param_1 + 1;
        pbVar6 = pbVar6 + 1;
      }
    }
    else if (bVar1 == 0x2b) {
      *pbVar6 = 0x20;
      param_1 = param_1 + 1;
      pbVar6 = pbVar6 + 1;
    }
    else {
      *pbVar6 = bVar1;
      param_1 = param_1 + 1;
      pbVar6 = pbVar6 + 1;
    }
  }
  *param_4 = (int)pbVar6 - (int)param_3;
  return;
}


