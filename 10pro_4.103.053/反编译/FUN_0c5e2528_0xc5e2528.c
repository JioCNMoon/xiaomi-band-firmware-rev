// FUN_0c5e2528 @ 0xc5e2528  (thumb)

int FUN_0c5e2528(int param_1,char *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined4 *puStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_4;
  
  if (*param_2 != '\x01') {
    return param_1;
  }
  uStack_20 = (uint)(byte)param_2[10];
  iVar3 = FUN_0ca4ef40(6,0,0x2cc3dfc8,0x2cc3dfac);
  if (*(int *)(param_1 + 0x48) == 0) {
    uStack_20 = (uint)(byte)param_2[10];
    iVar3 = FUN_0ca4ef40(3,0,0x2cc3dfd8,0x2cc3dfac);
    return iVar3;
  }
  switch(param_2[10]) {
  case '\x02':
    FUN_0c54f0fc(param_1,0x2cdbc2b4,0);
    iVar3 = *(int *)(param_1 + 0x4c);
    if (iVar3 != 0) {
      FUN_0c5613e4();
      iVar3 = FUN_0c54f3e8(param_1,*(undefined4 *)(param_1 + 0x4c));
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
    break;
  case '\x03':
    FUN_0ca4ef40(6,0,0x2cc3dfec,0x2cc3dfac);
    if (*(int *)(param_1 + 0x4c) != 0) {
      FUN_0c5613e4();
      FUN_0c54f3e8(param_1,*(undefined4 *)(param_1 + 0x4c));
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
    uStack_20 = 1000;
    uStack_1c = 0;
    uStack_18 = 1;
    iVar3 = FUN_0c54f370(param_1);
    *(int *)(param_1 + 0x4c) = iVar3;
    if (iVar3 == 0) {
      uVar14 = 0x2cc3e000;
      goto code_r0x0c5e263c;
    }
    uStack_20 = 0;
    iVar3 = FUN_0c54f0a8(param_1,0x2cdbc2b4,0,0);
    break;
  case '\x05':
    FUN_0ca4ef40(6,0,0x2cc3e01c,0x2cc3dfac);
    FUN_0c54f0fc(param_1,0x2cdbc2b4,0);
    if (*(int *)(param_1 + 0x48) != 0) {
      iVar3 = *(int *)(param_1 + 0x4c);
      if (iVar3 == 0) {
        return 0;
      }
      uVar7 = *(uint *)(iVar3 + 0x30);
      if (-1 < (int)(uVar7 << 0x1d)) {
        return 0;
      }
      iVar16 = *(int *)(iVar3 + 4);
      uVar11 = *(uint *)(iVar16 + 0x14c);
      if (uVar11 != 0) {
        puVar13 = (undefined4 *)(iVar16 + 0x148);
        puVar5 = puVar13;
        if (uVar11 != 1) {
          iVar8 = 0;
          uVar7 = 0;
          uVar4 = uVar11;
          do {
            uVar1 = uVar4 & 1;
            uVar4 = uVar4 >> 1;
            uVar7 = uVar1 | uVar7 << 1;
            iVar8 = iVar8 + 1;
          } while (uVar4 != 1);
          for (; iVar8 != 0; iVar8 = iVar8 + -1) {
            puVar5 = (undefined4 *)*puVar5;
            if ((int)(uVar7 << 0x1f) < 0) {
              puVar5 = puVar5 + 1;
            }
            uVar7 = uVar7 >> 1;
          }
        }
        *(uint *)(iVar16 + 0x14c) = uVar11 - 1;
        piVar12 = (int *)*puVar5;
        piVar2 = (int *)(iVar3 + 0x38);
        *puVar5 = 0;
        if (piVar2 != piVar12) {
          iVar8 = *(int *)(iVar3 + 0x38);
          *piVar12 = iVar8;
          iVar9 = *(int *)(iVar3 + 0x3c);
          piVar12[1] = iVar9;
          piVar12[2] = *(int *)(iVar3 + 0x40);
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar12;
            iVar9 = piVar12[1];
          }
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar12;
          }
          puVar5 = *(undefined4 **)(iVar3 + 0x40);
          if (puVar5 == (undefined4 *)0x0) {
            *(int **)(iVar16 + 0x148) = piVar12;
          }
          else {
            piVar6 = (int *)*puVar5;
            if (piVar2 == piVar6) {
              *puVar5 = piVar12;
            }
            if (piVar2 != piVar6) {
              puVar5[1] = piVar12;
            }
          }
          piVar2 = (int *)*piVar12;
          piVar6 = (int *)piVar12[1];
          if (piVar2 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
          uVar4 = piVar2[4];
          uVar7 = piVar12[4];
          uVar1 = piVar2[5];
          uVar11 = piVar12[5];
          uVar10 = (uVar1 - uVar11) - (uint)(uVar7 > uVar4);
          if (uVar11 < uVar1 || uVar1 - uVar11 < (uint)(uVar7 <= uVar4)) {
            if (uVar1 < uVar11 || uVar11 - uVar1 < (uint)(uVar4 <= uVar7)) {
              puStack_24 = (undefined4 *)piVar12[9];
              puVar5 = (undefined4 *)piVar2[9];
              uVar10 = (int)puVar5 + (-(uint)((uint)piVar12[8] > (uint)piVar2[8]) - (int)puStack_24)
              ;
              if (puVar5 <= puStack_24 &&
                  (uint)((uint)piVar12[8] <= (uint)piVar2[8]) <=
                  (uint)((int)puVar5 - (int)puStack_24)) goto LAB_0c280b9e;
            }
            piVar2 = piVar12;
            if (piVar6 == (int *)0x0) goto LAB_0c280b5a;
          }
          else {
LAB_0c280b9e:
            uVar7 = uVar4;
            uVar11 = uVar1;
            if (piVar6 == (int *)0x0) goto LAB_0c280b20;
          }
          do {
            uVar4 = piVar6[4];
            uVar10 = piVar6[5];
            if (uVar11 < uVar10 || uVar10 - uVar11 < (uint)(uVar7 <= uVar4)) {
              uVar1 = uVar11 - uVar10;
              bVar17 = uVar10 < uVar11;
              uVar10 = (uVar11 - uVar10) - (uint)(uVar4 > uVar7);
              if (bVar17 || uVar1 < (uVar4 <= uVar7)) {
                uVar7 = piVar6[9];
                uVar11 = piVar2[9];
                uVar10 = (uVar7 - uVar11) - (uint)((uint)piVar2[8] > (uint)piVar6[8]);
                if (uVar7 <= uVar11 && (uint)((uint)piVar2[8] <= (uint)piVar6[8]) <= uVar7 - uVar11)
                goto LAB_0c280b22;
              }
LAB_0c280b20:
              piVar6 = piVar2;
            }
LAB_0c280b22:
            if (piVar12 == piVar6) goto LAB_0c280b5a;
            FUN_0c280968(puVar13,piVar12,piVar6,uVar10);
            piVar2 = (int *)*piVar12;
            piVar6 = (int *)piVar12[1];
            if (piVar2 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
            if (piVar6 == (int *)0x0) goto LAB_0c280b5a;
            uVar7 = piVar12[4];
            piVar2 = piVar12;
            uVar11 = piVar12[5];
          } while( true );
        }
        if (piVar2 == *(int **)(iVar16 + 0x148)) {
          *(undefined4 *)(iVar16 + 0x148) = 0;
        }
LAB_0c280b76:
        uVar7 = *(uint *)(iVar3 + 0x30);
        if (-1 < (int)(uVar7 << 0x1d)) {
          return 0;
        }
      }
      *(uint *)(iVar3 + 0x30) = uVar7 & 0xfffffffb;
      if ((int)(uVar7 << 0x1c) < 0) {
        *(int *)(*(int *)(iVar3 + 4) + 4) = *(int *)(*(int *)(iVar3 + 4) + 4) + -1;
      }
      return 0;
    }
    uVar14 = 0x2cc3e030;
    goto code_r0x0c5e263c;
  case '\x06':
    FUN_0ca4ef40(6,0,0x2cc3e044,0x2cc3dfac);
    if (*(int *)(param_1 + 0x48) == 0) {
      uVar14 = 0x2cc3e058;
    }
    else {
      uStack_20 = 0;
      FUN_0c54f0a8(param_1,0x2cdbc2b4,0);
      iVar3 = *(int *)(param_1 + 0x4c);
      if (iVar3 != 0) {
        FUN_0c2789f0(*(undefined4 *)(iVar3 + 4));
        uVar14 = *(undefined4 *)(iVar3 + 0x60);
        uVar15 = *(undefined4 *)(iVar3 + 100);
        uVar18 = FUN_0c280dac(iVar3);
        puStack_24 = (undefined4 *)((ulonglong)uVar18 >> 0x20);
        iVar3 = FUN_0c280bc0(iVar3,&UNK_0c561281,uVar14,uVar15,(int)uVar18);
        return iVar3;
      }
      uVar14 = 0x2cc3e070;
    }
code_r0x0c5e263c:
    uStack_4 = 0x2cc3dfac;
    iVar3 = FUN_0ca4efc4();
    if (iVar3 != 0) {
      puStack_24 = &uStack_4;
      iVar3 = FUN_0c9fbb04(3,0,uVar14,&puStack_24);
    }
    return iVar3;
  }
  return iVar3;
LAB_0c280b5a:
  iVar16 = piVar12[2];
  if (iVar16 == 0) goto LAB_0c280b76;
  uVar7 = piVar12[5];
  uVar11 = *(uint *)(iVar16 + 0x14);
  if (uVar11 < uVar7 || uVar7 - uVar11 < (uint)(*(uint *)(iVar16 + 0x10) <= (uint)piVar12[4])) {
    if (uVar11 <= uVar7 && (uint)((uint)piVar12[4] <= *(uint *)(iVar16 + 0x10)) <= uVar11 - uVar7)
    goto LAB_0c280b76;
    uVar7 = piVar12[9];
    uVar4 = *(uint *)(iVar16 + 0x24);
    bVar17 = *(uint *)(iVar16 + 0x20) <= (uint)piVar12[8];
    uVar11 = (uVar7 - uVar4) - (uint)!bVar17;
    if (uVar4 < uVar7 || uVar7 - uVar4 < (uint)bVar17) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar13,iVar16,piVar12,uVar11);
  goto LAB_0c280b5a;
}


