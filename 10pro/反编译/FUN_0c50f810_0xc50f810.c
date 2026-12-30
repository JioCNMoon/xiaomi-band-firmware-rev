// FUN_0c50f810 @ 0xc50f810  (thumb)

void FUN_0c50f810(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x18) != 0)) {
    fRam201177f4 = *(float *)(*(int *)(param_1 + 0x18) + 0x30) + fRam201177f4;
    if ((iRam201178a4 != 0) && (iRam201178a8 != 0)) {
      func_0x0c4c8d60(iRam201178a4,0x2cbbd668,(int)fRam201177f4);
      func_0x0c4c8ef0(iRam201178a8,iRam201178a4,0x15,5,0);
    }
    return;
  }
  FUN_0c130d20(3,0x2cbc3114,0x2cb7aa24,0x2cd2c984);
  return;
}


