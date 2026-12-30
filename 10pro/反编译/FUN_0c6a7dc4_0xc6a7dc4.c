// FUN_0c6a7dc4 @ 0xc6a7dc4  (thumb)

void FUN_0c6a7dc4(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  float *pfVar5;
  char cVar6;
  undefined4 uVar7;
  uint uVar8;
  float fVar9;
  
  fVar9 = *(float *)(param_1 + 0x24);
  if (fVar9 != 0.0 && fVar9 < 0.0 == NAN(fVar9)) {
    *(float *)(param_4 + 0x10) = fVar9;
    uVar7 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_3 + 0x24) = uVar7;
  }
  cVar6 = '\x05';
  puVar4 = (uint *)0x2012a8d0;
  pfVar5 = (float *)0x200e0d78;
  do {
    uVar8 = *puVar4;
    puVar1 = puVar4 + 1;
    puVar4 = puVar4 + 2;
    if (((uVar8 != 0 || *puVar1 != 0) && ((int)((uint)(*pfVar5 < 0.35) << 0x1f) < 0)) &&
       (uVar2 = *(int *)(param_1 + 0xc) - *puVar1, uVar3 = (uint)(*(uint *)(param_1 + 8) < uVar8),
       uVar2 != uVar3 || uVar2 - uVar3 < (uint)(14999 < *(uint *)(param_1 + 8) - uVar8))) {
      *pfVar5 = *pfVar5 + 0.02;
    }
    cVar6 = cVar6 + -1;
    pfVar5 = pfVar5 + 1;
  } while (cVar6 != '\0');
  return;
}


