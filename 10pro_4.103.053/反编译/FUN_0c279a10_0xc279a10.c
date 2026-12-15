// FUN_0c279a10 @ 0xc279a10  (thumb)

int FUN_0c279a10(void)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined8 uVar2;
  
  iVar1 = FUN_0ca458a8();
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
  *(undefined4 *)((int)((ulonglong)uVar2 >> 0x20) * 2) = unaff_r4;
  iVar1 = FUN_0ca45934((int)uVar2,0);
  return -iVar1;
}


