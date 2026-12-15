// FUN_0ca5a88c @ 0xca5a88c  (thumb)

uint * FUN_0ca5a88c(char *param_1,int param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int extraout_r1;
  char cVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  int unaff_r11;
  undefined1 *in_r12;
  bool bVar13;
  undefined8 uVar14;
  int aiStack_90 [3];
  uint *puStack_84;
  uint uStack_58;
  
  if (*param_1 == '\x01') {
    if (param_1[1] == '\x01') {
      iVar9 = *(int *)(param_1 + 4);
      if ((param_2 << 0x1f < 0) && (*(int *)(iVar9 + 0x48) != 0)) {
        FUN_0ca265b8(iVar9 + 0x38);
        *(undefined4 *)(iVar9 + 0x48) = 0;
      }
      if ((param_2 << 0x1e < 0) && (*(int *)(iVar9 + 0x68) != 0)) {
        FUN_0ca265b8(iVar9 + 0x58);
        *(undefined4 *)(iVar9 + 0x68) = 0;
      }
      puVar3 = (uint *)0x0;
    }
    else if (param_1[1] == '\x02') {
      puVar3 = (uint *)0xffffffa1;
    }
    else {
      puVar3 = (uint *)0xfffffff7;
    }
    return puVar3;
  }
  iVar7 = 0;
  uVar14 = FUN_0ca3dfe4(0x2ccfe048,0x493);
  iVar11 = (int)((ulonglong)uVar14 >> 0x20);
  iVar9 = (int)uVar14;
  if (iVar7 != 1) {
    if (iVar7 == 2) {
      iVar9 = *(int *)(iVar9 + 4);
      func_0x0cbbb388(iVar9 + 0x110,iVar11,0x6e);
      *(undefined1 *)(iVar9 + 0x37) = 4;
      return (uint *)0x0;
    }
    return (uint *)0xfffffff7;
  }
  if ((int)((uint)*(byte *)(*(int *)(iVar9 + 4) + 0x30) << 0x19) < 0) {
    return (uint *)0xffffff96;
  }
  puVar3 = *(uint **)(iVar9 + 4);
  if (*(byte *)((int)puVar3 + 0x37) - 3 < 2) {
    return (uint *)0xffffff96;
  }
  if (*(char *)(iVar11 + 2) == '\0') {
    uVar12 = 2;
    iVar11 = iVar11 + 3;
  }
  else {
    uVar12 = 1;
    iVar11 = iVar11 + 2;
  }
  uVar8 = *(uint *)(iRam200b8060 + 0x34);
  while( true ) {
    bVar13 = uRam200ee840 == 0x7fffffff;
    if ((bVar13) && (bVar13 = (bool)hasExclusiveAccess(0x200ee840), bVar13)) {
      uRam200ee840 = uVar8;
    }
    if (((bVar13) || (iVar9 = FUN_0ca67ca8(0x200ee840), -1 < iVar9)) ||
       ((iVar9 != -4 && (iVar9 != -0x7d)))) break;
    uVar8 = *(uint *)(iRam200b8060 + 0x34);
  }
  puVar10 = (uint *)0x0;
  do {
    do {
      puVar10 = (uint *)FUN_0ca58fbc(puVar10);
      if (puVar10 == (uint *)0x0) {
        ExclusiveAccess(0x200ee840);
        if (uRam200ee840 == (uRam200ee840 & 0x7fffffff)) {
          uRam200ee840 = 0x7fffffff;
        }
        else {
          FUN_0ca67ffc(0x200ee840);
        }
        puVar3 = (uint *)FUN_0ca29c4c(iVar11,aiStack_90,1);
        if (-1 < (int)puVar3) {
          puVar3 = (uint *)0xffffff91;
        }
        return puVar3;
      }
    } while ((puVar3 == puVar10) || (uVar8 = (uint)*(byte *)((int)puVar10 + 0x36), uVar8 == 0));
    if (1 < uVar8 - 1) {
      iVar9 = FUN_0ca3dfe4(0x2ccfe0b4,0x11e,0x2cbbc434);
      ExclusiveAccess(0x200ee840);
      bVar13 = uRam200ee840 != (uRam200ee840 & 0x7fffffff);
      if (!bVar13) {
        uRam200ee840 = 0x7fffffff;
        iVar9 = 0;
      }
      if (bVar13 || iVar9 != 0) {
        FUN_0ca67ffc(0x200ee840);
      }
      return (uint *)0xffffffea;
    }
  } while ((((*(char *)((int)puVar10 + 0x37) != '\x02') || (uVar8 != uVar12)) ||
           (*(char *)((int)puVar10 + 0x35) != '\x01')) ||
          (iVar9 = FUN_0ca4eea8(puVar10 + 0x1e,iVar11,0x6b), iVar9 != 0));
  uVar12 = puVar3[0xc];
  puVar3[0x39] = uRam20134160;
  uRam20134160 = uRam20134160 + 1 & ~((int)(uRam20134160 + 1) >> 0x1f);
  if ((*(char *)((int)puVar10 + 0x37) == '\x02') &&
     ((byte)puVar10[0x7e] < *(byte *)((int)puVar10 + 0x1f9))) {
    puVar4 = (uint *)FUN_0ca59140(puVar10,puVar3,aiStack_90);
    puVar5 = puVar4;
    if (-1 < (int)puVar4) {
      uVar12 = -((int)((uint)(byte)uVar12 << 0x1c) >> 0x1f);
      puVar5 = (uint *)FUN_0ca597a4(puVar3,aiStack_90[0],uVar12);
      if (-1 < (int)puVar5) {
        uVar8 = puVar3[0x1a];
        if (uVar8 == 0) {
          uVar2 = FUN_0ca3dfe4(0x2ccfe0b4,0x6f);
          *(undefined2 *)((int)puVar10 + 2) = uVar2;
          bVar13 = (bool)hasExclusiveAccess(0x4b);
          if (bVar13) {
            uRam0000004b = uVar8;
          }
          *puVar10 = uVar8;
          puVar10[1] = (uint)puVar10;
          puVar10[2] = (uint)puVar5;
          *(short *)(extraout_r1 + 4) = (short)aiStack_90;
          *(char *)(puVar5 + 0x7e) = (char)uVar8 + -1;
          uVar1 = *in_r12;
          *(undefined1 *)((int)puVar3 + 1) = 1;
          *(undefined1 *)puVar3 = uVar1;
          uVar8 = *(uint *)(in_r12 + 8);
          puVar3[1] = uVar12;
          puVar3[2] = uVar8;
          if ((((unaff_r11 == 0) || (*(int *)(uVar12 + 0xec) == 0)) ||
              (puStack_84 = (uint *)FUN_0ca5a228(), puStack_84 == (uint *)0x0)) &&
             (puStack_84 = (uint *)(uStack_58 & 0x800), puStack_84 != (uint *)0x0)) {
            puStack_84 = (uint *)FUN_0ca59b48(uVar12);
          }
          ExclusiveAccess(puVar10);
          if (*puVar10 == (*puVar10 & 0x7fffffff)) {
            *puVar10 = 0x7fffffff;
          }
          else {
            FUN_0ca67ffc(0x200ee840);
          }
          return puStack_84;
        }
        *(undefined1 *)((int)puVar3 + 0x37) = 3;
        puVar5 = (uint *)FUN_0ca596dc(puVar3,aiStack_90[0],uVar12);
        if (-1 < (int)puVar5) {
          if (puVar3[0x12] != 0) {
            cVar6 = (char)puVar10[0x7e] + '\x01';
            *(char *)(puVar10 + 0x7e) = cVar6;
            if (cVar6 != '\0') {
              *(undefined4 *)(aiStack_90[0] + 0x1f8) = 0;
              puVar4 = (uint *)puVar10[0x80];
              uVar12 = aiStack_90[0] + 0x1f8;
              *(uint **)(aiStack_90[0] + 0x1fc) = puVar4;
              if (puVar10[0x7f] == 0) goto LAB_0ca5b5e8;
              *puVar4 = uVar12;
              while( true ) {
                puVar10[0x80] = uVar12;
                FUN_0ca5ab74(puVar10,1);
                puVar4 = puVar10 + 0x60;
                if (0 < (int)*puVar4) break;
                uVar12 = *puVar4;
                if (-1 < (int)(puVar10[0x61] << 0x1d)) {
                  if (-1 < (int)uVar12) {
                    if (uVar12 == 0x7fffffff) break;
                    ExclusiveAccess(puVar4);
                    uVar8 = *puVar4;
                    if (uVar8 == uVar12) {
                      *puVar4 = uVar12 + 1;
                      puVar10 = (uint *)0x0;
                    }
                    if (uVar8 == uVar12 && puVar10 == (uint *)0x0) break;
                  }
                  puVar4 = (uint *)FUN_0ca67ffc();
                  break;
                }
                FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
LAB_0ca5b5e8:
                puVar10[0x7f] = uVar12;
              }
              *(undefined1 *)((int)puVar3 + 0x37) = 4;
              goto LAB_0ca5b4d2;
            }
            FUN_0ca3dfe4(0x2ccfe0b4,0x82);
          }
          FUN_0ca3dfe4(0x2ccfe0b4,0x7d);
        }
        FUN_0ca265b8(puVar3 + 0x16);
        puVar3[0x1a] = 0;
      }
      FUN_0ca595b0(aiStack_90[0]);
      cVar6 = *(char *)((int)puVar3 + 0x36);
      if (cVar6 != '\0') {
        cVar6 = '\x01';
      }
      *(char *)((int)puVar3 + 0x37) = cVar6;
      puVar4 = (uint *)FUN_0ca590a0(aiStack_90[0]);
    }
  }
  else {
    puVar5 = (uint *)0xffffff91;
    puVar4 = (uint *)0x0;
  }
LAB_0ca5b4d2:
  ExclusiveAccess(0x200ee840);
  bVar13 = uRam200ee840 == (uRam200ee840 & 0x7fffffff);
  if (bVar13) {
    uRam200ee840 = 0x7fffffff;
    puVar4 = (uint *)0x0;
  }
  if (!bVar13 || puVar4 != (uint *)0x0) {
    FUN_0ca67ffc(0x200ee840);
  }
  return puVar5;
}


