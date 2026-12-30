// FUN_0c6785ac @ 0xc6785ac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6785ac(byte *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  if (param_2 == (byte *)0x0) {
    FUN_0c130d20(3,_FUN_0c6786f8,0x2cd52b38,param_4,param_4);
  }
  else if ((*param_1 & 0xe0) == 0xe0) {
    uVar2 = (uint)param_1[1];
    FUN_0c130d20(6,_FUN_0c6786d4,0x2cd52b38,0xe0,param_4);
    FUN_0c130d20(6,_FUN_0c6786d8,0x2cd52b38);
    uVar1 = _FUN_0c6786dc;
    uVar3 = 0;
    do {
      pbVar5 = param_1 + uVar3;
      uVar3 = uVar3 + 1 & 0xff;
      FUN_0c130d20(6,uVar1,0x2cd52b38,*pbVar5,param_4);
    } while (uVar3 <= uVar2 + 1);
    FUN_0c130d20(6,_FUN_0c6786e0,0x2cd52b38);
    param_1 = param_1 + 2;
    if (uVar2 != 0) {
      do {
        uVar3 = (uint)param_1[1];
        switch(*param_1) {
        case 0xc0:
          FUN_0c130d20(6,0x2cc1b610,0x2cd52b38,param_1[2]);
          param_2[0xb] = param_1[2];
          break;
        case 0xc2:
          FUN_0c130d20(6,0x2cc1b634,0x2cd52b38,
                       (*(ushort *)(param_1 + 2) & 0xff) << 8 |
                       (uint)(*(ushort *)(param_1 + 2) >> 8));
          param_2[0xd] = param_1[2];
          param_2[0xe] = param_1[3];
          break;
        case 0xc3:
          *param_2 = param_1[1];
          FUN_0c130d20(6,0x2cc1b660,0x2cd52b38);
          if (uVar3 != 0) {
            pbVar5 = param_1 + 1;
            pbVar4 = param_2;
            do {
              pbVar5 = pbVar5 + 1;
              pbVar4 = pbVar4 + 1;
              *pbVar4 = *pbVar5;
              FUN_0c130d20(6,0x2cc1b678,0x2cd52b38);
            } while (param_2 + uVar3 != pbVar4);
          }
          break;
        case 0xc4:
          FUN_0c130d20(6,0x2cc1b690,0x2cd52b38,param_1[2]);
          param_2[0xc] = param_1[2];
        }
        uVar2 = (uVar2 - 2) - uVar3 & 0xff;
        param_1 = param_1 + uVar3 + 2;
      } while (uVar2 != 0);
      return;
    }
  }
  return;
}


