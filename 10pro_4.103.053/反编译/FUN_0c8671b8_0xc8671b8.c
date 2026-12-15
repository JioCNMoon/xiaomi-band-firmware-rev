// FUN_0c8671b8 @ 0xc8671b8  (thumb)

undefined4
FUN_0c8671b8(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,int param_6
            ,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined8 uVar11;
  
  for (piVar7 = (int *)*param_1; param_1 != piVar7; piVar7 = (int *)*piVar7) {
    if (param_6 == piVar7[3] && param_5 == piVar7[2]) {
      return 0xffffffff;
    }
  }
  uVar11 = ps_record_2(1,0x38);
  iVar3 = (int)((ulonglong)uVar11 >> 0x20);
  puVar1 = (undefined4 *)uVar11;
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  puVar1[2] = param_5;
  puVar1[3] = param_6;
  puVar1[0xb] = param_7;
  *(char *)(puVar1 + 4) = (char)param_2;
  puVar1[0xc] = param_8;
  switch(param_2) {
  case 0:
  case 9:
    iVar5 = *param_3;
    puVar1[5] = iVar5;
    uVar11 = ps_record_2(iVar5,0x28);
    iVar3 = (int)((ulonglong)uVar11 >> 0x20);
    puVar8 = (undefined4 *)uVar11;
    puVar1[6] = puVar8;
    if (puVar8 == (undefined4 *)0x0) goto LAB_0c8673ce;
    if (0 < iVar5) {
      puVar9 = (undefined4 *)param_3[1];
      uVar2 = *puVar9;
      uVar4 = puVar9[1];
      uVar6 = puVar9[2];
      puVar8[8] = 0xfffff060;
      *puVar8 = uVar2;
      puVar8[1] = uVar4;
      puVar8[2] = uVar6;
      if (iVar5 != 1) {
        iVar5 = 0x28;
        iVar3 = 0xc;
        iVar10 = 1;
        while( true ) {
          puVar9 = (undefined4 *)((int)puVar9 + iVar3);
          puVar8 = (undefined4 *)(puVar1[6] + iVar5);
          uVar2 = puVar9[1];
          uVar4 = puVar9[2];
          *puVar8 = *puVar9;
          puVar8[1] = uVar2;
          puVar8[2] = uVar4;
          iVar10 = iVar10 + 1;
          *(undefined4 *)(puVar1[6] + iVar5 + 0x20) = 0xfffff060;
          iVar3 = iVar3 + 0xc;
          iVar5 = iVar5 + 0x28;
          if ((int)puVar1[5] <= iVar10) break;
          puVar9 = (undefined4 *)param_3[1];
        }
      }
    }
    break;
  case 1:
  case 10:
    iVar5 = *param_3;
    puVar1[5] = iVar5;
    uVar11 = ps_record_2(iVar5,0x10);
    iVar3 = (int)((ulonglong)uVar11 >> 0x20);
    puVar8 = (undefined4 *)uVar11;
    puVar1[6] = puVar8;
    if (puVar8 == (undefined4 *)0x0) goto LAB_0c8673ce;
    if (0 < iVar5) {
      puVar9 = (undefined4 *)param_3[1];
      uVar2 = *puVar9;
      uVar4 = puVar9[1];
      uVar6 = puVar9[2];
      puVar8[3] = 0xfffff060;
      *puVar8 = uVar2;
      puVar8[1] = uVar4;
      puVar8[2] = uVar6;
      if (iVar5 != 1) {
        iVar3 = 1;
        while( true ) {
          puVar9 = puVar9 + iVar3 * 8;
          puVar8 = (undefined4 *)(puVar1[6] + iVar3 * 0x10);
          uVar2 = puVar9[1];
          uVar4 = puVar9[2];
          *puVar8 = *puVar9;
          puVar8[1] = uVar2;
          puVar8[2] = uVar4;
          *(undefined4 *)(puVar1[6] + iVar3 * 0x10 + 0xc) = 0xfffff060;
          iVar3 = iVar3 + 1;
          if ((int)puVar1[5] <= iVar3) break;
          puVar9 = (undefined4 *)param_3[1];
        }
      }
    }
    break;
  case 2:
  case 3:
  case 4:
  case 5:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
    iVar5 = *param_3;
    puVar1[5] = iVar5;
    uVar11 = ps_record_2(iVar5,0x10);
    iVar3 = (int)((ulonglong)uVar11 >> 0x20);
    puVar8 = (undefined4 *)uVar11;
    puVar1[6] = puVar8;
    if (puVar8 == (undefined4 *)0x0) goto LAB_0c8673ce;
    if (0 < iVar5) {
      puVar9 = (undefined4 *)param_3[1];
      uVar2 = *puVar9;
      uVar4 = puVar9[1];
      uVar6 = puVar9[2];
      puVar8[3] = 0xfffff060;
      *puVar8 = uVar2;
      puVar8[1] = uVar4;
      puVar8[2] = uVar6;
      if (iVar5 != 1) {
        iVar5 = 0xc;
        iVar3 = 1;
        while( true ) {
          puVar9 = (undefined4 *)((int)puVar9 + iVar5);
          puVar8 = (undefined4 *)(puVar1[6] + iVar3 * 0x10);
          uVar2 = puVar9[1];
          uVar4 = puVar9[2];
          *puVar8 = *puVar9;
          puVar8[1] = uVar2;
          puVar8[2] = uVar4;
          iVar5 = iVar5 + 0xc;
          *(undefined4 *)(puVar1[6] + iVar3 * 0x10 + 0xc) = 0xfffff060;
          iVar3 = iVar3 + 1;
          if ((int)puVar1[5] <= iVar3) break;
          puVar9 = (undefined4 *)param_3[1];
        }
      }
    }
    break;
  case 6:
  case 0xf:
    iVar3 = param_3[1];
    iVar5 = param_3[2];
    puVar1[5] = *param_3;
    puVar1[6] = iVar3;
    puVar1[7] = iVar5;
    puVar1[8] = 0xfffff060;
    puVar1[9] = 0;
    break;
  default:
    goto LAB_0c8673ce;
  }
  iVar3 = FUN_0ca57fd4(0x60);
  puVar1[0xd] = iVar3;
  if (iVar3 != 0) {
    FUN_0c2809d0(param_1[0xb]);
    *(undefined4 **)puVar1[0xd] = puVar1;
    FUN_0c280bc0(puVar1[0xd],&UNK_0c86898d,2000,0,0,0);
    puVar8 = (undefined4 *)param_1[1];
    *puVar1 = param_1;
    puVar1[1] = puVar8;
    *puVar8 = puVar1;
    param_1[1] = (int)puVar1;
    return 0;
  }
LAB_0c8673ce:
  FUN_0ca57f88(puVar1,iVar3);
  return 0xffffffff;
}


