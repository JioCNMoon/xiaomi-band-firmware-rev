// FUN_0c6d1018 @ 0xc6d1018  (thumb)

void FUN_0c6d1018(float param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,undefined4 *param_7)

{
  float fVar1;
  undefined1 uStack_24;
  
  if (((0 < param_2) && (FUN_0c6d0ed4(param_4), param_2 * -0x3d70a3d7 + 0x51eb851U < 0xa3d70a3)) &&
     (param_3 != 2)) {
    iRam201354dc = iRam201354dc + 1;
    FUN_0c6cf694(0x20132b6c,4,0x100,0x200e0f08,4);
    if (0xb < iRam201354dc) {
      FUN_0c6d0020(uRam2cd643d8,0x20133b6c,0x20132b6c,0x20134b6c,0x20134c9c,param_3,0x200e0f08);
      fVar1 = fRam20134c9c + 0.5 + param_1 * ((fRam20134c9c * 256.0) / 1500.0);
      uStack_24 = (0.0 < fVar1) * (char)(int)fVar1;
      if (0xb < iRam201354dc) {
        *(char *)(param_5 + 2) = uStack_24;
        *(undefined1 *)(param_5 + 1) = 1;
        *param_7 = uRam20134ca0;
      }
    }
  }
  return;
}


