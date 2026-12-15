// FUN_0cac6d6c @ 0xcac6d6c  (thumb)

void FUN_0cac6d6c(int *param_1,uint param_2,int param_3,float *param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar5;
  undefined4 in_lr;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  int in_s15;
  
  fVar6 = (float)FUN_0ca9f204((float)(longlong)(param_1[2] * param_1[2]) +
                              (float)(longlong)(param_1[1] * param_1[1]) +
                              (float)(longlong)in_s15 * (float)(longlong)in_s15);
  fVar7 = (float)FUN_0ca9f204((float)(longlong)(param_1[1] * param_1[1]) +
                              (float)(longlong)*param_1 * (float)(longlong)*param_1);
  iVar5 = param_1[2];
  if (iVar5 == 0) {
    fVar7 = 90.0;
  }
  else {
    uVar2 = FUN_0ca9d35c(fVar7 / (float)(longlong)iVar5);
    uVar8 = FUN_0caa0bc0(uVar2);
    uVar8 = FUN_0ca9d40c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x40668000);
    norflash_calib_magic_word_valid_4
              ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x2e48e8a7,0x400921ff);
    fVar7 = (float)FUN_0ca9d9fc();
    if (iVar5 < 0) {
      fVar7 = fVar7 + 180.0;
    }
  }
  if (param_2 == 0) {
    *param_4 = fVar6;
  }
  FUN_0cac58a6(param_4 + 1,(int)(short)(int)(fVar6 - *param_4));
  uVar4 = *(uint *)(param_3 + 0x70);
  *param_4 = fVar6;
  uVar3 = uVar4 * (param_2 / uVar4);
  if (param_2 == uVar3) {
    param_4[3] = 0.0;
  }
  fVar6 = param_4[3];
  param_4[3] = fVar7 + fVar6;
  if (param_2 - uVar3 == uVar4 - 1) {
    uVar1 = (undefined2)(int)((fVar7 + fVar6) / (float)(longlong)(int)uVar4);
    uVar3 = (uint)*(ushort *)(param_4 + 5);
    fVar6 = param_4[4];
    if (uVar3 < *(ushort *)((int)param_4 + 0x16)) {
      *(undefined2 *)((int)fVar6 + uVar3 * 2) = uVar1;
      *(short *)(param_4 + 5) = *(short *)(param_4 + 5) + 1;
    }
    else {
      func_0x0cbbb388(fVar6,(int)fVar6 + 2,(*(ushort *)((int)param_4 + 0x16) - 1) * 2,uVar3,param_4,
                      unaff_r4,unaff_r5,in_lr);
      *(undefined2 *)((int)param_4[4] + (*(ushort *)((int)param_4 + 0x16) + 0x7fffffff) * 2) = uVar1
      ;
    }
    return;
  }
  return;
}


