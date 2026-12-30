// FUN_0c3ff898 @ 0xc3ff898  (thumb)

void FUN_0c3ff898(float param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  
  fVar5 = *(float *)(param_2 + (param_3 + 0x2be) * 4);
  iVar4 = param_2 + param_3;
  if ((int)((uint)(fVar5 + 0.7 < param_1) << 0x1f) < 0) {
    if (*(char *)(iVar4 + 0xb04) < '\0') {
      bVar1 = *(byte *)(iVar4 + 0xccd);
      uVar2 = (uint)bVar1;
      if (uVar2 < 0xf) {
        if ((uVar2 == 0) ||
           (4 < (int)((uint)*(byte *)(param_2 + 0xcd0) -
                     (uint)*(byte *)(param_3 * 0xf + param_2 + uVar2 + 0xc9c)))) {
          *(byte *)(param_2 + param_3 * 0xf + uVar2 + 0xc9d) = *(byte *)(param_2 + 0xcd0);
          *(float *)(param_2 + (param_3 * 0xf + uVar2 + 0x2ee) * 4 + 4) = fVar5;
          *(byte *)(iVar4 + 0xccd) = bVar1 + 1;
        }
      }
    }
    uVar3 = 1;
  }
  else {
    fVar6 = (fVar5 - 0.7) + 0.3;
    if (fVar6 == param_1 || fVar6 < param_1 != (NAN(fVar6) || NAN(param_1))) {
      uVar3 = 0;
    }
    else {
      if ('\0' < *(char *)(iVar4 + 0xb04)) {
        bVar1 = *(byte *)(iVar4 + 0xcca);
        uVar2 = (uint)bVar1;
        if (uVar2 < 0xe) {
          if ((uVar2 == 0) ||
             (4 < (int)((uint)*(byte *)(param_2 + 0xcd0) -
                       (uint)*(byte *)(param_3 * 0xf + param_2 + uVar2 + 0xc6f)))) {
            *(byte *)(param_2 + param_3 * 0xf + uVar2 + 0xc70) = *(byte *)(param_2 + 0xcd0);
            *(float *)(param_2 + (param_3 * 0xf + uVar2 + 0x2c2) * 4) = fVar5;
            *(byte *)(iVar4 + 0xcca) = bVar1 + 1;
          }
        }
      }
      uVar3 = 0xff;
    }
  }
  *(undefined1 *)(iVar4 + 0xb04) = uVar3;
  return;
}


