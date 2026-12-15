// FUN_0c38b16c @ 0xc38b16c  (thumb)

void FUN_0c38b16c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  undefined4 *puVar8;
  code *pcVar9;
  
  puVar8 = (undefined4 *)param_1[0xe];
  if (param_1[0xf] - (int)puVar8 != 8) {
    return;
  }
  if (param_1[0xd] == 0) {
    return;
  }
  if (puVar8 == (undefined4 *)param_1[0xf]) goto LAB_0c38b3c8;
  piVar1 = (int *)(**(code **)(*(int *)*puVar8 + 0x18))();
  if ((uint)(param_1[0xf] - param_1[0xe]) < 5) goto LAB_0c38b3c8;
  piVar2 = (int *)(**(code **)(**(int **)(param_1[0xe] + 4) + 0x18))();
  switch(*(undefined1 *)((int)param_1 + 0x16)) {
  case 1:
    piVar3 = (int *)param_1[0xd];
    pcVar9 = *(code **)(*piVar3 + 0xc);
    if (*(code **)(*param_1 + 0x2c) == (code *)0xc388d31) {
      uVar5 = (uint)*(ushort *)(param_1 + 5);
    }
    else {
      uVar5 = (**(code **)(*param_1 + 0x2c))(param_1);
    }
    (*pcVar9)(piVar3,uVar5,piVar2);
    cVar7 = (char)*piVar2;
    *(char *)piVar1 = cVar7;
    break;
  case 2:
    piVar3 = (int *)param_1[0xd];
    pcVar9 = *(code **)(*piVar3 + 0xc);
    if (*(code **)(*param_1 + 0x2c) == (code *)0xc388d31) {
      uVar5 = (uint)*(ushort *)(param_1 + 5);
    }
    else {
      uVar5 = (**(code **)(*param_1 + 0x2c))(param_1);
    }
    (*pcVar9)(piVar3,uVar5,piVar1);
    cVar7 = (char)*piVar1;
    break;
  default:
LAB_0c38b2dc:
    cVar7 = (char)*piVar1;
    break;
  case 4:
    piVar3 = (int *)param_1[0xd];
    pcVar9 = *(code **)(*piVar3 + 0xc);
    if (*(code **)(*param_1 + 0x2c) == (code *)0xc388d31) {
      uVar5 = (uint)*(ushort *)(param_1 + 5);
    }
    else {
      uVar5 = (**(code **)(*param_1 + 0x2c))(param_1);
    }
    (*pcVar9)(piVar3,uVar5,piVar1);
    iVar6 = piVar1[1];
    iVar4 = piVar1[2];
    *piVar2 = *piVar1;
    piVar2[1] = iVar6;
    piVar2[2] = iVar4;
    cVar7 = (char)*piVar1;
    if ((char)param_1[10] == cVar7) {
      if (cVar7 == '\0') goto code_r0x0c38b382;
code_r0x0c38b2b0:
      if (cVar7 == '\x01') {
        *(char *)((int)piVar2 + 7) = *(char *)((int)piVar1 + 7) + *(char *)((int)param_1 + 0x2f);
        *(char *)(piVar2 + 1) = (char)piVar1[1] + (char)param_1[0xb];
        *(char *)((int)piVar2 + 5) = *(char *)((int)piVar1 + 5) + *(char *)((int)param_1 + 0x2d);
        *(char *)((int)piVar2 + 6) = *(char *)((int)piVar1 + 6) + *(char *)((int)param_1 + 0x2e);
        goto LAB_0c38b2dc;
      }
    }
    break;
  case 5:
    cVar7 = (char)*piVar1;
    *(char *)piVar2 = cVar7;
    if ((char)param_1[10] == cVar7) {
      if (cVar7 != '\0') goto code_r0x0c38b2b0;
code_r0x0c38b382:
      piVar2[1] = (int)((float)piVar1[1] + (float)param_1[0xb]);
      cVar7 = (char)*piVar1;
    }
    break;
  case 6:
    cVar7 = (char)*piVar2;
    *(char *)piVar1 = cVar7;
    if ((char)param_1[10] == cVar7) {
      if (cVar7 == '\0') {
        piVar1[1] = (int)((float)piVar2[1] - (float)param_1[0xb]);
      }
      else if (cVar7 == '\x01') {
        *(char *)((int)piVar1 + 7) = *(char *)((int)piVar2 + 7) - *(char *)((int)param_1 + 0x2f);
        *(char *)(piVar1 + 1) = (char)piVar2[1] - (char)param_1[0xb];
        *(char *)((int)piVar1 + 5) = *(char *)((int)piVar2 + 5) - *(char *)((int)param_1 + 0x2d);
        *(char *)((int)piVar1 + 6) = *(char *)((int)piVar2 + 6) - *(char *)((int)param_1 + 0x2e);
      }
    }
  }
  *(char *)piVar2 = cVar7;
  iVar6 = param_1[8];
  if (iVar6 != 0) {
    if ((uint)(param_1[0xf] - param_1[0xe]) < 5) {
LAB_0c38b3c8:
                    /* WARNING: Does not return */
      pcVar9 = (code *)software_udf(0xff,0xc38b3cc);
      (*pcVar9)();
    }
    piVar3 = *(int **)(param_1[0xe] + 4);
    pcVar9 = *(code **)(*piVar3 + 0x14);
    (*pcVar9)(piVar3,*(undefined4 *)(iVar6 + 0x18),iVar6,pcVar9,param_4);
  }
  iVar6 = param_1[0x18];
  if (*(code **)(*param_1 + 0x34) == (code *)0xc388d41) {
    if ((int)((uint)*(byte *)(param_1 + 0x15) << 0x1f) < 0) {
      iVar4 = param_1[0x17];
    }
    else {
      iVar4 = (int)param_1 + 0x55;
    }
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0x34))(param_1);
  }
  FUN_0c3820fc(iVar6,iVar4,piVar1);
  iVar6 = param_1[0x18];
  if (*(code **)(*param_1 + 0x34) == (code *)0xc388d41) {
    if ((int)((uint)*(byte *)(param_1 + 0x15) << 0x1f) < 0) {
      iVar4 = param_1[0x17];
    }
    else {
      iVar4 = (int)param_1 + 0x55;
    }
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0x34))(param_1);
  }
  FUN_0c3820fc(iVar6,iVar4,piVar2);
  if ((*(char *)((int)param_1 + 0x12) == '\0') && (param_1[0xd] != 0)) {
    iVar6 = piVar1[1];
    iVar4 = piVar1[2];
    param_1[0x12] = *piVar1;
    param_1[0x13] = iVar6;
    param_1[0x14] = iVar4;
    piVar1[2] = param_1[6];
    piVar2 = (int *)param_1[0xd];
    pcVar9 = *(code **)(*piVar2 + 8);
    if (*(code **)(*param_1 + 0x2c) == (code *)0xc388d31) {
      uVar5 = (uint)*(ushort *)(param_1 + 5);
    }
    else {
      uVar5 = (**(code **)(*param_1 + 0x2c))(param_1);
    }
    (*pcVar9)(piVar2,uVar5,piVar1);
  }
  iVar6 = piVar1[1];
  iVar4 = piVar1[2];
  param_1[0x12] = *piVar1;
  param_1[0x13] = iVar6;
  param_1[0x14] = iVar4;
  return;
}


