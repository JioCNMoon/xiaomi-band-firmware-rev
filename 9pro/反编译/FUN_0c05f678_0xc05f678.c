// FUN_0c05f678 @ 0xc05f678  (thumb)

void FUN_0c05f678(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  float fVar6;
  undefined1 uStack_25;
  undefined2 uStack_24;
  
  iVar4 = 0;
  uStack_25 = 0;
  FUN_0c05f528(param_1,0x2a,&uStack_25,1);
  pbVar5 = (byte *)(param_2 + 7);
  while( true ) {
    uVar2 = (uint)pbVar5[-7];
    pbVar5 = pbVar5 + 1;
    if ((int)(uVar2 << 0x18) < 0) {
      uVar3 = (uVar2 & 0x7f) * 0x50;
      uVar2 = (uVar2 & 0x7f) * 5 >> 4 | 0x80;
    }
    else {
      uVar3 = uVar2 << 4;
      uVar2 = 0;
    }
    uVar3 = *pbVar5 & 0xf | uVar3 & 0xff;
    uStack_24 = CONCAT11((char)uVar3,(char)uVar2);
    FUN_0c06b0e8(6,0x2c5e1a8e,iVar4,uVar2,uVar3);
    iVar1 = FUN_0c05f590(param_1,iVar4 * 2 - 0x70U & 0xfe,&uStack_24,2);
    if (iVar1 < 0) break;
    iVar4 = iVar4 + 1;
    if (iVar4 == 8) {
      uStack_24 = 0;
      FUN_0c06b0e8(6,0x2c5e1a8e,8,0,0);
      FUN_0c05f590(param_1,0xa0,&uStack_24,2);
      iVar4 = FUN_0c05f612(param_1,0xb5,0xf0,*(undefined1 *)(param_2 + 0x10));
      if (-1 < iVar4) {
        fVar6 = (*(float *)(param_2 + 0x14) * 10.0 * 128.0) / 10.0;
        FUN_0c05f5fc(param_1,0x2a,(uint)(0.0 < fVar6) * (int)fVar6 & 0xff);
      }
      return;
    }
  }
  return;
}


