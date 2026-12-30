// FUN_0c01b30c @ 0xc01b30c  (thumb)

void FUN_0c01b30c(float param_1,float param_2,float param_3,undefined4 *param_4,undefined4 param_5,
                 uint param_6,uint param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  
  if (param_4 != (undefined4 *)0x0) {
    uVar3 = param_4[2];
    uVar2 = param_4[3];
    iVar5 = (uVar2 - param_7) - (uint)(param_6 > uVar3);
    if (uVar2 <= param_7 && (uint)(param_6 <= uVar3) <= uVar2 - param_7) {
      iVar5 = 71999999;
      uVar2 = (param_7 - uVar2) - (uint)(param_6 < uVar3);
      bVar6 = param_6 - uVar3 < 72000000;
      uVar3 = -(uint)!bVar6 - uVar2;
      if (-uVar2 < (uint)bVar6) {
        return;
      }
    }
    param_4[2] = param_6;
    param_4[3] = param_7;
    func_0x0c029504(param_2 * param_2 + param_1 * param_1 + param_3 * param_3,uVar2,uVar3,param_6,
                    param_7,param_7);
    func_0x0c0293c4(param_4[4]);
    if (*(int *)(param_4[4] + 8) == *(int *)(param_4[4] + 4)) {
      fVar7 = (float)func_0x0c029374();
      if ((int)((uint)(fVar7 < 0.15) << 0x1f) < 0) {
        iVar5 = 0;
      }
      else if ((int)((uint)(fVar7 < 0.45) << 0x1f) < 0) {
        iVar5 = 1;
      }
      else if ((int)((uint)(fVar7 < 2.25) << 0x1f) < 0) {
        iVar5 = 2;
      }
      else {
        iVar1 = (uint)(fVar7 < 6.254) << 0x1f;
        if (iVar1 < 0) {
          iVar5 = 3;
        }
        if (-1 < iVar1) {
          iVar5 = 4;
        }
      }
      func_0x0c029334(param_4[4],0x34);
      param_4[iVar5 + 5] = (float)param_4[iVar5 + 5] + 1.0;
      iVar5 = param_4[10];
      param_4[10] = iVar5 + 1;
      if (0xe < iVar5 + 1) {
        uVar2 = 0;
        uVar3 = 1;
        pfVar4 = (float *)(param_4 + 6);
        do {
          fVar7 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          fVar8 = (float)param_4[uVar2 + 5];
          if (fVar7 != fVar8 && fVar7 < fVar8 == (NAN(fVar7) || NAN(fVar8))) {
            uVar2 = uVar3;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 != 5);
        if ((2 < (int)uVar2) && ((int)((uint)((float)param_4[uVar2 + 5] < 12.0) << 0x1f) < 0)) {
          uVar2 = uVar2 - 1;
        }
        if ((code *)param_4[1] != (code *)0x0) {
          (*(code *)param_4[1])(uVar2 & 0xff,*param_4);
        }
        param_4[10] = 0;
        param_4[5] = 0;
        param_4[6] = 0;
        param_4[7] = 0;
        param_4[8] = 0;
        param_4[9] = 0;
      }
    }
  }
  return;
}


