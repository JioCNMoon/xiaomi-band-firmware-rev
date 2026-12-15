// FUN_0c378468 @ 0xc378468  (thumb)

int FUN_0c378468(int param_1)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined8 uVar2;
  
  if (param_1 < 0) {
    FUN_0ca4ef40(4,0,0x2cc086f4,0x2cda2dd4,0xbe,param_1);
    param_1 = 0x7800;
  }
  iVar1 = FUN_0c379010(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0c2799f4(iRam201032b0);
  FUN_0c378ed8();
  FUN_0c279bdc(iRam201032b0 + 0x1c);
  iVar1 = FUN_0ca458a8(iRam201032b0);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
  *(undefined4 *)((int)((ulonglong)uVar2 >> 0x20) * 2) = unaff_r4;
  iVar1 = FUN_0ca45934((int)uVar2,0);
  return -iVar1;
}


