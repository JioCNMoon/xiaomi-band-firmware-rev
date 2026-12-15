// FUN_0c72ac7c @ 0xc72ac7c  (thumb)

void FUN_0c72ac7c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = iRam2010c8c4;
  iVar1 = iRam2010c8c0;
  puVar3 = *(undefined4 **)(param_1 + 0x44);
  if (puVar3 == (undefined4 *)0x0) {
    return;
  }
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[6] = 0;
  puVar3[7] = 0;
  puVar3[8] = 0;
  if (iVar1 == 0 && iVar2 == 0) {
    if (iRam2010c8b8 == 0 && iRam2010c8bc == 0) goto LAB_0c72acb6;
  }
  else {
    FUN_0c8edbd8();
    iRam2010c8c0 = 0;
    iRam2010c8c4 = 0;
    if (iRam2010c8b8 == 0 && iRam2010c8bc == 0) goto LAB_0c72acb6;
  }
  FUN_0c8edbd8();
  iRam2010c8b8 = 0;
  iRam2010c8bc = 0;
LAB_0c72acb6:
  (**(code **)(puVar3[0x21] + 0x34))();
  (**(code **)(puVar3[0x21] + 0x2c))();
  FUN_0c725c84(puVar3[0x21]);
  *(ushort *)(param_1 + 0x18) = *(ushort *)(param_1 + 0x18) & 0xfe7f | 0x100;
  *(undefined4 *)(param_1 + 0x44) = 0;
  uRam2010c8b4 = 0;
  FUN_0ca57f88(puVar3);
  FUN_0ca4ef40(6,0,0x2cc82874,0x2cc805e4,0x2cdd7fd8);
  return;
}


