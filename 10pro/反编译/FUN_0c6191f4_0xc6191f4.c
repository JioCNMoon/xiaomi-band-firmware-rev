// FUN_0c6191f4 @ 0xc6191f4  (thumb)

int FUN_0c6191f4(uint *param_1,uint *param_2,uint *param_3)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  int *piVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  uint uStack_1d8;
  undefined4 uStack_1d4;
  byte abStack_1d0 [8];
  uint *puStack_1c8;
  int iStack_1c4;
  uint *puStack_1c0;
  undefined1 auStack_1bc [408];
  
  puVar12 = (uint *)0x0;
  iStack_1c4 = 0;
  puStack_1c0 = (uint *)0x0;
  puStack_1c8 = param_1;
  uVar3 = FUN_0c130bb0(param_2,0x25);
  puVar10 = puStack_1c8;
  do {
    puStack_1c8 = puVar10;
    if (uVar3 == 0) {
      uVar3 = func_0x0c4c85b0(param_2);
      param_3 = puStack_1c8;
      if (uVar3 < 0x191) {
        if (400 - (int)puVar12 < (int)uVar3) {
          piVar11 = (int *)puStack_1c8[3];
          iVar5 = FUN_0c61d670(puStack_1c8,auStack_1bc,puVar12);
          *piVar11 = iVar5;
          *(byte *)(piVar11 + 2) = *(byte *)(iVar5 + 4) | 0x40;
          uVar14 = param_3[3];
          iStack_1c4 = iStack_1c4 + 1;
          param_3[3] = uVar14 + 0x10;
          if ((1 < iStack_1c4) && (param_3[7] <= uVar14 + 0x20)) {
LAB_0c619a2e:
            FUN_0c6207b4(param_3);
            iStack_1c4 = 1;
          }
          puVar4 = auStack_1bc;
          puStack_1c0 = (uint *)0x0;
        }
        else {
          puVar4 = auStack_1bc + (int)puVar12;
        }
        func_0x0c4c8db0(puVar4,param_2,uVar3);
        puStack_1c0 = (uint *)(uVar3 + (int)puStack_1c0);
      }
      else {
        piVar11 = (int *)puStack_1c8[3];
        iVar5 = FUN_0c61d670(puStack_1c8,auStack_1bc,puVar12);
        *piVar11 = iVar5;
        *(byte *)(piVar11 + 2) = *(byte *)(iVar5 + 4) | 0x40;
        uVar14 = param_3[3];
        iStack_1c4 = iStack_1c4 + 1;
        param_3[3] = uVar14 + 0x10;
        if ((1 < iStack_1c4) && (param_3[7] <= uVar14 + 0x20)) {
          FUN_0c6207b4(param_3);
          iStack_1c4 = 1;
        }
        puVar12 = puStack_1c8;
        piVar11 = (int *)puStack_1c8[3];
        puStack_1c0 = (uint *)0x0;
        iVar5 = FUN_0c61d670(puStack_1c8,param_2,uVar3);
        *piVar11 = iVar5;
        *(byte *)(piVar11 + 2) = *(byte *)(iVar5 + 4) | 0x40;
        uVar3 = puVar12[3];
        iStack_1c4 = iStack_1c4 + 1;
        puVar12[3] = uVar3 + 0x10;
        if ((1 < iStack_1c4) && (puVar12[7] <= uVar3 + 0x20)) {
          FUN_0c6207b4(puVar12);
          iStack_1c4 = 1;
        }
      }
      puVar12 = puStack_1c8;
      piVar11 = (int *)puStack_1c8[3];
      iVar5 = FUN_0c61d670(puStack_1c8,auStack_1bc,puStack_1c0);
      *piVar11 = iVar5;
      *(byte *)(piVar11 + 2) = *(byte *)(iVar5 + 4) | 0x40;
      uVar3 = puVar12[3];
      iStack_1c4 = iStack_1c4 + 1;
      puVar12[3] = uVar3 + 0x10;
      if (1 < iStack_1c4) {
        if (uVar3 + 0x20 < puVar12[7]) {
          puStack_1c0 = (uint *)0x0;
          FUN_0c6207b4(param_1);
        }
        else {
          FUN_0c6207b4(puVar12);
        }
      }
      return *(int *)(param_1[3] - 0x10) + 0x10;
    }
    uVar14 = uVar3 - (int)param_2;
    if (uVar14 < 0x191) {
      if (400 - (int)puVar12 < (int)uVar14) {
        puVar13 = (uint *)puVar10[3];
        uVar6 = FUN_0c61d670(puVar10,auStack_1bc,puVar12);
        *puVar13 = uVar6;
        *(byte *)(puVar13 + 2) = *(byte *)(uVar6 + 4) | 0x40;
        uVar6 = puVar10[3];
        iStack_1c4 = iStack_1c4 + 1;
        puVar10[3] = uVar6 + 0x10;
        if ((1 < iStack_1c4) && (puVar10[7] <= uVar6 + 0x20)) {
          FUN_0c6207b4(puVar10);
          iStack_1c4 = 1;
        }
        puVar4 = auStack_1bc;
        puStack_1c0 = (uint *)0x0;
      }
      else {
        puVar4 = auStack_1bc + (int)puVar12;
        puVar13 = puVar12;
      }
      func_0x0c4c8db0(puVar4,param_2,uVar14);
      puStack_1c0 = (uint *)((int)puStack_1c0 + uVar14);
LAB_0c619246:
      uVar14 = (uint)*(byte *)(uVar3 + 1);
      if (uVar14 != 0x25) goto LAB_0c61924e;
LAB_0c619568:
      puVar12 = puStack_1c8;
      if ((int)puStack_1c0 < 400) {
        puVar4 = (undefined1 *)((int)puStack_1c0 + (int)auStack_1bc);
      }
      else {
        piVar11 = (int *)puStack_1c8[3];
        iVar5 = FUN_0c61d670(puStack_1c8,auStack_1bc);
        *piVar11 = iVar5;
        *(byte *)(piVar11 + 2) = *(byte *)(iVar5 + 4) | 0x40;
        uVar14 = puVar12[3];
        iStack_1c4 = iStack_1c4 + 1;
        puVar12[3] = uVar14 + 0x10;
        if ((iStack_1c4 < 2) || (uVar14 + 0x20 < puVar12[7])) {
          puVar4 = auStack_1bc;
          puStack_1c0 = (uint *)0x0;
        }
        else {
          FUN_0c6207b4(puVar12);
          iStack_1c4 = 1;
          puVar4 = auStack_1bc;
          puStack_1c0 = (uint *)0x0;
        }
      }
      *puVar4 = 0x25;
      puStack_1c0 = (uint *)((int)puStack_1c0 + 1);
      puVar10 = param_3;
      goto LAB_0c619302;
    }
    piVar11 = (int *)puVar10[3];
    iVar5 = FUN_0c61d670(puVar10,auStack_1bc,puVar12);
    *piVar11 = iVar5;
    *(byte *)(piVar11 + 2) = *(byte *)(iVar5 + 4) | 0x40;
    uVar6 = puVar10[3];
    iStack_1c4 = iStack_1c4 + 1;
    puVar10[3] = uVar6 + 0x10;
    if ((1 < iStack_1c4) && (puVar10[7] <= uVar6 + 0x20)) {
      FUN_0c6207b4(puVar10);
      iStack_1c4 = 1;
    }
    puVar13 = puStack_1c8;
    piVar11 = (int *)puStack_1c8[3];
    puStack_1c0 = (uint *)0x0;
    iVar5 = FUN_0c61d670(puStack_1c8,param_2,uVar14);
    *piVar11 = iVar5;
    *(byte *)(piVar11 + 2) = *(byte *)(iVar5 + 4) | 0x40;
    uVar14 = puVar13[3];
    iStack_1c4 = iStack_1c4 + 1;
    puVar13[3] = uVar14 + 0x10;
    if ((iStack_1c4 < 2) || (uVar14 + 0x20 < puVar13[7])) goto LAB_0c619246;
    FUN_0c6207b4(puVar13);
    uVar14 = (uint)*(byte *)(uVar3 + 1);
    iStack_1c4 = 1;
    if (uVar14 == 0x25) goto LAB_0c619568;
LAB_0c61924e:
    puVar2 = puStack_1c0;
    puVar12 = puStack_1c8;
    if (0x2a < (uVar14 - 0x49 & 0xff)) {
LAB_0c619a26:
      FUN_0c611ff0(param_1,0x2cc0513c);
      param_2 = puVar13;
      goto LAB_0c619a2e;
    }
    switch(uVar14 - 0x49) {
    case 0:
      puVar13 = (uint *)((int)param_3 + 7U & 0xfffffff8);
      puVar10 = puVar13 + 2;
      uStack_1d8 = *puVar13;
      uStack_1d4 = puVar13[1];
      abStack_1d0[0] = 3;
      if (400 - (int)puStack_1c0 < 0x32) goto code_r0x0c619414;
      goto code_r0x0c6193e2;
    default:
      goto LAB_0c619a26;
    case 0xc:
      puVar10 = param_3 + 1;
      uVar14 = *param_3;
      if (uVar14 < 0x80) {
        iVar5 = 1;
        uStack_1d4 = CONCAT13((char)uVar14,(undefined3)uStack_1d4);
        pbVar7 = (byte *)((int)&uStack_1d4 + 3);
      }
      else {
        uVar6 = 0x3f;
        iVar5 = 1;
        pbVar7 = abStack_1d0;
        do {
          bVar1 = (byte)uVar14;
          uVar6 = uVar6 >> 1;
          uVar14 = uVar14 >> 6;
          pbVar7 = pbVar7 + -1;
          *pbVar7 = bVar1 & 0x3f | 0x80;
          iVar5 = iVar5 + 1;
        } while (uVar6 < uVar14);
        abStack_1d0[-iVar5] = (byte)uVar14 | (byte)(~uVar6 << 1);
        puVar12 = puStack_1c8;
        pbVar7 = abStack_1d0 + -iVar5;
        if (400 < iVar5) {
          piVar11 = (int *)puStack_1c8[3];
          iVar8 = FUN_0c61d670(puStack_1c8,auStack_1bc,puStack_1c0);
          *piVar11 = iVar8;
          *(byte *)(piVar11 + 2) = *(byte *)(iVar8 + 4) | 0x40;
          uVar14 = puVar12[3];
          iStack_1c4 = iStack_1c4 + 1;
          puVar12[3] = uVar14 + 0x10;
          if ((1 < iStack_1c4) && (puVar12[7] <= uVar14 + 0x20)) {
            FUN_0c6207b4(puVar12);
            iStack_1c4 = 1;
          }
          puVar12 = puStack_1c8;
          puStack_1c0 = (uint *)0x0;
          piVar11 = (int *)puStack_1c8[3];
          iVar5 = FUN_0c61d670(puStack_1c8,pbVar7,iVar5);
          *piVar11 = iVar5;
          *(byte *)(piVar11 + 2) = *(byte *)(iVar5 + 4) | 0x40;
          uVar14 = puVar12[3];
          iStack_1c4 = iStack_1c4 + 1;
          puVar12[3] = uVar14 + 0x10;
          if ((1 < iStack_1c4) && (puVar12[7] <= uVar14 + 0x20)) {
            FUN_0c6207b4(puVar12);
            iStack_1c4 = 1;
          }
          break;
        }
      }
      puVar12 = puStack_1c8;
      if (400 - (int)puStack_1c0 < iVar5) {
        piVar11 = (int *)puStack_1c8[3];
        iVar8 = FUN_0c61d670(puStack_1c8,auStack_1bc);
        *piVar11 = iVar8;
        *(byte *)(piVar11 + 2) = *(byte *)(iVar8 + 4) | 0x40;
        uVar14 = puVar12[3];
        iStack_1c4 = iStack_1c4 + 1;
        puVar12[3] = uVar14 + 0x10;
        if ((1 < iStack_1c4) && (puVar12[7] <= uVar14 + 0x20)) {
          FUN_0c6207b4(puVar12);
          iStack_1c4 = 1;
        }
        puVar4 = auStack_1bc;
        puStack_1c0 = (uint *)0x0;
      }
      else {
        puVar4 = auStack_1bc + (int)puStack_1c0;
      }
      func_0x0c4c8db0(puVar4,pbVar7,iVar5);
      puStack_1c0 = (uint *)(iVar5 + (int)puStack_1c0);
      break;
    case 0x1a:
      puVar10 = param_3 + 1;
      uVar14 = *param_3;
      if ((int)puStack_1c0 < 400) {
        puVar4 = (undefined1 *)((int)puStack_1c0 + (int)auStack_1bc);
      }
      else {
        piVar11 = (int *)puStack_1c8[3];
        iVar5 = FUN_0c61d670(puStack_1c8,auStack_1bc);
        *piVar11 = iVar5;
        *(byte *)(piVar11 + 2) = *(byte *)(iVar5 + 4) | 0x40;
        uVar6 = puVar12[3];
        iStack_1c4 = iStack_1c4 + 1;
        puVar12[3] = uVar6 + 0x10;
        if ((iStack_1c4 < 2) || (uVar6 + 0x20 < puVar12[7])) {
          puVar4 = auStack_1bc;
          puStack_1c0 = (uint *)0x0;
        }
        else {
          FUN_0c6207b4(puVar12);
          iStack_1c4 = 1;
          puVar4 = auStack_1bc;
          puStack_1c0 = (uint *)0x0;
        }
      }
      *puVar4 = (char)uVar14;
      puStack_1c0 = (uint *)((int)puStack_1c0 + 1);
      break;
    case 0x1b:
      puVar10 = param_3 + 1;
      uStack_1d8 = *param_3;
      uStack_1d4 = (int)uStack_1d8 >> 0x1f;
      abStack_1d0[0] = 3;
      goto joined_r0x0c6193e0;
    case 0x1d:
      puVar13 = (uint *)((int)param_3 + 7U & 0xfffffff8);
      puVar10 = puVar13 + 2;
      uStack_1d8 = *puVar13;
      uStack_1d4 = puVar13[1];
      abStack_1d0[0] = 0x13;
joined_r0x0c6193e0:
      if (400 - (int)puStack_1c0 < 0x32) {
code_r0x0c619414:
        piVar11 = (int *)puStack_1c8[3];
        iVar5 = FUN_0c61d670(puStack_1c8,auStack_1bc);
        *piVar11 = iVar5;
        *(byte *)(piVar11 + 2) = *(byte *)(iVar5 + 4) | 0x40;
        uVar14 = puVar12[3];
        iStack_1c4 = iStack_1c4 + 1;
        puVar12[3] = uVar14 + 0x10;
        if ((1 < iStack_1c4) && (puVar12[7] <= uVar14 + 0x20)) {
          FUN_0c6207b4(puVar12);
          iStack_1c4 = 1;
        }
        puVar4 = auStack_1bc;
        puStack_1c0 = (uint *)0x0;
      }
      else {
code_r0x0c6193e2:
        puVar4 = auStack_1bc + (int)puStack_1c0;
      }
      iVar5 = FUN_0c618b48(&uStack_1d8,puVar4);
      puStack_1c0 = (uint *)(iVar5 + (int)puStack_1c0);
      break;
    case 0x27:
      if (400 - (int)puStack_1c0 < 0x14) {
        piVar11 = (int *)puStack_1c8[3];
        iVar5 = FUN_0c61d670(puStack_1c8,auStack_1bc);
        *piVar11 = iVar5;
        *(byte *)(piVar11 + 2) = *(byte *)(iVar5 + 4) | 0x40;
        uVar14 = puVar12[3];
        iStack_1c4 = iStack_1c4 + 1;
        puVar12[3] = uVar14 + 0x10;
        if ((iStack_1c4 < 2) || (uVar14 + 0x20 < puVar12[7])) {
          puVar4 = auStack_1bc;
          puStack_1c0 = (uint *)0x0;
        }
        else {
          FUN_0c6207b4(puVar12);
          iStack_1c4 = 1;
          puVar4 = auStack_1bc;
          puStack_1c0 = (uint *)0x0;
        }
      }
      else {
        puVar4 = auStack_1bc + (int)puStack_1c0;
      }
      puVar10 = param_3 + 1;
      iVar5 = FUN_0c12a8bc(puVar4,0x14,0x2cb8ef18,*param_3);
      puStack_1c0 = (uint *)(iVar5 + (int)puStack_1c0);
      break;
    case 0x2a:
      puVar10 = param_3 + 1;
      uVar14 = *param_3;
      if (uVar14 == 0) {
        uVar6 = 6;
        uVar14 = 0x2cc05134;
        if (5 < 400 - (int)puStack_1c0) goto code_r0x0c6192ec;
code_r0x0c619822:
        puVar12 = puStack_1c8;
        piVar11 = (int *)puStack_1c8[3];
        iVar5 = FUN_0c61d670(puStack_1c8,auStack_1bc);
        *piVar11 = iVar5;
        *(byte *)(piVar11 + 2) = *(byte *)(iVar5 + 4) | 0x40;
        uVar9 = puVar12[3];
        iStack_1c4 = iStack_1c4 + 1;
        puVar12[3] = uVar9 + 0x10;
        if ((1 < iStack_1c4) && (puVar12[7] <= uVar9 + 0x20)) {
          FUN_0c6207b4(puVar12);
          iStack_1c4 = 1;
        }
        puVar4 = auStack_1bc;
        puStack_1c0 = (uint *)0x0;
      }
      else {
        uVar6 = func_0x0c4c85b0(uVar14);
        puVar12 = puStack_1c8;
        if (400 < uVar6) {
          piVar11 = (int *)puStack_1c8[3];
          iVar5 = FUN_0c61d670(puStack_1c8,auStack_1bc);
          *piVar11 = iVar5;
          *(byte *)(piVar11 + 2) = *(byte *)(iVar5 + 4) | 0x40;
          uVar9 = puVar12[3];
          iStack_1c4 = iStack_1c4 + 1;
          puVar12[3] = uVar9 + 0x10;
          if ((1 < iStack_1c4) && (puVar12[7] <= uVar9 + 0x20)) {
            FUN_0c6207b4(puVar12);
            iStack_1c4 = 1;
          }
          puVar12 = puStack_1c8;
          piVar11 = (int *)puStack_1c8[3];
          puStack_1c0 = (uint *)0x0;
          iVar5 = FUN_0c61d670(puStack_1c8,uVar14,uVar6);
          *piVar11 = iVar5;
          *(byte *)(piVar11 + 2) = *(byte *)(iVar5 + 4) | 0x40;
          uVar14 = puVar12[3];
          iStack_1c4 = iStack_1c4 + 1;
          puVar12[3] = uVar14 + 0x10;
          if ((1 < iStack_1c4) && (puVar12[7] <= uVar14 + 0x20)) {
            FUN_0c6207b4(puVar12);
            iStack_1c4 = 1;
          }
          break;
        }
        if (400 - (int)puVar2 < (int)uVar6) goto code_r0x0c619822;
code_r0x0c6192ec:
        puVar4 = auStack_1bc + (int)puVar2;
      }
      func_0x0c4c8db0(puVar4,uVar14,uVar6);
      puStack_1c0 = (uint *)((int)puStack_1c0 + uVar6);
    }
LAB_0c619302:
    puVar12 = puStack_1c0;
    param_2 = (uint *)(uVar3 + 2);
    uVar3 = FUN_0c130bb0(param_2,0x25);
    param_3 = puVar10;
    puVar10 = puStack_1c8;
  } while( true );
}


