// FUN_0c6481f8 @ 0xc6481f8  (thumb)

undefined4 FUN_0c6481f8(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  undefined4 *puVar15;
  int *piVar16;
  bool bVar17;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  uint uStack_24;
  int iStack_20;
  int iStack_1c;
  
  if (param_1 == 0) {
    uVar3 = FUN_0ca4ef40(3,0,0x2cc5321c,0x2cc53114,0x2cdc9cec);
    return uVar3;
  }
  iVar2 = FUN_0c8fff18();
  if (iVar2 != 1) {
    uVar3 = FUN_0c8fff18();
    uVar3 = FUN_0ca4ef40(6,0,0x2cc53238,0x2cc53114,0x2cdc9cec,uVar3);
    return uVar3;
  }
  if (*(int *)(param_1 + 4) != 0x2ce0a810) {
    uVar3 = 1;
    if (*(int *)(param_1 + 4) == 0x2cd80ea8) {
      iVar2 = *(int *)(param_1 + 0x114);
      uVar3 = FUN_0ca4ef40(6,0,0x2cc532cc,0x2cc53114,0x2cdc9cec,*(undefined4 *)(iVar2 + 0xc),
                           *(undefined4 *)(iVar2 + 8),iRam20106934,*(undefined4 *)(iVar2 + 0x10));
      iStack_2c = *(int *)(iVar2 + 0xc);
      if (iStack_2c == 0) {
        if (*(int *)(iVar2 + 0x10) < 0x15) {
          uStack_30 = 1;
          iStack_28 = iStack_2c;
          uStack_24 = iStack_2c;
          iStack_20 = iStack_2c;
          iStack_1c = iStack_2c;
          uVar3 = FUN_0c649a0c(&uStack_30);
          iRam20106934 = *(undefined4 *)(iVar2 + 8);
          return uVar3;
        }
      }
      else {
        iVar9 = *(int *)(iVar2 + 8);
        if (((iVar9 != 1) || (iRam20106934 == 1)) && (iStack_2c != 1)) {
          iRam20106934 = iVar9;
          return uVar3;
        }
        if (cRam20106958 == '\0') {
          iRam20106934 = iVar9;
          return uVar3;
        }
        uVar3 = FUN_0c647ce8(0,1);
      }
      iRam20106934 = *(int *)(iVar2 + 8);
    }
    return uVar3;
  }
  iVar9 = *(int *)(param_1 + 0x114);
  uRam200da090 = (uint)*(byte *)(iVar9 + 8);
  FUN_0ca4ef40(6,0,0x2cc53260,0x2cc53114,0x2cdc9cec,uRam200da090);
  iVar2 = iRam20106a2c;
  if (*(char *)(iVar9 + 8) != '\x02') {
    FUN_0c647e00();
    iVar2 = FUN_0c8a60d0();
    if ((iVar2 < 0x15) && (iVar2 = FUN_0c8a60b8(), iVar2 == 0)) {
      uVar8 = FUN_0c76b72c();
      uVar3 = 1;
    }
    else {
      iVar2 = FUN_0c76b72c();
      if (iVar2 == 0) {
        uVar3 = FUN_0c280bc0(0x20106a28,&UNK_0c6483e5,0x32,0,0x32,0);
        return uVar3;
      }
      uVar8 = 1;
      uVar3 = 0;
    }
    uVar3 = FUN_0ca4ef40(6,0,0x2cc5328c,0x2cc53114,0x2cdc9cec,uVar3,uVar8);
    return uVar3;
  }
  if (-1 < (int)(uRam20106a58 << 0x1d)) {
    return 0;
  }
  uVar13 = *(uint *)(iRam20106a2c + 0x14c);
  if (uVar13 != 0) {
    puVar15 = (undefined4 *)(iRam20106a2c + 0x148);
    puVar5 = puVar15;
    if (uVar13 != 1) {
      iVar9 = 0;
      uVar6 = 0;
      uVar4 = uVar13;
      do {
        uVar1 = uVar4 & 1;
        uVar4 = uVar4 >> 1;
        uVar6 = uVar1 | uVar6 << 1;
        iVar9 = iVar9 + 1;
      } while (uVar4 != 1);
      for (; iVar9 != 0; iVar9 = iVar9 + -1) {
        puVar5 = (undefined4 *)*puVar5;
        if ((int)(uVar6 << 0x1f) < 0) {
          puVar5 = puVar5 + 1;
        }
        uVar6 = uVar6 >> 1;
      }
    }
    *(uint *)(iRam20106a2c + 0x14c) = uVar13 - 1;
    piVar14 = (int *)*puVar5;
    *puVar5 = 0;
    iVar9 = iRam20106a60;
    if (piVar14 != (int *)0x20106a60) {
      *piVar14 = iRam20106a60;
      iVar10 = iRam20106a64;
      piVar14[1] = iRam20106a64;
      piVar14[2] = (int)piRam20106a68;
      if (iVar9 != 0) {
        *(int **)(iVar9 + 8) = piVar14;
        iVar10 = piVar14[1];
      }
      if (iVar10 != 0) {
        *(int **)(iVar10 + 8) = piVar14;
      }
      piVar16 = piRam20106a68;
      if (piRam20106a68 == (int *)0x0) {
        *(int **)(iVar2 + 0x148) = piVar14;
      }
      else {
        iVar2 = *piRam20106a68;
        if (iVar2 == 0x20106a60) {
          *piRam20106a68 = (int)piVar14;
        }
        if (iVar2 != 0x20106a60) {
          piVar16[1] = (int)piVar14;
        }
      }
      piVar16 = (int *)*piVar14;
      piVar7 = (int *)piVar14[1];
      if (piVar16 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
      uVar4 = piVar16[4];
      uVar13 = piVar14[4];
      uVar1 = piVar16[5];
      uVar6 = piVar14[5];
      uVar11 = (uVar1 - uVar6) - (uint)(uVar13 > uVar4);
      if (uVar6 < uVar1 || uVar1 - uVar6 < (uint)(uVar13 <= uVar4)) {
        if (uVar1 < uVar6 || uVar6 - uVar1 < (uint)(uVar4 <= uVar13)) {
          uStack_24 = piVar14[9];
          uVar12 = piVar16[9];
          uVar11 = (uVar12 - uStack_24) - (uint)((uint)piVar14[8] > (uint)piVar16[8]);
          if (uVar12 <= uStack_24 &&
              (uint)((uint)piVar14[8] <= (uint)piVar16[8]) <= uVar12 - uStack_24) goto LAB_0c280b9e;
        }
        piVar16 = piVar14;
        if (piVar7 == (int *)0x0) goto LAB_0c280b5a;
      }
      else {
LAB_0c280b9e:
        uVar13 = uVar4;
        uVar6 = uVar1;
        if (piVar7 == (int *)0x0) goto LAB_0c280b20;
      }
      do {
        uVar4 = piVar7[4];
        uVar11 = piVar7[5];
        if (uVar6 < uVar11 || uVar11 - uVar6 < (uint)(uVar13 <= uVar4)) {
          uVar1 = uVar6 - uVar11;
          bVar17 = uVar11 < uVar6;
          uVar11 = (uVar6 - uVar11) - (uint)(uVar4 > uVar13);
          if (bVar17 || uVar1 < (uVar4 <= uVar13)) {
            uVar13 = piVar7[9];
            uVar6 = piVar16[9];
            uVar11 = (uVar13 - uVar6) - (uint)((uint)piVar16[8] > (uint)piVar7[8]);
            if (uVar13 <= uVar6 && (uint)((uint)piVar16[8] <= (uint)piVar7[8]) <= uVar13 - uVar6)
            goto LAB_0c280b22;
          }
LAB_0c280b20:
          piVar7 = piVar16;
        }
LAB_0c280b22:
        if (piVar14 == piVar7) goto LAB_0c280b5a;
        FUN_0c280968(puVar15,piVar14,piVar7,uVar11);
        piVar16 = (int *)*piVar14;
        piVar7 = (int *)piVar14[1];
        if (piVar16 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
        if (piVar7 == (int *)0x0) goto LAB_0c280b5a;
        uVar13 = piVar14[4];
        piVar16 = piVar14;
        uVar6 = piVar14[5];
      } while( true );
    }
    if (*(int *)(iVar2 + 0x148) == 0x20106a60) {
      *(undefined4 *)(iVar2 + 0x148) = 0;
    }
LAB_0c280b76:
    if (-1 < (int)(uRam20106a58 << 0x1d)) {
      return 0;
    }
  }
  uVar13 = uRam20106a58 & 0xfffffffb;
  iVar2 = uRam20106a58 << 0x1c;
  uRam20106a58 = uVar13;
  if (iVar2 < 0) {
    *(int *)(iRam20106a2c + 4) = *(int *)(iRam20106a2c + 4) + -1;
  }
  return 0;
LAB_0c280b5a:
  iVar2 = piVar14[2];
  if (iVar2 == 0) goto LAB_0c280b76;
  uVar13 = piVar14[5];
  uVar6 = *(uint *)(iVar2 + 0x14);
  if (uVar6 < uVar13 || uVar13 - uVar6 < (uint)(*(uint *)(iVar2 + 0x10) <= (uint)piVar14[4])) {
    if (uVar6 <= uVar13 && (uint)((uint)piVar14[4] <= *(uint *)(iVar2 + 0x10)) <= uVar6 - uVar13)
    goto LAB_0c280b76;
    uVar13 = piVar14[9];
    uVar4 = *(uint *)(iVar2 + 0x24);
    bVar17 = *(uint *)(iVar2 + 0x20) <= (uint)piVar14[8];
    uVar6 = (uVar13 - uVar4) - (uint)!bVar17;
    if (uVar4 < uVar13 || uVar13 - uVar4 < (uint)bVar17) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar15,iVar2,piVar14,uVar6);
  goto LAB_0c280b5a;
}


