// FUN_0c7392bc @ 0xc7392bc  (thumb)

void FUN_0c7392bc(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  byte bVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  byte bVar12;
  undefined4 uVar13;
  
  iVar1 = FUN_0c7358a4(0);
  if ((iVar1 == 0) || (*(char *)(iVar1 + 0x11a) == '\0')) {
    return;
  }
  for (puVar9 = *(undefined4 **)(iVar1 + 0x50); puVar9 != (undefined4 *)0x0;
      puVar9 = (undefined4 *)puVar9[-2]) {
    iVar2 = FUN_0c73f378(puVar9,param_1);
    if ((iVar2 != 0) && (bVar12 = *(byte *)(puVar9 + 2), bVar12 != 0)) {
      if ((bVar12 & 2) != 0) {
        puVar5 = (undefined2 *)ctrl_data_init(0xc);
        *puVar5 = 0x2027;
        uVar7 = param_1[1];
        *(undefined4 *)(puVar5 + 1) = *param_1;
        *(undefined4 *)(puVar5 + 3) = uVar7;
        puVar5[5] = 0;
        FUN_0c736ae4(0,0,puVar5,0xc,0x7e);
        return;
      }
      *(byte *)(puVar9 + 2) = bVar12 | 2;
      if (param_4 != 0) {
        pbVar3 = (byte *)ctrl_data_init(1);
        *pbVar3 = bVar12 & 2;
        uVar7 = FUN_0c72db64(pbVar3,bVar12 & 2,0x887a02d);
        FUN_0c72dba8(iVar1,uVar7);
      }
      puVar8 = *(undefined4 **)(iVar1 + 0x50);
      bVar12 = *(byte *)(iVar1 + 0x11a);
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c739374;
      goto LAB_0c739356;
    }
  }
  if (param_4 == 0) {
    puVar8 = *(undefined4 **)(iVar1 + 0x50);
    bVar12 = *(byte *)(iVar1 + 0x11a);
  }
  else {
    puVar4 = (undefined1 *)ctrl_data_init(1);
    *puVar4 = 0;
    uVar7 = FUN_0c72db64(puVar4,0,0x887a02d);
    FUN_0c72dba8(iVar1,uVar7);
    puVar8 = *(undefined4 **)(iVar1 + 0x50);
    bVar12 = *(byte *)(iVar1 + 0x11a);
  }
  puVar9 = (undefined4 *)0x0;
  if (puVar8 != (undefined4 *)0x0) {
LAB_0c739356:
    bVar6 = 0;
    puVar10 = puVar8;
    do {
      pbVar3 = (byte *)(puVar10 + 2);
      puVar10 = (undefined4 *)puVar10[-2];
      if ((int)((uint)*pbVar3 << 0x1e) < 0) {
        bVar6 = bVar6 + 1;
      }
    } while (puVar10 != (undefined4 *)0x0);
    if (bVar12 <= bVar6) {
      do {
        if ((int)((uint)*(byte *)(puVar8 + 2) << 0x1e) < 0) {
          puVar4 = (undefined1 *)ctrl_data_init(7);
          *puVar4 = *(undefined1 *)((int)puVar8 + 6);
          *(undefined4 *)(puVar4 + 1) = *puVar8;
          *(undefined2 *)(puVar4 + 5) = *(undefined2 *)(puVar8 + 1);
          uVar7 = FUN_0c72db64(puVar4,0,0x8972028);
          FUN_0c72dba8(iVar1,uVar7);
          break;
        }
        puVar8 = (undefined4 *)puVar8[-2];
      } while (puVar8 != (undefined4 *)0x0);
    }
    if (puVar9 != (undefined4 *)0x0) goto LAB_0c739374;
  }
  puVar9 = (undefined4 *)FUN_0c72ac14(9);
  FUN_0c72ac34(iVar1 + 0x50,puVar9);
  uVar7 = param_1[1];
  *puVar9 = *param_1;
  puVar9[1] = uVar7;
  *(byte *)(puVar9 + 2) = *(byte *)(puVar9 + 2) | 2;
LAB_0c739374:
  bVar12 = *(byte *)((int)param_1 + 6);
  if (1 < bVar12) {
    bVar12 = bVar12 - 2;
  }
  pbVar3 = (byte *)ctrl_data_init(0x27);
  *pbVar3 = bVar12;
  *(undefined4 *)(pbVar3 + 1) = *param_1;
  *(undefined2 *)(pbVar3 + 5) = *(undefined2 *)(param_1 + 1);
  uVar13 = param_2[1];
  uVar7 = param_2[2];
  uVar11 = param_2[3];
  *(undefined4 *)(pbVar3 + 7) = *param_2;
  *(undefined4 *)(pbVar3 + 0xb) = uVar13;
  *(undefined4 *)(pbVar3 + 0xf) = uVar7;
  *(undefined4 *)(pbVar3 + 0x13) = uVar11;
  uVar13 = param_3[1];
  uVar11 = param_3[2];
  uVar7 = param_3[3];
  *(undefined4 *)(pbVar3 + 0x17) = *param_3;
  *(undefined4 *)(pbVar3 + 0x1b) = uVar13;
  *(undefined4 *)(pbVar3 + 0x1f) = uVar11;
  *(undefined4 *)(pbVar3 + 0x23) = uVar7;
  iVar2 = FUN_0c73f5c4(param_3,0,0x10);
  if (iVar2 == 0) {
    *(byte *)(puVar9 + 2) = *(byte *)(puVar9 + 2) | 8;
  }
  uVar7 = FUN_0c72db64(pbVar3,0,0x8a8a027);
  FUN_0c72dba8(iVar1,uVar7);
  if (param_4 != 0) {
    *(byte *)(puVar9 + 2) = *(byte *)(puVar9 + 2) | 0x10;
  }
  FUN_0c733cd8(iVar1,param_1,1,2);
  return;
}


