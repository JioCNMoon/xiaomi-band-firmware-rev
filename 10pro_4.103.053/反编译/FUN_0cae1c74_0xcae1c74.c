// FUN_0cae1c74 @ 0xcae1c74  (thumb)

undefined4 FUN_0cae1c74(float param_1,float param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  uint *puVar2;
  ushort uVar3;
  float fVar4;
  
  if (param_3 == (uint *)0x0) {
    FUN_0caed17c(2,0xffffffff,0x729);
    return 0xffffffff;
  }
  param_2 = param_1 - param_2;
  fVar4 = (float)FUN_0c56156c(param_2);
  if (-1 < (int)((uint)(fVar4 < 5.0) << 0x1f)) goto LAB_0cae1cb6;
  if ((int)param_4 < 0x78) {
    param_3[8] = (uint)((float)param_3[8] + param_2);
    *param_3 = *param_3 + param_4;
    param_3[0x10] = param_3[0x10] + 1;
  }
  else {
    uVar1 = param_4 & 0xffff;
    if (uVar1 - 0x78 < 0x14) {
      if (param_1 == 1.0 || param_1 < 1.0 != NAN(param_1)) {
LAB_0cae1e32:
        if (uVar1 - 0xdc < 0x14) {
          if (param_1 != 2.0 && param_1 < 2.0 == NAN(param_1)) {
            param_3[0xe] = (uint)((float)param_3[0xe] + param_2);
            param_3[6] = param_3[6] + param_4;
            param_3[0x16] = param_3[0x16] + 1;
          }
        }
        else {
LAB_0cae1e62:
          if (0xef < (int)param_4) {
            param_3[0xf] = (uint)((float)param_3[0xf] + param_2);
            param_3[7] = param_3[7] + param_4;
            param_3[0x17] = param_3[0x17] + 1;
          }
        }
      }
      else {
        param_3[9] = (uint)((float)param_3[9] + param_2);
        param_3[1] = param_3[1] + param_4;
        param_3[0x11] = param_3[0x11] + 1;
      }
    }
    else if (uVar1 - 0x8c < 0x14) {
      if (param_1 == 1.0 || param_1 < 1.0 != NAN(param_1)) goto LAB_0cae1e62;
      param_3[10] = (uint)((float)param_3[10] + param_2);
      param_3[2] = param_3[2] + param_4;
      param_3[0x12] = param_3[0x12] + 1;
    }
    else if (uVar1 - 0xa0 < 0x14) {
      if (param_1 != 1.0 && param_1 < 1.0 == NAN(param_1)) {
        param_3[0xb] = (uint)((float)param_3[0xb] + param_2);
        param_3[3] = param_3[3] + param_4;
        param_3[0x13] = param_3[0x13] + 1;
      }
    }
    else if (uVar1 - 0xb4 < 0x14) {
      if (param_1 != 1.6 && param_1 < 1.6 == NAN(param_1)) {
        param_3[0xc] = (uint)((float)param_3[0xc] + param_2);
        param_3[4] = param_3[4] + param_4;
        param_3[0x14] = param_3[0x14] + 1;
      }
    }
    else {
      if (0x13 < uVar1 - 200) goto LAB_0cae1e32;
      if (param_1 != 1.6 && param_1 < 1.6 == NAN(param_1)) {
        param_3[0xd] = (uint)((float)param_3[0xd] + param_2);
        param_3[5] = param_3[5] + param_4;
        param_3[0x15] = param_3[0x15] + 1;
      }
    }
  }
  *(undefined2 *)(param_3 + 0x30) = 0;
  puVar2 = param_3;
  do {
    uVar1 = puVar2[0x10];
    if (9 < (int)uVar1) {
      uVar3 = (short)param_3[0x30] + 1;
      *(ushort *)(param_3 + 0x30) = uVar3;
      param_3[uVar3 + 0x17] = (uint)((float)*puVar2 / (float)(longlong)(int)uVar1);
      param_3[uVar3 + 0x1f] = (uint)((float)puVar2[8] / (float)(longlong)(int)uVar1);
      param_3[uVar3 + 0x27] = uVar1;
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 != param_3 + 8);
LAB_0cae1cb6:
  param_3[0x31] = 0;
  param_3[0x32] = 0;
  param_3[0x33] = 0;
  param_3[0x34] = 0;
  param_3[0x35] = 0;
  return 0;
}


