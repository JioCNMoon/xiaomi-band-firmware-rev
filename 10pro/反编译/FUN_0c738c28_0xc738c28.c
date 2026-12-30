// FUN_0c738c28 @ 0xc738c28  (thumb)

void FUN_0c738c28(int param_1,int param_2,undefined1 *param_3,int param_4)

{
  byte *pbVar1;
  undefined2 uVar2;
  bool bVar3;
  byte bVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  char cVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  
  puVar5 = (undefined2 *)ctrl_data_init(0xc);
  bVar3 = true;
  *puVar5 = (short)param_2;
  *(undefined1 *)(puVar5 + 4) = *param_3;
  *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(param_3 + 1);
  uVar2 = *(undefined2 *)(param_3 + 5);
  *(undefined1 *)((int)puVar5 + 9) = 1;
  puVar5[3] = uVar2;
  puVar5[5] = (short)param_4;
  if (param_4 == 0) {
    if (param_2 == 0x2027) {
      puVar7 = (undefined1 *)ctrl_data_init(8);
      *puVar7 = *param_3;
      *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(param_3 + 1);
      *(undefined2 *)(puVar7 + 5) = *(undefined2 *)(param_3 + 5);
      puVar7[7] = 1;
      uVar8 = FUN_0c72db64(puVar7,0,0x899204e);
      FUN_0c72dba8(param_1,uVar8);
LAB_0c738d90:
      bVar11 = 2;
      bVar3 = false;
      bVar4 = 0xfd;
    }
    else {
      if (param_2 == 0x2028) goto LAB_0c738d52;
      if (param_2 != 0x2012) goto LAB_0c738cae;
LAB_0c738c82:
      bVar11 = 1;
      bVar4 = 0xfe;
    }
  }
  else {
    if (param_2 != 0x2027) {
      if (param_2 != 0x2028) {
        if (param_2 != 0x2011) goto LAB_0c738cae;
        goto LAB_0c738c82;
      }
      goto LAB_0c738d90;
    }
LAB_0c738d52:
    bVar11 = 2;
    bVar4 = 0xfd;
  }
  for (iVar12 = *(int *)(param_1 + 0x50); iVar12 != 0; iVar12 = *(int *)(iVar12 + -8)) {
    iVar6 = FUN_0c73f378(iVar12,puVar5 + 1);
    if ((iVar6 != 0) && (bVar10 = *(byte *)(iVar12 + 8), (bVar11 & bVar10) != 0)) {
      if (bVar3) {
        *(byte *)(iVar12 + 8) = bVar10 & bVar4;
        if ((bVar10 & bVar4 & 3) == 0) {
          FUN_0c72ad28(param_1 + 0x50,iVar12);
          status_init(iVar12 + -8);
        }
        FUN_0c733cd8(param_1,puVar5 + 1,0,bVar11);
        if (((bVar10 & 0x10) != 0) && (bVar11 == 2)) {
          iVar6 = *(int *)(param_1 + 0x50);
          iVar12 = 0;
          if (iVar6 != 0) {
LAB_0c738d00:
            cVar9 = '\0';
            do {
              pbVar1 = (byte *)(iVar6 + 8);
              iVar6 = *(int *)(iVar6 + -8);
              if ((int)((uint)*pbVar1 << 0x1e) < 0) {
                cVar9 = cVar9 + '\x01';
              }
            } while (iVar6 != 0);
            if (cVar9 != '\0') {
              puVar7 = (undefined1 *)ctrl_data_init(1);
              *puVar7 = 1;
              uVar8 = FUN_0c72db64(puVar7,0,0x887a02d);
              FUN_0c72dba8(param_1,uVar8);
            }
            if (iVar12 != 0) {
              bVar10 = *(byte *)(iVar12 + 8);
LAB_0c738d48:
              *(byte *)(iVar12 + 8) = bVar10 & 0xef;
            }
          }
        }
      }
      else if ((bVar10 & 0x10) != 0) {
        if ((bVar11 != 2) || (iVar6 = *(int *)(param_1 + 0x50), iVar6 == 0)) goto LAB_0c738d48;
        goto LAB_0c738d00;
      }
      break;
    }
  }
LAB_0c738cae:
  FUN_0c736ae4(0,0,puVar5,0xc,0x7e);
  return;
}


