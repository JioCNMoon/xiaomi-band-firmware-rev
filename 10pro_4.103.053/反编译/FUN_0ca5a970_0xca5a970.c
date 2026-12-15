// FUN_0ca5a970 @ 0xca5a970  (thumb)

uint * FUN_0ca5a970(int param_1,short *param_2,uint param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  uint *puVar3;
  uint *puVar4;
  int extraout_r1;
  char cVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  int unaff_r11;
  undefined1 *puVar11;
  bool bVar12;
  int aiStack_88 [3];
  uint *puStack_7c;
  uint uStack_50;
  
  if ((*param_2 != 1) || (param_3 < 2)) {
    return (uint *)0xfffffff7;
  }
  if (*(char *)(param_1 + 1) != '\x01') {
    if (*(char *)(param_1 + 1) == '\x02') {
      iVar7 = *(int *)(param_1 + 4);
      func_0x0cbbb388(iVar7 + 0x110,param_2,0x6e);
      *(undefined1 *)(iVar7 + 0x37) = 4;
      return (uint *)0x0;
    }
    return (uint *)0xfffffff7;
  }
  if ((int)((uint)*(byte *)(*(int *)(param_1 + 4) + 0x30) << 0x19) < 0) {
    return (uint *)0xffffff96;
  }
  puVar9 = *(uint **)(param_1 + 4);
  if (*(byte *)((int)puVar9 + 0x37) - 3 < 2) {
    return (uint *)0xffffff96;
  }
  if ((char)param_2[1] == '\0') {
    uVar10 = 2;
    param_2 = (short *)((int)param_2 + 3);
  }
  else {
    uVar10 = 1;
    param_2 = param_2 + 1;
  }
  uVar6 = *(uint *)(iRam200b8060 + 0x34);
  bVar12 = uRam200ee840 == 0x7fffffff;
  puVar11 = (undefined1 *)0x1;
  while( true ) {
    if ((bVar12) && (bVar12 = (bool)hasExclusiveAccess(0x200ee840), bVar12)) {
      uRam200ee840 = uVar6;
    }
    if (((bVar12) || (iVar7 = FUN_0ca67ca8(0x200ee840), -1 < iVar7)) ||
       ((iVar7 != -4 && (iVar7 != -0x7d)))) break;
    uVar6 = *(uint *)(iRam200b8060 + 0x34);
    bVar12 = uRam200ee840 == 0x7fffffff;
  }
  puVar8 = (uint *)0x0;
  do {
    do {
      puVar8 = (uint *)FUN_0ca58fbc(puVar8);
      if (puVar8 == (uint *)0x0) {
        ExclusiveAccess(0x200ee840);
        if (uRam200ee840 == (uRam200ee840 & 0x7fffffff)) {
          uRam200ee840 = 0x7fffffff;
        }
        else {
          FUN_0ca67ffc(0x200ee840);
        }
        puVar9 = (uint *)FUN_0ca29c4c(param_2,aiStack_88,1);
        if (-1 < (int)puVar9) {
          puVar9 = (uint *)0xffffff91;
        }
        return puVar9;
      }
    } while ((puVar9 == puVar8) || (uVar6 = (uint)*(byte *)((int)puVar8 + 0x36), uVar6 == 0));
    if (1 < uVar6 - 1) {
      iVar7 = FUN_0ca3dfe4(0x2ccfe0b4,0x11e,0x2cbbc434);
      ExclusiveAccess(0x200ee840);
      bVar12 = uRam200ee840 != (uRam200ee840 & 0x7fffffff);
      if (!bVar12) {
        uRam200ee840 = 0x7fffffff;
        iVar7 = 0;
      }
      if (bVar12 || iVar7 != 0) {
        FUN_0ca67ffc(0x200ee840);
      }
      return (uint *)0xffffffea;
    }
  } while ((((*(char *)((int)puVar8 + 0x37) != '\x02') || (uVar6 != uVar10)) ||
           (*(char *)((int)puVar8 + 0x35) != '\x01')) ||
          (iVar7 = FUN_0ca4eea8(puVar8 + 0x1e,param_2,0x6b), iVar7 != 0));
  uVar10 = puVar9[0xc];
  puVar9[0x39] = uRam20134160;
  uRam20134160 = uRam20134160 + 1 & ~((int)(uRam20134160 + 1) >> 0x1f);
  if ((*(char *)((int)puVar8 + 0x37) == '\x02') &&
     ((byte)puVar8[0x7e] < *(byte *)((int)puVar8 + 0x1f9))) {
    puVar3 = (uint *)FUN_0ca59140(puVar8,puVar9,aiStack_88);
    puVar4 = puVar3;
    if (-1 < (int)puVar3) {
      uVar10 = -((int)((uint)(byte)uVar10 << 0x1c) >> 0x1f);
      puVar4 = (uint *)FUN_0ca597a4(puVar9,aiStack_88[0],uVar10);
      if (-1 < (int)puVar4) {
        uVar6 = puVar9[0x1a];
        if (uVar6 == 0) {
          uVar2 = FUN_0ca3dfe4(0x2ccfe0b4,0x6f);
          *(undefined2 *)((int)puVar8 + 2) = uVar2;
          bVar12 = (bool)hasExclusiveAccess(0x4b);
          if (bVar12) {
            uRam0000004b = uVar6;
          }
          *puVar8 = uVar6;
          puVar8[1] = (uint)puVar8;
          puVar8[2] = (uint)puVar4;
          *(short *)(extraout_r1 + 4) = (short)aiStack_88;
          *(char *)(puVar4 + 0x7e) = (char)uVar6 + -1;
          uVar1 = *puVar11;
          *(undefined1 *)((int)puVar9 + 1) = 1;
          *(undefined1 *)puVar9 = uVar1;
          uVar6 = *(uint *)(puVar11 + 8);
          puVar9[1] = uVar10;
          puVar9[2] = uVar6;
          if ((((unaff_r11 == 0) || (*(int *)(uVar10 + 0xec) == 0)) ||
              (puStack_7c = (uint *)FUN_0ca5a228(), puStack_7c == (uint *)0x0)) &&
             (puStack_7c = (uint *)(uStack_50 & 0x800), puStack_7c != (uint *)0x0)) {
            puStack_7c = (uint *)FUN_0ca59b48(uVar10);
          }
          ExclusiveAccess(puVar8);
          if (*puVar8 == (*puVar8 & 0x7fffffff)) {
            *puVar8 = 0x7fffffff;
          }
          else {
            FUN_0ca67ffc(0x200ee840);
          }
          return puStack_7c;
        }
        *(undefined1 *)((int)puVar9 + 0x37) = 3;
        puVar4 = (uint *)FUN_0ca596dc(puVar9,aiStack_88[0],uVar10);
        if (-1 < (int)puVar4) {
          if (puVar9[0x12] != 0) {
            cVar5 = (char)puVar8[0x7e] + '\x01';
            *(char *)(puVar8 + 0x7e) = cVar5;
            if (cVar5 != '\0') {
              *(undefined4 *)(aiStack_88[0] + 0x1f8) = 0;
              puVar3 = (uint *)puVar8[0x80];
              uVar10 = aiStack_88[0] + 0x1f8;
              *(uint **)(aiStack_88[0] + 0x1fc) = puVar3;
              if (puVar8[0x7f] == 0) goto LAB_0ca5b5e8;
              *puVar3 = uVar10;
              while( true ) {
                puVar8[0x80] = uVar10;
                FUN_0ca5ab74(puVar8,1);
                puVar3 = puVar8 + 0x60;
                if (0 < (int)*puVar3) break;
                uVar10 = *puVar3;
                if (-1 < (int)(puVar8[0x61] << 0x1d)) {
                  if (-1 < (int)uVar10) {
                    if (uVar10 == 0x7fffffff) break;
                    ExclusiveAccess(puVar3);
                    uVar6 = *puVar3;
                    if (uVar6 == uVar10) {
                      *puVar3 = uVar10 + 1;
                      puVar8 = (uint *)0x0;
                    }
                    if (uVar6 == uVar10 && puVar8 == (uint *)0x0) break;
                  }
                  puVar3 = (uint *)FUN_0ca67ffc();
                  break;
                }
                FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
LAB_0ca5b5e8:
                puVar8[0x7f] = uVar10;
              }
              *(undefined1 *)((int)puVar9 + 0x37) = 4;
              goto LAB_0ca5b4d2;
            }
            FUN_0ca3dfe4(0x2ccfe0b4,0x82);
          }
          FUN_0ca3dfe4(0x2ccfe0b4,0x7d);
        }
        FUN_0ca265b8(puVar9 + 0x16);
        puVar9[0x1a] = 0;
      }
      FUN_0ca595b0(aiStack_88[0]);
      cVar5 = *(char *)((int)puVar9 + 0x36);
      if (cVar5 != '\0') {
        cVar5 = '\x01';
      }
      *(char *)((int)puVar9 + 0x37) = cVar5;
      puVar3 = (uint *)FUN_0ca590a0(aiStack_88[0]);
    }
  }
  else {
    puVar4 = (uint *)0xffffff91;
    puVar3 = (uint *)0x0;
  }
LAB_0ca5b4d2:
  ExclusiveAccess(0x200ee840);
  bVar12 = uRam200ee840 == (uRam200ee840 & 0x7fffffff);
  if (bVar12) {
    uRam200ee840 = 0x7fffffff;
    puVar3 = (uint *)0x0;
  }
  if (!bVar12 || puVar3 != (uint *)0x0) {
    FUN_0ca67ffc(0x200ee840);
  }
  return puVar4;
}


