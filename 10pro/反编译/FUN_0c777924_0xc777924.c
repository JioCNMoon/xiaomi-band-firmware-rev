// FUN_0c777924 @ 0xc777924  (thumb)

void FUN_0c777924(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  
  iVar12 = *(int *)(param_1 + 8);
  uVar4 = *(uint *)(iVar12 + 0x20);
  puVar13 = *(undefined4 **)(iVar12 + 4);
  if ((int)(uVar4 << 0x18) < 0) {
    *(uint *)(iVar12 + 0x20) = uVar4 | 0x210;
    FUN_0c77783c();
    return;
  }
  uVar9 = uVar4 | 0x400;
  *(uint *)(iVar12 + 0x20) = uVar9;
  uVar8 = (uint)(*(byte *)((int)puVar13 + 0x13) & *(byte *)((int)puVar13 + 0x1a));
  if ((int)(uVar8 << 0x1f) < 0) {
    uVar9 = uVar4 | 0x600;
    *(uint *)(iVar12 + 0x20) = uVar9;
    uVar8 = (uint)(*(byte *)((int)puVar13 + 0x13) & *(byte *)((int)puVar13 + 0x1a));
  }
  if ((int)(uVar8 << 0x1b) < 0) {
    uVar9 = uVar9 | 0x20;
    *(uint *)(iVar12 + 0x20) = uVar9;
    uVar8 = (uint)(*(byte *)((int)puVar13 + 0x13) & *(byte *)((int)puVar13 + 0x1a));
  }
  if ((int)(uVar8 << 0x1c) < 0) {
    *(uint *)(iVar12 + 0x20) = uVar9 | 0x10;
    *(undefined1 *)(iVar12 + 0x26) = 0xc;
    piVar1 = piRam2013c484;
    puVar3 = *(undefined4 **)(*(int *)(iVar12 + 0xc) + 0x18);
    if (puVar3 == (undefined4 *)0x0) {
      iVar6 = *piRam2013c484;
      uVar5 = *(undefined4 *)(iVar6 + 0x30);
      uVar2 = *(undefined4 *)(iVar6 + 0x2c);
      uVar10 = *(undefined4 *)(iVar6 + 0x34);
      *(undefined4 *)((int)puVar13 + 0x72) = *(undefined4 *)(iVar6 + 0x28);
      *(undefined4 *)((int)puVar13 + 0x7e) = uVar10;
      *(undefined4 *)((int)puVar13 + 0x76) = uVar2;
      *(undefined4 *)((int)puVar13 + 0x7a) = uVar5;
      iVar6 = *piVar1;
      puVar3 = (undefined4 *)((int)puVar13 + 0x82);
      puVar11 = (undefined4 *)(iVar6 + 0x38);
      do {
        uVar14 = *puVar11;
        uVar10 = puVar11[1];
        uVar5 = puVar11[2];
        uVar2 = puVar11[3];
        puVar11 = puVar11 + 4;
        *puVar3 = uVar14;
        puVar3[1] = uVar10;
        puVar3[2] = uVar5;
        puVar3[3] = uVar2;
        puVar3 = puVar3 + 4;
      } while (puVar11 != (undefined4 *)(iVar6 + 0x78));
    }
    else {
      uVar5 = puVar3[1];
      uVar2 = *puVar3;
      uVar10 = puVar3[3];
      *(undefined4 *)((int)puVar13 + 0x7a) = puVar3[2];
      *(undefined4 *)((int)puVar13 + 0x72) = uVar2;
      *(undefined4 *)((int)puVar13 + 0x76) = uVar5;
      *(undefined4 *)((int)puVar13 + 0x7e) = uVar10;
      puVar3 = (undefined4 *)((int)puVar13 + 0x82);
      iVar6 = *(int *)(*(int *)(iVar12 + 0xc) + 0x18);
      puVar11 = (undefined4 *)(iVar6 + 0x20);
      do {
        uVar5 = *puVar11;
        uVar14 = puVar11[1];
        uVar10 = puVar11[2];
        uVar2 = puVar11[3];
        puVar11 = puVar11 + 4;
        *puVar3 = uVar5;
        puVar3[1] = uVar14;
        puVar3[2] = uVar10;
        puVar3[3] = uVar2;
        puVar3 = puVar3 + 4;
      } while (puVar11 != (undefined4 *)(iVar6 + 0x60));
      iVar6 = *(int *)(*(int *)(iVar12 + 0xc) + 0x18);
      uVar2 = *(undefined4 *)(iVar6 + 0x60);
      uVar5 = *(undefined4 *)(iVar6 + 100);
      uVar10 = *(undefined4 *)(iVar6 + 0x6c);
      puVar13[2] = *(undefined4 *)(iVar6 + 0x68);
      *puVar13 = uVar2;
      puVar13[1] = uVar5;
      puVar13[3] = uVar10;
      status_init(*(undefined4 *)(*(int *)(iVar12 + 0xc) + 0x18));
      puVar3 = (undefined4 *)0x0;
      *(undefined4 *)(*(int *)(iVar12 + 0xc) + 0x18) = 0;
    }
    uVar9 = *(uint *)(iVar12 + 0x20);
    if ((int)(uVar9 << 0x19) < 0) {
      FUN_0c777794(iVar12,*(undefined4 *)(iVar12 + 4),puVar3,uVar9,param_4);
      uVar9 = *(uint *)(iVar12 + 0x20);
    }
  }
  else if (-1 < (int)(uVar9 << 0x19)) {
    *(undefined1 *)(iVar12 + 0x26) = 3;
  }
  *(uint *)(iVar12 + 0x20) = uVar9 | 8;
  uVar4 = FUN_0c776cc4(puVar13 + 4,(int)puVar13 + 0x17);
  *(char *)(puVar13 + 0x18) = (char)uVar4;
  if (uVar4 == 0x82) {
    puVar3 = (undefined4 *)ctrl_data_init(0xe);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *(undefined2 *)(puVar3 + 3) = 0;
    FUN_0c735c58(*(undefined4 *)(iVar12 + 0xc),puVar3);
    if (*(char *)(puVar13 + 6) == '\x02') {
      bVar7 = 0xff;
      if (*(char *)((int)puVar13 + 0x11) != '\x02') {
        bVar7 = 0;
      }
      uVar4 = (uint)bVar7;
    }
    else if (*(char *)(puVar13 + 6) == '\x04') {
      uVar4 = (uint)(*(char *)((int)puVar13 + 0x11) == '\x02');
    }
    else {
      uVar4 = 1;
    }
    if (((*(uint *)(iVar12 + 0x20) ^ 0x40) << 0x19) >> 0x1f == uVar4) {
      FUN_0c765dc4(puVar13,0x14);
      FUN_0c779de4(puVar3 + 2,puVar13);
      if (*(code **)(*piRam2013c484 + 0x18) != (code *)0x0) {
        (**(code **)(*piRam2013c484 + 0x18))(1,puVar3);
      }
LAB_0c777ab6:
      FUN_0c7776bc(iVar12);
      return;
    }
    if (*(code **)(*piRam2013c484 + 0x18) != (code *)0x0) {
      (**(code **)(*piRam2013c484 + 0x18))(2,puVar3);
      return;
    }
  }
  else if (uVar4 < 0x83) {
    if (uVar4 < 2) {
      uVar8 = *(uint *)(iVar12 + 0x20);
      uVar4 = uVar8 & 0xfffffff7;
      *(uint *)(iVar12 + 0x20) = uVar4;
    }
    else {
      if (uVar4 != 0x81) {
        return;
      }
      uVar4 = *(uint *)(iVar12 + 0x20);
      uVar8 = uVar4;
    }
    if ((uVar8 & 0x10) != 0) goto LAB_0c777ab6;
    *(uint *)(iVar12 + 0x20) = uVar4 | 0x8000;
    puVar13 = (undefined4 *)ctrl_data_init(0xe);
    *puVar13 = 0;
    puVar13[1] = 0;
    puVar13[2] = 0;
    *(undefined2 *)(puVar13 + 3) = 0;
    FUN_0c735c58(*(undefined4 *)(iVar12 + 0xc),puVar13);
    if (*(code **)(*piRam2013c484 + 0x18) != (code *)0x0) {
      (**(code **)(*piRam2013c484 + 0x18))(6,puVar13);
    }
  }
  else if (uVar4 == 0x83) {
    if ((*(uint *)(iVar12 + 0x20) & 0x10) != 0) goto LAB_0c777ab6;
    puVar13 = (undefined4 *)ctrl_data_init(0xe);
    *puVar13 = 0;
    puVar13[1] = 0;
    puVar13[2] = 0;
    *(undefined2 *)(puVar13 + 3) = 0;
    FUN_0c735c58(*(undefined4 *)(iVar12 + 0xc),puVar13);
    if (*(code **)(*piRam2013c484 + 0x18) != (code *)0x0) {
      (**(code **)(*piRam2013c484 + 0x18))(0,puVar13);
      return;
    }
  }
  return;
}


