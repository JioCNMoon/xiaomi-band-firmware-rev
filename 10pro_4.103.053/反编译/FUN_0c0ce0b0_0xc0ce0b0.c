// FUN_0c0ce0b0 @ 0xc0ce0b0  (thumb)

void FUN_0c0ce0b0(float param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  float fVar3;
  
  fVar3 = *(float *)(param_2 + (param_3 + 0x2da) * 4);
  iVar2 = param_2 + param_3;
  if ((int)((uint)(fVar3 + 0.7 < param_1) << 0x1f) < 0) {
    if (*(char *)(iVar2 + 0xb74) < '\0') {
      FUN_0c0ce058(param_2,0);
    }
    uVar1 = 1;
  }
  else {
    fVar3 = (fVar3 - 0.7) + 0.3;
    if (fVar3 == param_1 || fVar3 < param_1 != (NAN(fVar3) || NAN(param_1))) {
      uVar1 = 0;
    }
    else {
      if ('\0' < *(char *)(iVar2 + 0xb74)) {
        FUN_0c0c84ac(param_2,param_3,param_3);
      }
      uVar1 = 0xff;
    }
  }
  *(undefined1 *)(iVar2 + 0xb74) = uVar1;
  return;
}


