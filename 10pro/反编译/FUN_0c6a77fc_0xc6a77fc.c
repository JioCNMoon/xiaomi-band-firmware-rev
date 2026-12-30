// FUN_0c6a77fc @ 0xc6a77fc  (thumb)

undefined4
FUN_0c6a77fc(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined1 param_10,uint param_11,undefined1 param_12)

{
  undefined2 uVar1;
  undefined2 extraout_r1;
  undefined4 *puVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  uint *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  uint unaff_r8;
  uint uVar6;
  uint unaff_r9;
  int unaff_r10;
  char in_ZR;
  float fVar7;
  
  uVar6 = unaff_r8 & ~((int)unaff_r8 >> 0x1f);
  if (in_ZR == '\0') {
    if ((int)(unaff_r7 - param_4) < 1) {
      iVar5 = 0;
    }
    else {
      iVar5 = (int)(short)((int)(uVar6 * 60000) / (int)(unaff_r7 - param_4));
    }
    fVar7 = (float)FUN_0c6a73c4(param_1 + 0x44,iVar5);
    uVar1 = extraout_r1;
  }
  else {
    fVar7 = *(float *)(param_1 + 0x50);
    uVar1 = 0;
  }
  unaff_r4[3] = 0;
  uVar3 = unaff_r4[9];
  *(undefined2 *)(unaff_r4 + 4) = uVar1;
  unaff_r4[5] = (uint)((float)unaff_r4[5] + (float)(longlong)(int)uVar6 * fVar7);
  *unaff_r4 = unaff_r7;
  unaff_r4[1] = unaff_r5;
  unaff_r4[2] = unaff_r9;
  if (unaff_r5 < uVar3 || uVar3 - unaff_r5 < (uint)(unaff_r7 <= unaff_r4[8])) {
    iVar5 = 1;
  }
  else {
    iVar5 = (uint)(unaff_r4[8] == 0 && uVar3 == 0) << 1;
  }
  unaff_r4[8] = unaff_r7;
  unaff_r4[9] = unaff_r5;
  if (unaff_r10 == 0 && iVar5 == 0) {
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
         (iVar5 = 0, *(byte *)((int)unaff_r4 + 0x1a) == 0)) {
        param_6._0_1_ =
             (char)(int)(((float)(longlong)(int)(unaff_r6 - *(byte *)((int)unaff_r4 + 0x19)) * 100.0
                         ) / (float)*(byte *)((int)unaff_r4 + 0x1a));
        iVar5 = (int)(char)param_6;
      }
      puVar2 = &param_11;
    }
    else {
      if (unaff_r6 < (byte)unaff_r4[6]) {
        param_6._0_1_ =
             (char)(int)(((float)(longlong)(int)unaff_r6 * 100.0) / (float)(uint)(byte)unaff_r4[6]);
        iVar5 = (int)(char)param_6;
      }
      else {
        iVar5 = 100;
      }
      puVar2 = &param_9;
    }
    FUN_0c6a743c(iVar5,puVar2,(int)&param_7 + 3,&param_8);
    bVar4 = param_7._3_1_;
    if (param_7._3_1_ < 3) {
      param_11 = param_11 & 0xffffff00;
      FUN_0c6a74b0();
      bVar4 = (byte)param_11;
      if ((byte)param_11 < param_7._3_1_) {
        bVar4 = param_7._3_1_;
      }
    }
  }
  else {
    bVar4 = 0;
  }
  *(byte *)(unaff_r4 + 0xd) = bVar4;
LAB_0c6a77c6:
  FUN_0c6a7694();
  return 0;
}


