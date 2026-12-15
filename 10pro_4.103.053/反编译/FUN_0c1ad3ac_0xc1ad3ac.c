// FUN_0c1ad3ac @ 0xc1ad3ac  (thumb)

int FUN_0c1ad3ac(uint *param_1,int *param_2,uint *param_3)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  int *piVar11;
  uint *puVar12;
  uint uVar13;
  uint uStack_1d8;
  undefined4 uStack_1d4;
  byte abStack_1d0 [8];
  uint *puStack_1c8;
  int iStack_1c4;
  int iStack_1c0;
  undefined1 auStack_1bc [408];
  
  iStack_1c4 = 0;
  iStack_1c0 = 0;
  puStack_1c8 = param_1;
  uVar3 = FUN_0ca4edf8(param_2,0x25);
  puVar10 = puStack_1c8;
  do {
    puStack_1c8 = puVar10;
    if (uVar3 == 0) {
      uVar3 = func_0x0c5975d8(param_2);
      param_3 = puStack_1c8;
      if (uVar3 < 0x191) {
        if (400 - iStack_1c0 < (int)uVar3) {
          piVar11 = (int *)puStack_1c8[3];
          iVar5 = FUN_0c1b1860(puStack_1c8,auStack_1bc);
          *piVar11 = iVar5;
          *(byte *)(piVar11 + 2) = *(byte *)(iVar5 + 4) | 0x40;
          uVar13 = param_3[3];
          iStack_1c4 = iStack_1c4 + 1;
          param_3[3] = uVar13 + 0x10;
          if ((1 < iStack_1c4) && (param_3[7] <= uVar13 + 0x20)) {
LAB_0c1adc10:
            FUN_0c1b49c0(param_3);
            iStack_1c4 = 1;
          }
          puVar4 = auStack_1bc;
          iStack_1c0 = 0;
        }
        else {
          puVar4 = auStack_1bc + iStack_1c0;
        }
        func_0x0c595e30(puVar4,param_2,uVar3);
        iStack_1c0 = uVar3 + iStack_1c0;
      }
      else {
        piVar11 = (int *)puStack_1c8[3];
        iVar5 = FUN_0c1b1860(puStack_1c8,auStack_1bc,iStack_1c0);
        *piVar11 = iVar5;
        *(byte *)(piVar11 + 2) = *(byte *)(iVar5 + 4) | 0x40;
        uVar13 = param_3[3];
        iStack_1c4 = iStack_1c4 + 1;
        param_3[3] = uVar13 + 0x10;
        if ((1 < iStack_1c4) && (param_3[7] <= uVar13 + 0x20)) {
          FUN_0c1b49c0(param_3);
          iStack_1c4 = 1;
        }
        puVar10 = puStack_1c8;
        piVar11 = (int *)puStack_1c8[3];
        iStack_1c0 = 0;
        iVar5 = FUN_0c1b1860(puStack_1c8,param_2,uVar3);
        *piVar11 = iVar5;
        *(byte *)(piVar11 + 2) = *(byte *)(iVar5 + 4) | 0x40;
        uVar3 = puVar10[3];
        iStack_1c4 = iStack_1c4 + 1;
        puVar10[3] = uVar3 + 0x10;
        if ((1 < iStack_1c4) && (puVar10[7] <= uVar3 + 0x20)) {
          FUN_0c1b49c0(puVar10);
          iStack_1c4 = 1;
        }
      }
      puVar10 = puStack_1c8;
      piVar11 = (int *)puStack_1c8[3];
      iVar5 = FUN_0c1b1860(puStack_1c8,auStack_1bc,iStack_1c0);
      *piVar11 = iVar5;
      *(byte *)(piVar11 + 2) = *(byte *)(iVar5 + 4) | 0x40;
      uVar3 = puVar10[3];
      iStack_1c4 = iStack_1c4 + 1;
      puVar10[3] = uVar3 + 0x10;
      if (1 < iStack_1c4) {
        if (uVar3 + 0x20 < puVar10[7]) {
          iStack_1c0 = 0;
          FUN_0c1b49c0(param_1);
        }
        else {
          FUN_0c1b49c0(puVar10);
        }
      }
      return *(int *)(param_1[3] - 0x10) + 0x10;
    }
    uVar13 = uVar3 - (int)param_2;
    if (uVar13 < 0x191) {
      if (400 - iStack_1c0 < (int)uVar13) {
        piVar11 = (int *)puVar10[3];
        iVar5 = FUN_0c1b1860(puVar10,auStack_1bc);
        *piVar11 = iVar5;
        *(byte *)(piVar11 + 2) = *(byte *)(iVar5 + 4) | 0x40;
        uVar8 = puVar10[3];
        iStack_1c4 = iStack_1c4 + 1;
        puVar10[3] = uVar8 + 0x10;
        if ((1 < iStack_1c4) && (puVar10[7] <= uVar8 + 0x20)) {
          FUN_0c1b49c0(puVar10);
          iStack_1c4 = 1;
        }
        puVar4 = auStack_1bc;
        iStack_1c0 = 0;
      }
      else {
        puVar4 = auStack_1bc + iStack_1c0;
      }
      func_0x0c595e30(puVar4,param_2,uVar13);
      iStack_1c0 = iStack_1c0 + uVar13;
      piVar11 = param_2;
LAB_0c1ad3fe:
      uVar13 = (uint)*(byte *)(uVar3 + 1);
      if (uVar13 != 0x25) goto LAB_0c1ad406;
LAB_0c1ad72e:
      puVar10 = puStack_1c8;
      if (iStack_1c0 < 400) {
        puVar4 = auStack_1bc + iStack_1c0;
      }
      else {
        piVar11 = (int *)puStack_1c8[3];
        iVar5 = FUN_0c1b1860(puStack_1c8,auStack_1bc);
        *piVar11 = iVar5;
        *(byte *)(piVar11 + 2) = *(byte *)(iVar5 + 4) | 0x40;
        uVar13 = puVar10[3];
        iStack_1c4 = iStack_1c4 + 1;
        puVar10[3] = uVar13 + 0x10;
        if ((iStack_1c4 < 2) || (uVar13 + 0x20 < puVar10[7])) {
          puVar4 = auStack_1bc;
          iStack_1c0 = 0;
        }
        else {
          FUN_0c1b49c0(puVar10);
          iStack_1c4 = 1;
          puVar4 = auStack_1bc;
          iStack_1c0 = 0;
        }
      }
      *puVar4 = 0x25;
      iStack_1c0 = iStack_1c0 + 1;
      puVar10 = param_3;
      goto LAB_0c1ad4d8;
    }
    piVar11 = (int *)puVar10[3];
    iVar5 = FUN_0c1b1860(puVar10,auStack_1bc);
    *piVar11 = iVar5;
    *(byte *)(piVar11 + 2) = *(byte *)(iVar5 + 4) | 0x40;
    uVar8 = puVar10[3];
    iStack_1c4 = iStack_1c4 + 1;
    puVar10[3] = uVar8 + 0x10;
    if ((1 < iStack_1c4) && (puVar10[7] <= uVar8 + 0x20)) {
      FUN_0c1b49c0(puVar10);
      iStack_1c4 = 1;
    }
    puVar10 = puStack_1c8;
    piVar11 = (int *)puStack_1c8[3];
    iStack_1c0 = 0;
    iVar5 = FUN_0c1b1860(puStack_1c8,param_2,uVar13);
    *piVar11 = iVar5;
    *(byte *)(piVar11 + 2) = *(byte *)(iVar5 + 4) | 0x40;
    uVar13 = puVar10[3];
    iStack_1c4 = iStack_1c4 + 1;
    puVar10[3] = uVar13 + 0x10;
    if ((iStack_1c4 < 2) || (uVar13 + 0x20 < puVar10[7])) goto LAB_0c1ad3fe;
    FUN_0c1b49c0(puVar10);
    iStack_1c4 = 1;
    uVar13 = (uint)*(byte *)(uVar3 + 1);
    if (uVar13 == 0x25) goto LAB_0c1ad72e;
LAB_0c1ad406:
    puVar2 = puStack_1c8;
    if (0x2a < (uVar13 - 0x49 & 0xff)) {
LAB_0c1adc08:
      FUN_0c1a6134(param_1,0x2cbbd4f4);
      param_2 = piVar11;
      goto LAB_0c1adc10;
    }
    switch(uVar13 - 0x49) {
    case 0:
      puVar12 = (uint *)((int)param_3 + 7U & 0xfffffff8);
      puVar10 = puVar12 + 2;
      uStack_1d8 = *puVar12;
      uStack_1d4 = puVar12[1];
      abStack_1d0[0] = 3;
      if (400 - iStack_1c0 < 0x32) goto code_r0x0c1ad5c6;
      goto code_r0x0c1ad590;
    default:
      goto LAB_0c1adc08;
    case 0xc:
      puVar10 = param_3 + 1;
      uVar13 = *param_3;
      if (uVar13 < 0x80) {
        iVar5 = 1;
        uStack_1d4 = CONCAT13((char)uVar13,(undefined3)uStack_1d4);
        pbVar6 = (byte *)((int)&uStack_1d4 + 3);
      }
      else {
        uVar8 = 0x3f;
        iVar5 = 1;
        pbVar6 = abStack_1d0;
        do {
          bVar1 = (byte)uVar13;
          uVar8 = uVar8 >> 1;
          uVar13 = uVar13 >> 6;
          pbVar6 = pbVar6 + -1;
          *pbVar6 = bVar1 & 0x3f | 0x80;
          iVar5 = iVar5 + 1;
        } while (uVar8 < uVar13);
        abStack_1d0[-iVar5] = (byte)uVar13 | (byte)(~uVar8 << 1);
        puVar2 = puStack_1c8;
        pbVar6 = abStack_1d0 + -iVar5;
        if (400 < iVar5) {
          piVar11 = (int *)puStack_1c8[3];
          iVar7 = FUN_0c1b1860(puStack_1c8,auStack_1bc,iStack_1c0);
          *piVar11 = iVar7;
          *(byte *)(piVar11 + 2) = *(byte *)(iVar7 + 4) | 0x40;
          uVar13 = puVar2[3];
          iStack_1c4 = iStack_1c4 + 1;
          puVar2[3] = uVar13 + 0x10;
          if ((1 < iStack_1c4) && (puVar2[7] <= uVar13 + 0x20)) {
            FUN_0c1b49c0(puVar2);
            iStack_1c4 = 1;
          }
          puVar2 = puStack_1c8;
          piVar11 = (int *)puStack_1c8[3];
          iStack_1c0 = 0;
          iVar5 = FUN_0c1b1860(puStack_1c8,pbVar6,iVar5);
          *piVar11 = iVar5;
          *(byte *)(piVar11 + 2) = *(byte *)(iVar5 + 4) | 0x40;
          uVar13 = puVar2[3];
          iStack_1c4 = iStack_1c4 + 1;
          puVar2[3] = uVar13 + 0x10;
          if ((1 < iStack_1c4) && (puVar2[7] <= uVar13 + 0x20)) {
            FUN_0c1b49c0(puVar2);
            iStack_1c4 = 1;
          }
          break;
        }
      }
      puVar2 = puStack_1c8;
      if (400 - iStack_1c0 < iVar5) {
        piVar11 = (int *)puStack_1c8[3];
        iVar7 = FUN_0c1b1860(puStack_1c8,auStack_1bc);
        *piVar11 = iVar7;
        *(byte *)(piVar11 + 2) = *(byte *)(iVar7 + 4) | 0x40;
        uVar13 = puVar2[3];
        iStack_1c4 = iStack_1c4 + 1;
        puVar2[3] = uVar13 + 0x10;
        if ((1 < iStack_1c4) && (puVar2[7] <= uVar13 + 0x20)) {
          FUN_0c1b49c0(puVar2);
          iStack_1c4 = 1;
        }
        puVar4 = auStack_1bc;
        iStack_1c0 = 0;
      }
      else {
        puVar4 = auStack_1bc + iStack_1c0;
      }
      func_0x0c595e30(puVar4,pbVar6,iVar5);
      iStack_1c0 = iStack_1c0 + iVar5;
      break;
    case 0x1a:
      puVar10 = param_3 + 1;
      uVar13 = *param_3;
      if (iStack_1c0 < 400) {
        puVar4 = auStack_1bc + iStack_1c0;
      }
      else {
        piVar11 = (int *)puStack_1c8[3];
        iVar5 = FUN_0c1b1860(puStack_1c8,auStack_1bc);
        *piVar11 = iVar5;
        *(byte *)(piVar11 + 2) = *(byte *)(iVar5 + 4) | 0x40;
        uVar8 = puVar2[3];
        iStack_1c4 = iStack_1c4 + 1;
        puVar2[3] = uVar8 + 0x10;
        if ((iStack_1c4 < 2) || (uVar8 + 0x20 < puVar2[7])) {
          puVar4 = auStack_1bc;
          iStack_1c0 = 0;
        }
        else {
          FUN_0c1b49c0(puVar2);
          iStack_1c4 = 1;
          puVar4 = auStack_1bc;
          iStack_1c0 = 0;
        }
      }
      *puVar4 = (char)uVar13;
      iStack_1c0 = iStack_1c0 + 1;
      break;
    case 0x1b:
      puVar10 = param_3 + 1;
      uStack_1d8 = *param_3;
      uStack_1d4 = (int)uStack_1d8 >> 0x1f;
      abStack_1d0[0] = 3;
      goto joined_r0x0c1ad58e;
    case 0x1d:
      puVar12 = (uint *)((int)param_3 + 7U & 0xfffffff8);
      puVar10 = puVar12 + 2;
      uStack_1d8 = *puVar12;
      uStack_1d4 = puVar12[1];
      abStack_1d0[0] = 0x13;
joined_r0x0c1ad58e:
      if (400 - iStack_1c0 < 0x32) {
code_r0x0c1ad5c6:
        piVar11 = (int *)puStack_1c8[3];
        iVar5 = FUN_0c1b1860(puStack_1c8,auStack_1bc);
        *piVar11 = iVar5;
        *(byte *)(piVar11 + 2) = *(byte *)(iVar5 + 4) | 0x40;
        uVar13 = puVar2[3];
        iStack_1c4 = iStack_1c4 + 1;
        puVar2[3] = uVar13 + 0x10;
        if ((1 < iStack_1c4) && (puVar2[7] <= uVar13 + 0x20)) {
          FUN_0c1b49c0(puVar2);
          iStack_1c4 = 1;
        }
        puVar4 = auStack_1bc;
        iStack_1c0 = 0;
      }
      else {
code_r0x0c1ad590:
        puVar4 = auStack_1bc + iStack_1c0;
      }
      iVar5 = FUN_0c1acce8(&uStack_1d8,puVar4);
      iStack_1c0 = iStack_1c0 + iVar5;
      break;
    case 0x27:
      if (400 - iStack_1c0 < 0x14) {
        piVar11 = (int *)puStack_1c8[3];
        iVar5 = FUN_0c1b1860(puStack_1c8,auStack_1bc);
        *piVar11 = iVar5;
        *(byte *)(piVar11 + 2) = *(byte *)(iVar5 + 4) | 0x40;
        uVar13 = puVar2[3];
        iStack_1c4 = iStack_1c4 + 1;
        puVar2[3] = uVar13 + 0x10;
        if ((iStack_1c4 < 2) || (uVar13 + 0x20 < puVar2[7])) {
          puVar4 = auStack_1bc;
          iStack_1c0 = 0;
        }
        else {
          FUN_0c1b49c0(puVar2);
          iStack_1c4 = 1;
          puVar4 = auStack_1bc;
          iStack_1c0 = 0;
        }
      }
      else {
        puVar4 = auStack_1bc + iStack_1c0;
      }
      puVar10 = param_3 + 1;
      iVar5 = FUN_0ca46938(puVar4,0x14,0x2cc4c484,*param_3);
      iStack_1c0 = iStack_1c0 + iVar5;
      break;
    case 0x2a:
      uVar13 = *param_3;
      if (uVar13 == 0) {
        uVar13 = 0x2cbbd4ec;
      }
      uVar8 = func_0x0c5975d8(uVar13);
      puVar10 = puStack_1c8;
      if (uVar8 < 0x191) {
        if (400 - iStack_1c0 < (int)uVar8) {
          piVar11 = (int *)puStack_1c8[3];
          iVar5 = FUN_0c1b1860(puStack_1c8,auStack_1bc);
          *piVar11 = iVar5;
          *(byte *)(piVar11 + 2) = *(byte *)(iVar5 + 4) | 0x40;
          uVar9 = puVar10[3];
          iStack_1c4 = iStack_1c4 + 1;
          puVar10[3] = uVar9 + 0x10;
          if ((1 < iStack_1c4) && (puVar10[7] <= uVar9 + 0x20)) {
            FUN_0c1b49c0(puVar10);
            iStack_1c4 = 1;
          }
          puVar4 = auStack_1bc;
          iStack_1c0 = 0;
        }
        else {
          puVar4 = auStack_1bc + iStack_1c0;
        }
        func_0x0c595e30(puVar4,uVar13,uVar8);
        iStack_1c0 = iStack_1c0 + uVar8;
      }
      else {
        piVar11 = (int *)puStack_1c8[3];
        iVar5 = FUN_0c1b1860(puStack_1c8,auStack_1bc,iStack_1c0);
        *piVar11 = iVar5;
        *(byte *)(piVar11 + 2) = *(byte *)(iVar5 + 4) | 0x40;
        uVar9 = puVar10[3];
        iStack_1c4 = iStack_1c4 + 1;
        puVar10[3] = uVar9 + 0x10;
        if ((1 < iStack_1c4) && (puVar10[7] <= uVar9 + 0x20)) {
          FUN_0c1b49c0(puVar10);
          iStack_1c4 = 1;
        }
        puVar10 = puStack_1c8;
        piVar11 = (int *)puStack_1c8[3];
        iStack_1c0 = 0;
        iVar5 = FUN_0c1b1860(puStack_1c8,uVar13,uVar8);
        *piVar11 = iVar5;
        *(byte *)(piVar11 + 2) = *(byte *)(iVar5 + 4) | 0x40;
        uVar13 = puVar10[3];
        iStack_1c4 = iStack_1c4 + 1;
        puVar10[3] = uVar13 + 0x10;
        if ((1 < iStack_1c4) && (puVar10[7] <= uVar13 + 0x20)) {
          FUN_0c1b49c0(puVar10);
          iStack_1c4 = 1;
        }
      }
      puVar10 = param_3 + 1;
    }
LAB_0c1ad4d8:
    param_2 = (int *)(uVar3 + 2);
    uVar3 = FUN_0ca4edf8(param_2,0x25);
    param_3 = puVar10;
    puVar10 = puStack_1c8;
  } while( true );
}


