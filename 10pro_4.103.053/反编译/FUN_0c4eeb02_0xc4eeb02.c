// FUN_0c4eeb02 @ 0xc4eeb02  (thumb)

int FUN_0c4eeb02(void)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  code *pcVar11;
  char *pcVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_30;
  undefined1 auStack_2c [4];
  uint uStack_28;
  undefined4 *puStack_24;
  
  iVar3 = FUN_0ca47fd4();
  FUN_0c4ee358();
  uVar15 = *(undefined4 *)(iVar3 + 0xfc);
  iStack_40 = 0;
  puVar4 = (undefined4 *)FUN_0c9c1e5c(0x10);
  *(undefined1 *)((int)puVar4 + 0xd) = 0;
  uVar16 = uRam2cc22b68;
  uVar13 = uRam2cc22b64;
  auStack_2c = (undefined1  [4])0x11;
  uStack_28 = 0xd;
  puVar4[2] = uRam2cc22b6c;
  uVar1 = uRam2cc22b70;
  *puVar4 = uVar13;
  puVar4[1] = uVar16;
  *(undefined1 *)(puVar4 + 3) = uVar1;
  puStack_24 = puVar4;
  uVar5 = FUN_0c3922f0(uVar15,auStack_2c,&iStack_40,0);
  if ((int)auStack_2c << 0x1f < 0) {
    FUN_0c9c1eac(puStack_24,(uint)auStack_2c & 0xfffffffe);
  }
  if (uVar5 == 0) {
    uStack_50 = 0x362;
    FUN_0ca4ef40(3,0,0x2cc22b88,0x2cc22b74);
    uVar16 = 0xc4eed19;
    uVar9 = uVar5;
    uVar17 = FUN_0ca3dfe4(0x2cc227cc,0x363,0);
    uVar13 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar3 = (int)uVar17;
    uStack_58 = 0xcc;
    uStack_64 = 0x362;
    puStack_60 = puVar4;
    uStack_5c = uVar5;
    uStack_54 = uVar16;
    FUN_0c3e2fd0(*(undefined4 *)(iVar3 + 0x78),0xc4edb59);
    if ((int)((uint)*(byte *)(iVar3 + 0x2c) << 0x1f) < 0) {
      iVar8 = *(int *)(iVar3 + 0x34);
    }
    else {
      iVar8 = iVar3 + 0x2d;
    }
    FUN_0ca4ef40(6,0,0x2cc22c38,0x2cbd85ac,0xcf,iVar8);
    *(undefined4 *)(iVar3 + 0x6c) = uVar13;
    if ((*(int *)(iVar3 + 0x60) != 0) &&
       (pcVar11 = *(code **)(*(int *)(iVar3 + 0x60) + 0x10), pcVar11 != (code *)0x0)) {
      (*pcVar11)();
      uVar13 = *(undefined4 *)(iVar3 + 0x6c);
    }
    uVar13 = FUN_0c5291c4(uVar13,uVar9,iVar3);
    *(undefined4 *)(iVar3 + 0x70) = uVar13;
    FUN_0c52952c();
    uVar13 = FUN_0c396730();
    FUN_0c396708(&uStack_70,uVar13);
    piVar2 = piStack_6c;
    uVar13 = uStack_70;
    piVar14 = *(int **)(iVar3 + 0xa0);
    uStack_70 = 0;
    piStack_6c = (int *)0x0;
    *(undefined4 *)(iVar3 + 0x9c) = uVar13;
    *(int **)(iVar3 + 0xa0) = piVar2;
    if (piVar14 != (int *)0x0) {
      iVar8 = piVar14[1];
      piVar14[1] = iVar8 + -1;
      if (iVar8 == 0) {
        (**(code **)(*piVar14 + 8))(piVar14);
        FUN_0c9c1c5c(piVar14);
      }
      piVar2 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar8 = piStack_6c[1], piStack_6c[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)(*piStack_6c + 8))(piStack_6c);
        FUN_0c9c1c5c(piVar2);
      }
    }
    FUN_0c4eeb08(iVar3);
    FUN_0c4effcc(*(undefined4 *)(*(int *)(iVar3 + 0x70) + 0x14));
    *(undefined4 *)(iVar3 + 100) = 1;
    FUN_0c4ed580(iVar3);
    return 1;
  }
  FUN_0c4ea5b8(*(undefined4 *)(iVar3 + 0xe4),iStack_40,uStack_3c);
  FUN_0c4e9434(auStack_2c,*(undefined4 *)(iVar3 + 0xe4));
  uVar9 = (uint)auStack_2c & 0xff;
  uVar10 = (uint)*(byte *)(iVar3 + 0x3c);
  uVar6 = (uint)auStack_2c & 1;
  if (((uint)auStack_2c & 1) == 0) goto LAB_0c4eebec;
  if ((int)(uVar10 << 0x1f) < 0) {
    uVar9 = uStack_28;
    if (uStack_28 == *(uint *)(iVar3 + 0x40)) goto LAB_0c4eebfa;
  }
  else if (uStack_28 == *(byte *)(iVar3 + 0x3c) >> 1) {
    iVar8 = iVar3 + 0x3d;
    goto LAB_0c4eec3a;
  }
  FUN_0c9c1eac(puStack_24,(uint)auStack_2c & 0xfffffffe);
LAB_0c4eeb9e:
  do {
    FUN_0c4e9434(auStack_2c,*(undefined4 *)(iVar3 + 0xe4));
    puStack_4c = puStack_24;
    if (-1 < (int)auStack_2c << 0x1f) {
      puStack_4c = (undefined4 *)(auStack_2c + 1);
    }
    uVar5 = 0x36b;
    if ((int)((uint)*(byte *)(iVar3 + 0x54) << 0x1f) < 0) {
      puStack_48 = *(undefined4 **)(iVar3 + 0x5c);
    }
    else {
      puStack_48 = (undefined4 *)(iVar3 + 0x55);
    }
    uStack_50 = 0x36b;
    FUN_0ca4ef40(3,0,0x2cc22bb8,0x2cc22b74);
    uVar10 = (uint)auStack_2c & 0xff;
    iVar3 = uVar10 << 0x1f;
    if (iVar3 < 0) {
      FUN_0c9c1eac(puStack_24,(uint)auStack_2c & 0xfffffffe);
    }
    uVar9 = 0;
    uVar6 = FUN_0ca3dfe4(0x2cc227cc,0x36d);
LAB_0c4eebec:
    uVar9 = uVar9 >> 1;
    if ((int)(uVar10 << 0x1f) < 0) {
      if (uVar9 != *(uint *)(iVar3 + 0x40)) goto LAB_0c4eeb9e;
LAB_0c4eebfa:
      iVar8 = *(int *)(iVar3 + 0x44);
      if (uVar6 == 0) goto LAB_0c4eec00;
LAB_0c4eec3a:
      puVar4 = puStack_24;
      iVar8 = FUN_0ca4ed90(puStack_24,iVar8);
      uVar5 = (uint)(iVar8 == 0);
      FUN_0c9c1eac(puVar4,(uint)auStack_2c & 0xfffffffe);
    }
    else {
      if (uVar9 != uVar10 >> 1) goto LAB_0c4eeb9e;
      iVar8 = iVar3 + 0x3d;
LAB_0c4eec00:
      if (uVar9 == 0) goto LAB_0c4eec56;
      pcVar7 = auStack_2c;
      pcVar12 = (char *)(iVar8 + -1);
      do {
        pcVar7 = pcVar7 + 1;
        pcVar12 = pcVar12 + 1;
        if (*pcVar7 != *pcVar12) goto LAB_0c4eeb9e;
      } while (iVar8 + (uVar9 - (int)pcVar12) + -1 != 0);
    }
    if (uVar5 != 0) {
LAB_0c4eec56:
      FUN_0c4e9434(&uStack_38,*(undefined4 *)(iVar3 + 0xe4));
      iVar8 = iStack_30;
      if (-1 < (int)(uStack_38 << 0x1f)) {
        iVar8 = (int)&uStack_38 + 1;
      }
      FUN_0c4e8b40(auStack_2c,*(undefined4 *)(iVar3 + 0xe4));
      puStack_48 = puStack_24;
      if (-1 < (int)auStack_2c << 0x1f) {
        puStack_48 = (undefined4 *)(auStack_2c + 1);
      }
      uStack_50 = 0x370;
      puStack_4c = (undefined4 *)iVar8;
      FUN_0ca4ef40(6,0,0x2cc22c08,0x2cc22b74);
      if ((int)auStack_2c << 0x1f < 0) {
        FUN_0c9c1eac(puStack_24,(uint)auStack_2c & 0xfffffffe);
      }
      if ((int)(uStack_38 << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_30,uStack_38 & 0xfffffffe);
      }
      FUN_0c4ee68c(iVar3);
      if (iStack_40 != 0) {
        iStack_40 = FUN_0c9c1eb8();
      }
      return iStack_40;
    }
  } while( true );
}


