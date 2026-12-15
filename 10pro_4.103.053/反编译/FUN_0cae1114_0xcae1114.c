// FUN_0cae1114 @ 0xcae1114  (thumb)

undefined4
FUN_0cae1114(int param_1,uint *param_2,uint param_3,undefined4 *param_4,uint param_5,
            undefined4 *param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float fVar6;
  
  if (param_1 == 0) {
    uVar3 = 0x32;
  }
  else if (param_2 == (uint *)0x0) {
    uVar3 = 0x33;
  }
  else if (param_4 == (undefined4 *)0x0) {
    uVar3 = 0x34;
  }
  else if (param_6 == (undefined4 *)0x0) {
    uVar3 = 0x35;
  }
  else {
    param_2[5] = 0;
    param_2[1] = param_3;
    uVar2 = FUN_0cae10ec(param_1,param_3 + 1);
    param_2[3] = uVar2;
    if (uVar2 == 0) {
      uVar3 = 0x3e;
    }
    else {
      *param_2 = param_5;
      uVar2 = FUN_0cae10ec(param_1,param_5 + 1);
      param_2[2] = uVar2;
      if (uVar2 == 0) {
        uVar3 = 0x42;
      }
      else {
        uVar2 = FUN_0cae10ec(param_1,param_5);
        param_2[4] = uVar2;
        if (uVar2 != 0) {
          uVar2 = 0;
          do {
            iVar1 = uVar2 * 4;
            uVar2 = uVar2 + 1;
            *(undefined4 *)(param_2[3] + iVar1) = *param_4;
            param_4 = param_4 + 1;
          } while (uVar2 <= param_3);
          uVar2 = 0;
          do {
            iVar1 = uVar2 * 4;
            uVar2 = uVar2 + 1;
            *(undefined4 *)(param_2[2] + iVar1) = *param_6;
            param_6 = param_6 + 1;
          } while (uVar2 <= param_5);
          for (uVar2 = 0; uVar2 != param_5; uVar2 = uVar2 + 1) {
            *(undefined4 *)(param_2[4] + uVar2 * 4) = 0;
          }
          fVar6 = *(float *)param_2[2];
          uVar2 = 0;
          do {
            pfVar4 = (float *)(param_2[2] + uVar2 * 4);
            uVar2 = uVar2 + 1;
            *pfVar4 = *pfVar4 * (1.0 / fVar6);
          } while (uVar2 <= param_5);
          uVar2 = 0;
          do {
            pfVar4 = (float *)(param_2[3] + uVar2 * 4);
            uVar2 = uVar2 + 1;
            *pfVar4 = *pfVar4 * (1.0 / fVar6);
          } while (uVar2 <= param_3);
          if (param_3 == param_5) {
            param_2[5] = *(uint *)param_2[3];
            uVar2 = 0;
            do {
              pfVar4 = (float *)(param_2[3] + uVar2 * 4);
              iVar1 = uVar2 * 4;
              uVar2 = uVar2 + 1;
              *pfVar4 = *pfVar4 + -(float)param_2[5] * *(float *)(param_2[2] + iVar1);
            } while (uVar2 <= param_3);
            uVar2 = 0;
            while (uVar2 != param_3) {
              uVar2 = uVar2 + 1;
              puVar5 = (undefined4 *)(param_2[3] + uVar2 * 4);
              puVar5[-1] = *puVar5;
            }
            param_2[1] = param_2[1] - 1;
          }
          return 0;
        }
        uVar3 = 0x44;
      }
    }
  }
  FUN_0caed17c(1,0xffffffff,uVar3);
  return 0xffffffff;
}


