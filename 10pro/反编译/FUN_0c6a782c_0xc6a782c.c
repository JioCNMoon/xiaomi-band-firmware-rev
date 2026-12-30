// FUN_0c6a782c @ 0xc6a782c  (thumb)

undefined4
FUN_0c6a782c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined1 param_10,uint param_11,undefined1 param_12)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  uint unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r9;
  int unaff_r10;
  char in_CY;
  
  *unaff_r4 = unaff_r7;
  unaff_r4[1] = unaff_r5;
  unaff_r4[2] = unaff_r9;
  if (in_CY == '\0') {
    iVar3 = (uint)(param_4 == 0 && param_3 == 0) << 1;
  }
  else {
    iVar3 = 1;
  }
  unaff_r4[8] = unaff_r7;
  unaff_r4[9] = unaff_r5;
  if (unaff_r10 == 0 && iVar3 == 0) {
    if (unaff_r6 == 0) {
      FUN_0c6a74b0();
      *(undefined1 *)(unaff_r4 + 0xd) = 0;
      goto LAB_0c6a77c6;
    }
    param_9 = uRam2ccd0fd4;
    param_10 = uRam2ccd0fd8;
    param_11 = uRam2ccd0fda;
    param_12 = uRam2ccd0fde;
    if (*(char *)((int)unaff_r4 + 0x1b) == '\x01') {
      if ((*(byte *)((int)unaff_r4 + 0x19) < unaff_r6) ||
         (iVar3 = 0, *(byte *)((int)unaff_r4 + 0x1a) == 0)) {
        param_6._0_1_ =
             (char)(int)(((float)(longlong)(int)(unaff_r6 - *(byte *)((int)unaff_r4 + 0x19)) * 100.0
                         ) / (float)*(byte *)((int)unaff_r4 + 0x1a));
        iVar3 = (int)(char)param_6;
      }
      puVar1 = &param_11;
    }
    else {
      if (unaff_r6 < *(byte *)(unaff_r4 + 6)) {
        param_6._0_1_ =
             (char)(int)(((float)(longlong)(int)unaff_r6 * 100.0) /
                        (float)(uint)*(byte *)(unaff_r4 + 6));
        iVar3 = (int)(char)param_6;
      }
      else {
        iVar3 = 100;
      }
      puVar1 = &param_9;
    }
    FUN_0c6a743c(iVar3,puVar1,(int)&param_7 + 3,&param_8);
    bVar2 = param_7._3_1_;
    if (param_7._3_1_ < 3) {
      param_11 = param_11 & 0xffffff00;
      FUN_0c6a74b0();
      bVar2 = (byte)param_11;
      if ((byte)param_11 < param_7._3_1_) {
        bVar2 = param_7._3_1_;
      }
    }
  }
  else {
    bVar2 = 0;
  }
  *(byte *)(unaff_r4 + 0xd) = bVar2;
LAB_0c6a77c6:
  FUN_0c6a7694();
  return 0;
}


