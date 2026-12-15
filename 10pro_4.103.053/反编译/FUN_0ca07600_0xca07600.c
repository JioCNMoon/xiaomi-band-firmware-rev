// FUN_0ca07600 @ 0xca07600  (thumb)

bool FUN_0ca07600(uint param_1)

{
  undefined8 *unaff_r8;
  undefined8 uVar1;
  
  if (param_1 < 10) {
    return *(int *)(param_1 * 8 + 0x2012e0dc) == 0;
  }
  uVar1 = FUN_0ca3dfe4(0x2ccf85d8,0x6ce,0);
  uVar1 = FUN_0ca9dd58((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),(int)uVar1 << 4);
  *unaff_r8 = uVar1;
  return false;
}


