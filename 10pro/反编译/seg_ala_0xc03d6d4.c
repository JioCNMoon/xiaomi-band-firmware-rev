// seg_ala @ 0xc03d6d4  (FUN_0c3a2658)

int seg_ala(uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uStack_74;
  uint auStack_70 [4];
  uint uStack_60;
  uint uStack_5c;
  uint uStack_54;
  uint auStack_50 [4];
  uint uStack_40;
  uint uStack_3c;
  uint uStack_34;
  int aiStack_30 [4];
  uint uStack_20;
  uint uStack_1c;
  uint uStack_14;
  
  uVar1 = (uint)*(ushort *)((int)param_1 + 0xe);
  if ((uVar1 == 0x75) && (((*param_1 & 3) != 0 || ((param_1[1] & 3) != 0)))) {
    return 1;
  }
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined1 *)((int)param_1 + 0xae) = 0;
  param_1[8] = 0;
  if (7 < uVar1 - 0xd) {
    if (uVar1 - 0x15 < 4) {
      param_1[1] = param_1[1] + 3 & 0xfffffffc;
      *(undefined1 *)(param_1 + 3) = 1;
      goto LAB_0c03d70e;
    }
LAB_0c03d842:
    func_0x0c03c844(uVar1,&uStack_74,auStack_70,auStack_50);
    uVar4 = (uStack_74 * *param_1) / auStack_70[0];
    uVar1 = (uStack_74 << 4) / auStack_70[0];
    if ((int)(uStack_74 / auStack_70[0] << 0x1f) < 0) {
      if (uVar4 != uVar1 * ((int)uVar4 / (int)uVar1)) {
        uVar4 = uVar1 * ((int)(uVar4 + uVar1) / (int)uVar1);
      }
    }
    else {
      uVar4 = uVar4 + (uVar1 - 1) & -uVar1;
    }
    param_1[2] = uVar4;
    aiStack_30[0] =
         (uint)(0.0 < (float)(longlong)(int)(param_1[1] * uVar4)) *
         (int)(float)(longlong)(int)(param_1[1] * uVar4);
    aiStack_30[1] = 1;
    iVar2 = func_0x0c04424c(2,aiStack_30);
    if (iVar2 != 0) {
      return iVar2;
    }
    param_1[4] = uStack_20;
    param_1[5] = uStack_1c;
    param_1[6] = uStack_14;
    uVar1 = (uint)*(ushort *)((int)param_1 + 0xe);
    if (((uVar1 != 0xf) && (uVar1 != 0x18)) && (3 < uVar1 - 0x7c)) {
      return 0;
    }
    aiStack_30[0] = param_1[1] * param_1[2];
    iVar2 = func_0x0c04424c(2,aiStack_30);
    if (iVar2 != 0) {
      return iVar2;
    }
    goto LAB_0c03d7e2;
  }
  param_1[1] = param_1[1] + 3 & 0xfffffffc;
LAB_0c03d70e:
  *(undefined1 *)(param_1 + 7) = 0;
  if ((7 < (uVar1 - 0x10 & 0xffff)) || (uVar1 == 0x15)) goto LAB_0c03d842;
  uVar5 = *param_1 + 7 & 0xfffffff8;
  *param_1 = uVar5;
  uVar4 = param_1[1] + 7 & 0xfffffff8;
  uVar5 = uVar5 + 0x3f & 0xffffffc0;
  param_1[1] = uVar4;
  param_1[2] = uVar5;
  if (7 < uVar1 - 0x10) {
    return 0;
  }
  uVar3 = (int)uVar4 >> 1;
  switch(uVar1) {
  default:
    param_1[0xb] = uVar5;
    param_1[0xd] = uVar5;
    break;
  case 0x11:
    param_1[0xb] = (int)uVar5 >> 1;
    param_1[0xc] = (int)uVar5 >> 1;
    goto code_r0x0c03d7f2;
  case 0x12:
    param_1[0xb] = uVar5;
    param_1[0xc] = uVar5;
    param_1[0xf] = uVar4;
    uVar3 = uVar4;
    break;
  case 0x13:
    param_1[0xb] = uVar5;
    param_1[0xc] = uVar5;
code_r0x0c03d7f2:
    param_1[0xf] = uVar3;
    break;
  case 0x14:
    param_1[0xb] = uVar5;
    uVar3 = uVar4;
    break;
  case 0x15:
    goto LAB_0c03d83e;
  }
  param_1[0xe] = uVar3;
  auStack_70[1] = 1;
  auStack_70[0] = uVar5 * uVar4;
  iVar2 = func_0x0c04424c(2,auStack_70);
  if (iVar2 == 0) {
    param_1[4] = uStack_60;
    param_1[5] = uStack_5c;
    param_1[6] = uStack_54;
    auStack_50[0] = param_1[0xe] * param_1[0xb];
    uVar1 = *(ushort *)((int)param_1 + 0xe) - 0xe;
    if (((uVar1 & 0xffff) < 10) && ((int)((0x345U >> (uVar1 & 0xff)) << 0x1f) < 0)) {
      iVar2 = func_0x0c04424c(2,auStack_50);
      if (iVar2 == 0) {
        param_1[0x12] = uStack_40;
        param_1[0x10] = uStack_3c;
        param_1[8] = uStack_34;
        if (((*(short *)((int)param_1 + 0xe) == 0xe) || (*(short *)((int)param_1 + 0xe) == 0x17)) &&
           (auStack_50[0] = uVar5 * uVar4, iVar2 = func_0x0c04424c(2,auStack_50),
           uStack_14 = uStack_34, iVar2 == 0)) {
LAB_0c03d7e2:
          param_1[10] = uStack_14;
        }
      }
    }
    else {
      iVar2 = func_0x0c04424c(2,auStack_50);
      if (iVar2 == 0) {
        param_1[0x12] = uStack_40;
        param_1[0x10] = uStack_3c;
        param_1[8] = uStack_34;
        aiStack_30[0] = param_1[0xf] * param_1[0xc];
        iVar2 = func_0x0c04424c(2,aiStack_30);
        if (iVar2 == 0) {
          param_1[0x13] = uStack_20;
          param_1[0x11] = uStack_1c;
          param_1[9] = uStack_14;
        }
      }
    }
  }
LAB_0c03d83e:
  return 0;
}


