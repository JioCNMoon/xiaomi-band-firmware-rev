// FUN_0c19f6a8 @ 0xc19f6a8  (thumb)

void FUN_0c19f6a8(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  
  piVar9 = *(int **)(param_1 + 0x14);
  if (param_2 < 1) {
    if (param_2 < -0xf4627) {
      if (param_2 == -0xf4628) {
        piVar3 = (int *)(*(int *)(param_1 + 0x10) + 0x28);
      }
      else {
        if ((char)((int *)*piVar9)[2] != '\x16') {
          iVar4 = *(int *)*piVar9;
          if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar4 + 6)) {
            piVar3 = (int *)(iVar4 + (-0xf4628 - param_2) * 0x10);
            goto LAB_0c19f6c2;
          }
        }
LAB_0c19f72a:
        piVar3 = (int *)(*(int *)(param_1 + 0x10) + 0x38);
      }
    }
    else {
      piVar3 = (int *)(*(int *)(param_1 + 0xc) + param_2 * 0x10);
    }
  }
  else {
    piVar3 = (int *)(*piVar9 + param_2 * 0x10);
    if (*(int **)(param_1 + 0xc) <= piVar3) goto LAB_0c19f72a;
  }
LAB_0c19f6c2:
  iVar4 = *piVar3;
  if (param_4 < 1) {
    if (-0xf4628 < param_4) {
      piVar9 = (int *)(*(int *)(param_1 + 0xc) + param_4 * 0x10);
      goto LAB_0c19f6d8;
    }
    if (param_4 == -0xf4628) {
      piVar9 = (int *)(*(int *)(param_1 + 0x10) + 0x28);
      goto LAB_0c19f6d8;
    }
    if ((char)((int *)*piVar9)[2] != '\x16') {
      iVar6 = *(int *)*piVar9;
      if (-0xf4628 - param_4 <= (int)(uint)*(byte *)(iVar6 + 6)) {
        piVar9 = (int *)(iVar6 + (-0xf4628 - param_4) * 0x10);
        goto LAB_0c19f6d8;
      }
    }
  }
  else {
    piVar9 = (int *)(*piVar9 + param_4 * 0x10);
    if (piVar9 < *(int **)(param_1 + 0xc)) goto LAB_0c19f6d8;
  }
  piVar9 = (int *)(*(int *)(param_1 + 0x10) + 0x38);
LAB_0c19f6d8:
  iVar6 = *(int *)(*piVar9 + (param_5 + 3) * 4);
  *(int *)(iVar4 + (param_3 + 3) * 4) = iVar6;
  if ((-1 < (int)((uint)*(byte *)(iVar4 + 5) << 0x1a)) || ((*(byte *)(iVar6 + 5) & 0x18) == 0)) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (2 < *(byte *)(iVar2 + 0x4d)) {
    *(byte *)(iVar4 + 5) = *(byte *)(iVar4 + 5) & 0xc0 | *(byte *)(iVar2 + 0x4c) & 0x18;
    return;
  }
  bVar7 = *(byte *)(iVar6 + 5);
  iVar8 = iVar6;
code_r0x0c1aa3ae:
  bVar7 = bVar7 & 0xe7;
  *(byte *)(iVar8 + 5) = bVar7;
  switch(*(undefined1 *)(iVar8 + 4)) {
  case 5:
  case 6:
  case 8:
  case 10:
  case 0x26:
    switch(*(undefined1 *)(iVar8 + 4)) {
    case 5:
      puVar5 = (undefined4 *)(iVar8 + 0x1c);
      break;
    case 6:
    case 0x26:
      puVar5 = (undefined4 *)(iVar8 + 8);
      break;
    case 7:
code_r0x0c1aa478:
      puVar5 = (undefined4 *)(iVar8 + 0x10);
      break;
    case 8:
      puVar5 = (undefined4 *)(iVar8 + 0x28);
      break;
    default:
      uRam00000000 = *(undefined4 *)(iVar2 + 100);
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc1aa4aa);
      (*pcVar1)();
    case 10:
      puVar5 = (undefined4 *)(iVar8 + 0x50);
    }
    *puVar5 = *(undefined4 *)(iVar2 + 100);
    *(int *)(iVar2 + 100) = iVar8;
    if ((*(byte *)(iVar4 + 5) & 6) == 0) {
      return;
    }
    goto code_r0x0c1aa414;
  case 7:
    if (*(short *)(iVar8 + 6) != 0) goto code_r0x0c1aa478;
    if ((*(int *)(iVar8 + 0xc) != 0) && ((*(byte *)(*(int *)(iVar8 + 0xc) + 5) & 0x18) != 0)) {
      FUN_0c1a8a44();
      bVar7 = *(byte *)(iVar8 + 5);
    }
  case 4:
  case 0x14:
    *(byte *)(iVar8 + 5) = bVar7 | 0x20;
    break;
  case 9:
    piVar9 = *(int **)(iVar8 + 8);
    bVar10 = piVar9 == (int *)(iVar8 + 0x10);
    if (bVar10) {
      bVar7 = bVar7 | 0x20;
    }
    if (bVar10) {
      *(byte *)(iVar8 + 5) = bVar7;
    }
    if ((int)((uint)*(byte *)(piVar9 + 2) << 0x19) < 0) goto code_r0x0c1aa46c;
  }
  goto LAB_0c1aa40c;
code_r0x0c1aa46c:
  iVar8 = *piVar9;
  bVar7 = *(byte *)(iVar8 + 5);
  if ((bVar7 & 0x18) == 0) {
LAB_0c1aa40c:
    if ((*(byte *)(iVar4 + 5) & 6) == 0) {
      return;
    }
code_r0x0c1aa414:
    *(byte *)(iVar6 + 5) = *(byte *)(iVar6 + 5) & 0xf8 | 2;
    return;
  }
  goto code_r0x0c1aa3ae;
}


