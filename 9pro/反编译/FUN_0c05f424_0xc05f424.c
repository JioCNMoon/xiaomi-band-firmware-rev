// FUN_0c05f424 @ 0xc05f424  (thumb)

void FUN_0c05f424(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  bool bVar6;
  float fVar7;
  
  uVar4 = 0;
  puVar5 = (undefined1 *)(param_2 + -1);
  while( true ) {
    iVar1 = SeApi_WiredEnable(param_1,uVar4 + 10 & 0xff,puVar5[1]);
    if (iVar1 < 0) {
      return;
    }
    uVar3 = (uint)(byte)puVar5[9];
    bVar6 = -1 < (int)(uVar4 << 0x1f);
    if (bVar6) {
      uVar3 = uVar3 << 4;
    }
    if (bVar6) {
      uVar2 = 0xf;
      uVar3 = uVar3 & 0xf0;
    }
    else {
      uVar2 = 0xf0;
    }
    iVar1 = FUN_0c05f3ca(param_1,(uVar4 >> 1) + 0x12,uVar2,uVar3);
    if (iVar1 < 0) break;
    uVar4 = uVar4 + 1 & 0xff;
    puVar5 = puVar5 + 1;
    if (uVar4 == 8) {
      iVar1 = FUN_0c05f3ca(param_1,0x16,0xf0,*(undefined1 *)(param_2 + 0x10));
      if (-1 < iVar1) {
        fVar7 = (*(float *)(param_2 + 0x14) * 10.0 * 128.0) / 10.0;
        SeApi_WiredEnable(param_1,7,(uint)(0.0 < fVar7) * (int)fVar7 & 0xff);
      }
      return;
    }
  }
  return;
}


