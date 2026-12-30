// FUN_0c4677fa @ 0xc4677fa  (thumb)

void FUN_0c4677fa(undefined4 param_1,undefined4 param_2,int param_3,undefined1 param_4,
                 undefined1 param_5)

{
  uint uVar1;
  uint uVar2;
  int unaff_r5;
  int unaff_r6;
  undefined4 uVar3;
  float fVar4;
  undefined8 unaff_d8;
  
  if (param_3 != 0) {
    *(undefined1 *)(param_3 + 0x44) = param_4;
    *(undefined4 *)(param_3 + 0x48) = param_1;
    *(undefined4 *)(param_3 + 0x4c) = param_2;
    *(undefined1 *)(param_3 + 0x54) = param_5;
    uVar3 = FUN_0c3ffa6c(param_3 + 0x44,0x82);
    *(undefined4 *)(param_3 + 0x50) = uVar3;
    if (*(char *)(param_3 + 0x1c) == '\0') {
      uVar1 = unaff_r5 - 1;
      uVar2 = uVar1;
      if (uVar1 < 100) {
        uVar2 = 0xdc - unaff_r5;
      }
      if (uVar1 < 100) {
        *(char *)(param_3 + 0x18) = (char)uVar2;
      }
    }
    fVar4 = ((float)unaff_d8 * 6.25 + (float)((ulonglong)unaff_d8 >> 0x20) * 10.0) -
            (float)(longlong)(unaff_r5 * 5);
    if (unaff_r6 == 0) {
      fVar4 = fVar4 + 5.0;
    }
    else {
      fVar4 = fVar4 - 161.0;
    }
    *(float *)(param_3 + 0x28) = (fVar4 / 1440.0) / 60.0;
  }
  return;
}


