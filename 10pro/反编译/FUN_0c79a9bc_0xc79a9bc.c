// FUN_0c79a9bc @ 0xc79a9bc  (thumb)

void FUN_0c79a9bc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  undefined4 *puVar7;
  int iVar8;
  code *pcVar9;
  
  puVar7 = (undefined4 *)param_1[0xe];
  if (param_1[0xf] - (int)puVar7 != 8) {
    return;
  }
  if (param_1[0xd] == 0) {
    return;
  }
  if (puVar7 == (undefined4 *)param_1[0xf]) goto LAB_0c79ac2a;
  piVar1 = (int *)(**(code **)(*(int *)*puVar7 + 0x18))();
  if ((uint)(param_1[0xf] - param_1[0xe]) < 5) goto LAB_0c79ac2a;
  piVar2 = (int *)(**(code **)(**(int **)(param_1[0xe] + 4) + 0x18))();
  switch(*(undefined1 *)((int)param_1 + 0x16)) {
  case 1:
    piVar3 = (int *)param_1[0xd];
    pcVar9 = *(code **)(*piVar3 + 0xc);
    if (*(code **)(*param_1 + 0x2c) == (code *)&UNK_0c858571) {
      uVar5 = (uint)*(ushort *)(param_1 + 5);
    }
    else {
      uVar5 = (**(code **)(*param_1 + 0x2c))(param_1);
    }
    (*pcVar9)(piVar3,uVar5,piVar2);
    cVar6 = (char)*piVar2;
    *(char *)piVar1 = cVar6;
    break;
  case 2:
    piVar3 = (int *)param_1[0xd];
    pcVar9 = *(code **)(*piVar3 + 0xc);
    if (*(code **)(*param_1 + 0x2c) == (code *)&UNK_0c858571) {
      uVar5 = (uint)*(ushort *)(param_1 + 5);
    }
    else {
      uVar5 = (**(code **)(*param_1 + 0x2c))(param_1);
    }
    (*pcVar9)(piVar3,uVar5,piVar1);
    cVar6 = (char)*piVar1;
    break;
  default:
LAB_0c79abac:
    cVar6 = (char)*piVar1;
    break;
  case 4:
    piVar3 = (int *)param_1[0xd];
    pcVar9 = *(code **)(*piVar3 + 0xc);
    if (*(code **)(*param_1 + 0x2c) == (code *)&UNK_0c858571) {
      uVar5 = (uint)*(ushort *)(param_1 + 5);
    }
    else {
      uVar5 = (**(code **)(*param_1 + 0x2c))(param_1);
    }
    (*pcVar9)(piVar3,uVar5,piVar1);
    iVar8 = piVar1[1];
    iVar4 = piVar1[2];
    *piVar2 = *piVar1;
    piVar2[1] = iVar8;
    piVar2[2] = iVar4;
    cVar6 = (char)*piVar1;
    if ((char)param_1[10] != cVar6) goto code_r0x0c79ab68;
code_r0x0c79ab04:
    if (cVar6 == '\0') {
      piVar2[1] = (int)((float)piVar1[1] + (float)param_1[0xb]);
      goto LAB_0c79abac;
    }
    if (cVar6 == '\x01') {
      *(char *)((int)piVar2 + 7) = *(char *)((int)piVar1 + 7) + *(char *)((int)param_1 + 0x2f);
      *(char *)(piVar2 + 1) = (char)piVar1[1] + (char)param_1[0xb];
      *(char *)((int)piVar2 + 5) = *(char *)((int)piVar1 + 5) + *(char *)((int)param_1 + 0x2d);
      *(char *)((int)piVar2 + 6) = *(char *)((int)piVar1 + 6) + *(char *)((int)param_1 + 0x2e);
      cVar6 = (char)*piVar1;
    }
    break;
  case 5:
    cVar6 = (char)*piVar1;
    *(char *)piVar2 = cVar6;
    if ((char)param_1[10] == cVar6) goto code_r0x0c79ab04;
code_r0x0c79ab68:
    FUN_0c130d20(6,0x2cc875a8,0x2cc87598,0x2cc98ea4,param_4);
    cVar6 = (char)*piVar1;
    break;
  case 6:
    cVar6 = (char)*piVar2;
    *(char *)piVar1 = cVar6;
    if ((char)param_1[10] != cVar6) goto code_r0x0c79ab68;
    if (cVar6 == '\0') {
      piVar1[1] = (int)((float)piVar2[1] - (float)param_1[0xb]);
    }
    else if (cVar6 == '\x01') {
      *(char *)((int)piVar1 + 7) = *(char *)((int)piVar2 + 7) - *(char *)((int)param_1 + 0x2f);
      *(char *)(piVar1 + 1) = (char)piVar2[1] - (char)param_1[0xb];
      *(char *)((int)piVar1 + 5) = *(char *)((int)piVar2 + 5) - *(char *)((int)param_1 + 0x2d);
      *(char *)((int)piVar1 + 6) = *(char *)((int)piVar2 + 6) - *(char *)((int)param_1 + 0x2e);
    }
  }
  *(char *)piVar2 = cVar6;
  if (param_1[8] != 0) {
    if ((uint)(param_1[0xf] - param_1[0xe]) < 5) {
LAB_0c79ac2a:
                    /* WARNING: Does not return */
      pcVar9 = (code *)software_udf(0xff,0xc79ac2e);
      (*pcVar9)();
    }
    piVar3 = *(int **)(param_1[0xe] + 4);
    (**(code **)(*piVar3 + 0x14))(piVar3,*(undefined4 *)(param_1[8] + 0x18));
  }
  iVar8 = param_1[0x18];
  if (*(code **)(*param_1 + 0x34) == (code *)&UNK_0c858581) {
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
  FUN_0c792dec(iVar8,iVar4,piVar1);
  iVar8 = param_1[0x18];
  if (*(code **)(*param_1 + 0x34) == (code *)&UNK_0c858581) {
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
  FUN_0c792dec(iVar8,iVar4,piVar2);
  if ((*(char *)((int)param_1 + 0x12) == '\0') && (param_1[0xd] != 0)) {
    iVar8 = piVar1[1];
    iVar4 = piVar1[2];
    param_1[0x12] = *piVar1;
    param_1[0x13] = iVar8;
    param_1[0x14] = iVar4;
    piVar1[2] = param_1[6];
    piVar2 = (int *)param_1[0xd];
    pcVar9 = *(code **)(*piVar2 + 8);
    if (*(code **)(*param_1 + 0x2c) == (code *)&UNK_0c858571) {
      uVar5 = (uint)*(ushort *)(param_1 + 5);
    }
    else {
      uVar5 = (**(code **)(*param_1 + 0x2c))(param_1);
    }
    (*pcVar9)(piVar2,uVar5,piVar1);
  }
  iVar8 = piVar1[1];
  iVar4 = piVar1[2];
  param_1[0x12] = *piVar1;
  param_1[0x13] = iVar8;
  param_1[0x14] = iVar4;
  return;
}


