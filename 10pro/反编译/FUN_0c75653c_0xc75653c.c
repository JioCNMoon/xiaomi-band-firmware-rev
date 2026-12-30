// FUN_0c75653c @ 0xc75653c  (thumb)

void FUN_0c75653c(undefined4 param_1,int param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  undefined1 uVar7;
  code *pcVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uStack_28;
  undefined2 uStack_24;
  byte bStack_22;
  undefined1 uStack_21;
  
  iVar2 = iRam2013c2e0;
  if (param_2 == 0x15) {
    if (*param_3 == 0) {
      pcVar8 = pcRam2013c1f0;
      if (pcRam2013c1f0 != (code *)0x0) {
LAB_0c756634:
        (*pcVar8)();
        return;
      }
    }
    else {
      pcVar8 = pcRam2013c1ec;
      if (pcRam2013c1ec != (code *)0x0) goto LAB_0c756634;
    }
  }
  else if (param_2 == 0x16) {
    if (iRam2013c2e0 != 0) {
      iVar3 = FUN_0c73f5c4(iRam2013c2e0,0,6);
      if ((iVar3 == 0) && (iVar3 = FUN_0c130b48(iVar2,param_3 + 3,6), iVar3 != 0)) {
        return;
      }
      uVar11 = (uint)*(byte *)(iVar2 + 6);
      if (uVar11 != 0) {
        uVar9 = (uint)param_3[0x17];
        if (uVar9 == 0) {
          return;
        }
        if (uVar9 < uVar11) {
          return;
        }
        if ((int)(uVar9 - uVar11) < 0) {
          return;
        }
        uVar12 = 0;
        do {
          pbVar6 = param_3 + uVar12 + 0x17;
          pbVar10 = (byte *)(iVar2 + 6);
          while( true ) {
            pbVar10 = pbVar10 + 1;
            pbVar6 = pbVar6 + 1;
            if (*pbVar6 != *pbVar10) break;
            if ((byte *)(iVar2 + 7 + (uVar11 - 1 & 0xffff)) == pbVar10) goto LAB_0c756596;
          }
          uVar12 = uVar12 + 1;
          if ((int)(uVar9 - uVar11) < (int)(uVar12 & 0xffff)) {
            return;
          }
        } while( true );
      }
    }
LAB_0c756596:
    uStack_28 = *(undefined4 *)(param_3 + 3);
    uStack_24 = *(undefined2 *)(param_3 + 7);
    bStack_22 = param_3[2];
    uStack_21 = 1;
    puVar4 = (undefined4 *)FUN_0c754fd0(&uStack_28);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)FUN_0c753714(&uStack_28);
      if (puVar4 == (undefined4 *)0x0) {
        return;
      }
      puVar4[2] = puVar4[2] | 0x100;
    }
    if (pcRam2013c16c != (code *)0x0) {
      puVar5 = (undefined4 *)ctrl_data_init(param_3[0x17] + 0xc);
      *puVar5 = *puVar4;
      *(undefined2 *)(puVar5 + 1) = *(undefined2 *)(puVar4 + 1);
      bVar1 = *(byte *)((int)puVar4 + 7);
      if (*(char *)((int)puVar4 + 7) < '\0') {
        if ((bVar1 & 2) == 0) {
          uVar7 = 1;
        }
        else {
          uVar7 = 2;
        }
      }
      else if (bVar1 == 2) {
        uVar7 = 0;
      }
      else if (bVar1 == 3) {
        uVar7 = 2;
      }
      else {
        uVar7 = 1;
      }
      *(undefined1 *)((int)puVar5 + 6) = uVar7;
      *(undefined1 *)(puVar5 + 2) = *(undefined1 *)((int)puVar4 + 6);
      *(byte *)((int)puVar5 + 7) = param_3[0xd];
      uVar11 = *param_3 - 0x12 & 0xff;
      if (uVar11 < 10) {
        uVar7 = *(undefined1 *)(uVar11 + 0x2cda02c4);
      }
      else {
        uVar7 = 3;
      }
      *(undefined1 *)((int)puVar5 + 9) = uVar7;
      bVar1 = param_3[0x17];
      *(byte *)((int)puVar5 + 10) = bVar1;
      if (bVar1 != 0) {
        func_0x0c4c8db0((int)puVar5 + 0xb,param_3 + 0x18);
      }
      (*pcRam2013c16c)(puVar5);
      status_init(puVar5);
      return;
    }
  }
  else if (param_2 == 4) {
    if (*param_3 == 0) {
      pcVar8 = pcRam2013c174;
      if (pcRam2013c174 == (code *)0x0) {
        return;
      }
    }
    else {
      pcVar8 = pcRam2013c170;
      if (pcRam2013c170 == (code *)0x0) {
        return;
      }
    }
    (*pcVar8)();
  }
  return;
}


