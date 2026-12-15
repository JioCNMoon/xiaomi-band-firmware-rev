// FUN_0c37b1e8 @ 0xc37b1e8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c37b1e8(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  
  if (param_1 == 0) {
    return;
  }
  if (param_3 == 0) {
    return;
  }
  pbVar7 = *(byte **)(param_1 + 0x30);
  pbVar10 = *(byte **)(param_1 + 0x34);
  pbVar12 = pbVar7;
  if (pbVar7 == pbVar10) {
    pbVar14 = *(byte **)(param_1 + 0x38);
    if (pbVar7 < pbVar14) {
      if (pbVar10 == (byte *)0x0) {
        pbVar12 = (byte *)0xc;
        goto LAB_0c3824f2;
      }
      goto LAB_0c3824e8;
    }
    uVar4 = 1;
    iVar8 = 0;
  }
  else {
    do {
      if (((*pbVar12 == param_2) && (*(int *)(pbVar12 + 4) == param_3)) &&
         (*(int *)(pbVar12 + 8) == param_4)) {
        return;
      }
      pbVar12 = pbVar12 + 0xc;
    } while (pbVar12 != pbVar10);
    pbVar14 = *(byte **)(param_1 + 0x38);
    if (pbVar10 < pbVar14) {
LAB_0c3824e8:
      *(int *)(pbVar10 + 4) = param_3;
      *(int *)(pbVar10 + 8) = param_4;
      pbVar12 = pbVar10 + 0xc;
      *pbVar10 = (byte)param_2;
LAB_0c3824f2:
      *(byte **)(param_1 + 0x34) = pbVar12;
      return;
    }
    iVar8 = (int)pbVar12 - (int)pbVar7;
    uVar4 = (iVar8 >> 2) * -0x55555555 + 1;
    if (0x15555555 < uVar4) {
      FUN_0ca47fd4();
      (&stack0x00000280)[(int)pbVar10] = (char)pbVar10;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar2 = (int)pbVar14 - (int)pbVar7 >> 2;
  if ((uint)((int)pbVar14 - (int)pbVar7) < 0x7fffffed) {
    if ((uint)(iVar2 * 0x55555556) < uVar4) {
      iVar2 = uVar4 * 0xc;
    }
    else {
      if (iVar2 * 0x55555556 == 0) {
        iVar1 = 0;
        iVar2 = 0;
        goto LAB_0c382486;
      }
      iVar2 = iVar2 << 3;
    }
  }
  else {
    iVar2 = -4;
  }
  iVar1 = FUN_0c9c1e5c(iVar2);
  pbVar7 = *(byte **)(param_1 + 0x30);
  pbVar10 = *(byte **)(param_1 + 0x34);
  pbVar14 = *(byte **)(param_1 + 0x38);
  iVar2 = iVar2 + iVar1;
LAB_0c382486:
  puVar13 = (undefined4 *)(iVar1 + iVar8);
  if (puVar13 != (undefined4 *)0x0) {
    *(byte *)(iVar1 + iVar8) = (byte)param_2;
    puVar13[1] = param_3;
    puVar13[2] = param_4;
  }
  puVar11 = puVar13 + 3;
  puVar9 = puVar13;
  pbVar12 = pbVar10;
  if (pbVar10 != pbVar7) {
    do {
      pbVar5 = pbVar12 + -0xc;
      uVar3 = *(undefined4 *)(pbVar12 + -8);
      uVar6 = *(undefined4 *)(pbVar12 + -4);
      puVar9[-3] = *(undefined4 *)pbVar5;
      puVar9[-2] = uVar3;
      puVar9[-1] = uVar6;
      puVar9 = puVar9 + -3;
      pbVar12 = pbVar5;
    } while (pbVar7 != pbVar5);
    puVar13 = puVar13 + ((((uint)(pbVar10 + (-0xc - (int)pbVar7)) >> 2) * 0x2aaaaaab & 0x3fffffff) +
                        1) * -3;
  }
  *(undefined4 **)(param_1 + 0x30) = puVar13;
  *(undefined4 **)(param_1 + 0x34) = puVar11;
  *(int *)(param_1 + 0x38) = iVar2;
  if (pbVar7 == (byte *)0x0) {
    return;
  }
  FUN_0c9c1e9c(pbVar7,(int)pbVar14 - (int)pbVar7);
  return;
}


