// FUN_0c1aa380 @ 0xc1aa380  (thumb)

void FUN_0c1aa380(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  byte bVar5;
  int iVar6;
  bool bVar7;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (2 < *(byte *)(iVar2 + 0x4d)) {
    *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) & 0xc0 | *(byte *)(iVar2 + 0x4c) & 0x18;
    return;
  }
  bVar5 = *(byte *)(param_3 + 5);
  iVar6 = param_3;
code_r0x0c1aa3ae:
  bVar5 = bVar5 & 0xe7;
  *(byte *)(iVar6 + 5) = bVar5;
  switch(*(undefined1 *)(iVar6 + 4)) {
  case 5:
  case 6:
  case 8:
  case 10:
  case 0x26:
    switch(*(undefined1 *)(iVar6 + 4)) {
    case 5:
      puVar4 = (undefined4 *)(iVar6 + 0x1c);
      break;
    case 6:
    case 0x26:
      puVar4 = (undefined4 *)(iVar6 + 8);
      break;
    case 7:
code_r0x0c1aa478:
      puVar4 = (undefined4 *)(iVar6 + 0x10);
      break;
    case 8:
      puVar4 = (undefined4 *)(iVar6 + 0x28);
      break;
    default:
      uRam00000000 = *(undefined4 *)(iVar2 + 100);
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc1aa4aa);
      (*pcVar1)();
    case 10:
      puVar4 = (undefined4 *)(iVar6 + 0x50);
    }
    *puVar4 = *(undefined4 *)(iVar2 + 100);
    *(int *)(iVar2 + 100) = iVar6;
    if ((*(byte *)(param_2 + 5) & 6) == 0) {
      return;
    }
    goto code_r0x0c1aa414;
  case 7:
    if (*(short *)(iVar6 + 6) != 0) goto code_r0x0c1aa478;
    if ((*(int *)(iVar6 + 0xc) != 0) && ((*(byte *)(*(int *)(iVar6 + 0xc) + 5) & 0x18) != 0)) {
      FUN_0c1a8a44();
      bVar5 = *(byte *)(iVar6 + 5);
    }
  case 4:
  case 0x14:
    *(byte *)(iVar6 + 5) = bVar5 | 0x20;
    break;
  case 9:
    piVar3 = *(int **)(iVar6 + 8);
    bVar7 = piVar3 == (int *)(iVar6 + 0x10);
    if (bVar7) {
      bVar5 = bVar5 | 0x20;
    }
    if (bVar7) {
      *(byte *)(iVar6 + 5) = bVar5;
    }
    if ((int)((uint)*(byte *)(piVar3 + 2) << 0x19) < 0) goto code_r0x0c1aa46c;
  }
  goto LAB_0c1aa40c;
code_r0x0c1aa46c:
  iVar6 = *piVar3;
  bVar5 = *(byte *)(iVar6 + 5);
  if ((bVar5 & 0x18) == 0) {
LAB_0c1aa40c:
    if ((*(byte *)(param_2 + 5) & 6) == 0) {
      return;
    }
code_r0x0c1aa414:
    *(byte *)(param_3 + 5) = *(byte *)(param_3 + 5) & 0xf8 | 2;
    return;
  }
  goto code_r0x0c1aa3ae;
}


