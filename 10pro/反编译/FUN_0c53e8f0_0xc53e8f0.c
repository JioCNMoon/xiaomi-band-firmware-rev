// FUN_0c53e8f0 @ 0xc53e8f0  (thumb)

void FUN_0c53e8f0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  uStack_30 = 0;
  iStack_2c = 0;
  FUN_0c131664(&uStack_30);
  if (param_1 == 0) {
    fVar4 = *(float *)(param_2 + 0x2c);
  }
  else {
    if (param_2 != 0) {
      uVar3 = 0;
      iStack_24 = 0;
      goto LAB_0c53e920;
    }
    fVar4 = *(float *)(param_1 + 0x2c);
  }
  uVar3 = (uint)((fVar4 * 10.0 * 3600.0) / 10.0);
  iStack_24 = (int)uVar3 >> 0x1f;
LAB_0c53e920:
  iStack_28 = uStack_30 + uVar3;
  iStack_24 = iStack_24 + iStack_2c + (uint)CARRY4(uStack_30,uVar3);
  iVar1 = FUN_0c1349c4(&iStack_28);
  iVar2 = *(int *)(iVar1 + 0x10);
  if (param_8 < param_5) {
    if ((iVar2 <= param_5) && (param_8 <= iVar2)) {
      if (iVar2 == param_5) {
        if (*(int *)(iVar1 + 0xc) <= param_4) {
          if (*(int *)(iVar1 + 0xc) != param_4) {
            return;
          }
          if (*(int *)(iVar1 + 8) < param_3) {
            return;
          }
        }
      }
      else {
        if (iVar2 != param_8) {
          return;
        }
        if (param_7 <= *(int *)(iVar1 + 0xc)) {
          if (*(int *)(iVar1 + 0xc) != param_7) {
            return;
          }
          if (param_6 < *(int *)(iVar1 + 8)) {
            return;
          }
        }
      }
    }
  }
  else {
    if (iVar2 < param_5) {
      return;
    }
    if (param_8 < iVar2) {
      return;
    }
    if (iVar2 == param_5) {
      if (*(int *)(iVar1 + 0xc) < param_4) {
        return;
      }
      if ((*(int *)(iVar1 + 0xc) == param_4) && (*(int *)(iVar1 + 8) < param_3)) {
        return;
      }
    }
    if (iVar2 == param_8) {
      if (param_7 < *(int *)(iVar1 + 0xc)) {
        return;
      }
      if ((*(int *)(iVar1 + 0xc) == param_7) && (param_6 <= *(int *)(iVar1 + 8))) {
        return;
      }
    }
  }
  if (param_1 == 0) {
    *(float *)(param_2 + 0x2c) = *(float *)(param_2 + 0x2c) + 1.0;
    FUN_0c130d20(6,0x2cbcd6dc,0x2cbcdc44,0x2cd2fa9c,param_2);
  }
  else if (param_2 == 0) {
    *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) + 1.0;
    FUN_0c130d20(6,0x2cbcd700,0x2cbcdc44,0x2cd2fa9c,param_1);
  }
  return;
}


