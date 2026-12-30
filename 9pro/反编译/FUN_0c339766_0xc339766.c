// FUN_0c339766 @ 0xc339766  (thumb)

void FUN_0c339766(byte *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar6 = 0;
  pbVar3 = param_1;
  uVar2 = 0;
  do {
    uVar8 = uVar2;
    if (pbVar3 == param_1 + param_2) {
      return;
    }
    uVar7 = 0;
    pbVar4 = pbVar3 + 1;
    bVar1 = *pbVar3;
    do {
      iVar5 = (int)(1 << (uVar7 & 0xff) & (uint)bVar1) >> (uVar7 & 0xff);
      pbVar3 = pbVar4;
      if (uVar8 < 8) {
        *(byte *)(param_3 + uVar6) = *(byte *)(param_3 + uVar6) | (byte)(iVar5 << uVar8);
        uVar8 = uVar8 + 1 & 0xff;
      }
      else {
        *(char *)(param_4 + uVar6) = (char)iVar5;
        uVar6 = uVar6 + 1;
        uVar8 = 0;
        uVar2 = 0;
        if ((uint)(param_2 << 3) / 9 == uVar6) break;
      }
      uVar7 = uVar7 + 1;
      uVar2 = uVar8;
    } while (uVar7 != 8);
  } while( true );
}


