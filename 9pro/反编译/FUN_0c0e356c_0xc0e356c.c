//  @ 0xc0e356c  (thumb)

void FUN_0c0e356c(int param_1,undefined2 *param_2,int param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint *puVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  undefined2 uStack_340;
  uint uStack_338;
  int iStack_32c;
  undefined1 auStack_328 [256];
  undefined1 auStack_228 [516];
  
  FUN_0c0e0f60(param_1 + 8,auStack_328);
  if (param_3 != 0) {
    iStack_32c = 0;
    iVar3 = func_0x0c456478(auStack_228,&iStack_32c);
    iVar4 = iStack_32c;
    if (-1 < iVar3) {
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)(iStack_32c + 6);
      *(undefined4 *)(param_3 + 6) = *(undefined4 *)(iStack_32c + 10);
      iVar7 = *(int *)(iStack_32c + 0xe);
      *(int *)(param_3 + 10) = iVar7;
      uVar9 = *(uint *)(iStack_32c + 0x12);
      *(uint *)(param_3 + 0xe) = uVar9;
      *(undefined2 *)(param_3 + 0x12) = *(undefined2 *)(iStack_32c + 0x16);
      *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(iStack_32c + 0x1c);
      *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(iStack_32c + 0x20);
      *(undefined1 *)(param_3 + 0x8e) = *(undefined1 *)(iStack_32c + 0x24);
      *(undefined2 *)(param_3 + 0x8f) = *(undefined2 *)(iStack_32c + 0x25);
      *(undefined2 *)(param_3 + 0xb0) = *(undefined2 *)(iStack_32c + 0x27);
      *(undefined1 *)(param_3 + 0xb2) = *(undefined1 *)(iStack_32c + 0x29);
      *(undefined1 *)(param_3 + 0xb3) = *(undefined1 *)(iStack_32c + 0x2b);
      *(undefined2 *)(param_3 + 0xb4) = *(undefined2 *)(iStack_32c + 0x2c);
      *(undefined2 *)(param_3 + 0xb6) = *(undefined2 *)(iStack_32c + 0x2e);
      *(undefined2 *)(param_3 + 0xb8) = *(undefined2 *)(iStack_32c + 0x30);
      *(undefined1 *)(param_3 + 0xba) = *(undefined1 *)(iStack_32c + 0x32);
      *(undefined2 *)(param_3 + 0x57) = *(undefined2 *)(iStack_32c + 0x33);
      *(uint *)(param_3 + 0x75) = (uint)*(ushort *)(iStack_32c + 0x27);
      iVar3 = *(int *)(iStack_32c + 0x35);
      if (iVar3 == 0) {
        iVar3 = *(int *)(iStack_32c + 0xe);
      }
      *(int *)(param_3 + 0x61) = iVar3;
      uVar5 = *(uint *)(iStack_32c + 0xe);
      if (uVar5 != 0) {
        uVar5 = ((uint)*(ushort *)(iStack_32c + 0x27) * 0x3c) / uVar5;
      }
      *(uint *)(param_3 + 0x79) = uVar5;
      if (uVar9 != 0) {
        uVar9 = (uint)(iVar7 * 100) / uVar9;
      }
      *(uint *)(param_3 + 0x7d) = uVar9;
      *(undefined4 *)(param_3 + 0xdc) = *(undefined4 *)(iStack_32c + 0x39);
      *(undefined2 *)(param_3 + 0xe0) = *(undefined2 *)(iStack_32c + 0x3d);
      *(undefined4 *)(param_3 + 0xe2) = *(undefined4 *)(iStack_32c + 0x3f);
      *(undefined4 *)(param_3 + 0xe6) = *(undefined4 *)(iStack_32c + 0x43);
      *(undefined2 *)(param_3 + 0xf0) = *(undefined2 *)(iStack_32c + 0x47);
      *(uint *)(param_3 + 0x89) = (uint)*(byte *)(iStack_32c + 0x4d);
      *(uint *)(param_3 + 0x95) = (uint)*(byte *)(iStack_32c + 0x52);
      *(undefined2 *)(param_3 + 0x99) = *(undefined2 *)(iStack_32c + 0x53);
      *(uint *)(param_3 + 0x9b) = (uint)*(byte *)(iStack_32c + 0x55);
      *(uint *)(param_3 + 0x9f) = (uint)*(byte *)(iStack_32c + 0x56);
      *(undefined1 *)(param_3 + 0xa3) = *(undefined1 *)(iStack_32c + 0x57);
      func_0x0c06b0e8(6,0x2c63f855,0x2c63f466,0x2c6413ad,*(undefined4 *)(iStack_32c + 0x1c),
                      *(undefined1 *)(iStack_32c + 0x2b),*(undefined2 *)(iStack_32c + 0x30),
                      *(undefined2 *)(iStack_32c + 0x2c),*(undefined2 *)(iStack_32c + 0x47),
                      *(undefined4 *)(iStack_32c + 0xe),*(undefined4 *)(iStack_32c + 0x12));
      func_0x0c476a88(iVar4);
    }
  }
  if (param_2 != (undefined2 *)0x0) {
    piVar13 = (int *)0x0;
    iStack_32c = 0;
    iVar4 = func_0x0c456478(auStack_328,&iStack_32c);
    if (iVar4 < 0) {
      func_0x0c06b0e8(3,0x2c63f8d2,0x2c63f8cd,0x2c641134,auStack_328,iVar4);
    }
    else {
      piVar12 = (int *)(iVar4 + -3);
      piVar15 = (int *)(iStack_32c + 3);
      piVar17 = piVar12;
      piVar11 = piVar15;
      func_0x0c06b0e8(6,0x2c63f8ed,0x2c63f8cd,0x2c641134,auStack_328,piVar12,piVar15);
      piVar14 = piVar13;
      piVar16 = piVar15;
      if ((int *)0x8 < piVar12) {
LAB_0c0e3820:
        if (((int)piVar12 <= (int)piVar13) || ((uint)((int)piVar12 - (int)piVar13) < 9))
        goto LAB_0c0e3776;
        iVar4 = *piVar16;
        if (iVar4 == 0) {
          piVar13 = piVar13 + 2;
          piVar17 = piVar13;
          func_0x0c06b0e8(3,0x2c63f91a,0x2c63f8cd,0x2c641134,piVar16[1],piVar13,piVar11);
LAB_0c0e3848:
          if (((int)piVar13 < 0) || ((int)piVar12 < (int)piVar13)) {
            uVar8 = 0x2c6bb27d;
            uVar6 = 0x2c63f44c;
            piVar16 = piVar13;
LAB_0c0e3814:
            func_0x0c06b0e8(3,uVar6,uVar8,0x2c641134,piVar16,piVar17,piVar11);
            goto LAB_0c0e373c;
          }
          piVar16 = (int *)((int)piVar15 + (int)piVar13);
          goto LAB_0c0e3820;
        }
        piVar14 = (int *)((int)piVar14 + iVar4);
        if (iVar4 != -1) {
          iVar3 = 0;
          piVar13 = piVar13 + 2;
          do {
            piVar16 = (int *)(uint)*(byte *)((int)piVar15 + (int)piVar13);
            if (piVar16 == (int *)0x0) {
              piVar13 = (int *)((int)piVar13 + 0x1a);
            }
            else {
              if (piVar16 != (int *)0x1) {
                uVar8 = 0x2c63f8cd;
                uVar6 = 0x2c63f998;
                goto LAB_0c0e3814;
              }
              piVar13 = (int *)((int)piVar13 + 10);
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 != iVar4);
          goto LAB_0c0e3848;
        }
        piVar11 = piVar14;
        func_0x0c06b0e8(3,0x2c63f94d,0x2c63f8cd,0x2c641134,piVar16[1],0xffffffff,piVar14,piVar12,
                        piVar13,iStack_32c);
        if ((piVar14 == (int *)0x0) || (*piVar16 == -1)) goto LAB_0c0e373c;
LAB_0c0e3776:
        piVar16 = piVar12;
        func_0x0c06b0e8(6,0x2c63f9bb,0x2c63f8cd,0x2c641134,piVar13,piVar12,piVar11);
        if ((int *)0x18f < piVar14) {
          piVar14 = (int *)0x190;
        }
        iVar3 = 0;
        func_0x0c06b0e8(6,0x2c63f9d6,0x2c63f8cd,0x2c641134,piVar14,piVar16,piVar11);
        iVar4 = 0;
        uVar9 = 0;
        while ((iVar4 < (int)piVar12 && (uVar9 < ((uint)piVar14 & 0xffff)))) {
          puVar10 = (uint *)((int)piVar15 + iVar4);
          uVar5 = puVar10[1];
          iVar4 = iVar4 + 8;
          uStack_338 = 0;
          while ((uStack_338 < *puVar10 && (uVar9 < ((uint)piVar14 & 0xffff)))) {
            uStack_338 = uStack_338 + 1;
            if (*(char *)((int)piVar15 + iVar4) == '\x01') {
              iVar4 = iVar4 + 10;
            }
            else {
              piVar11 = *(int **)((int)piVar15 + iVar4 + 1);
              iVar7 = (int)piVar11 - uVar5;
              func_0x0c06b0e8(6,0x2c63f9ef,0x2c63f8cd,0x2c640f8f,puVar10[1],uVar5,piVar11,iVar7);
              uVar5 = *(uint *)((int)piVar15 + iVar4 + 1);
              param_2[uVar9 * 2 + 2] = *(undefined2 *)((int)piVar15 + iVar4 + 6);
              uStack_340 = (undefined2)iVar7;
              param_2[uVar9 * 2 + 1] = uStack_340;
              uVar1 = *(undefined1 *)((int)piVar15 + iVar4 + 0x12);
              param_2[uVar9 * 2 + 0x325] = uStack_340;
              *(undefined1 *)(param_2 + uVar9 * 2 + 0x326) = uVar1;
              uVar2 = *(undefined2 *)((int)piVar15 + iVar4 + 8);
              param_2[uVar9 * 2 + 0x649] = uStack_340;
              iVar4 = iVar4 + 0x1a;
              param_2[uVar9 * 2 + 0x64a] = uVar2;
              uVar9 = uVar9 + 1 & 0xffff;
              iVar3 = iVar3 + 1;
            }
          }
        }
        uVar2 = (undefined2)uVar9;
        *param_2 = uVar2;
        param_2[0x324] = uVar2;
        param_2[0x648] = uVar2;
        *(int *)(param_2 + 0x322) = iVar3;
        *(int *)(param_2 + 0x646) = iVar3;
        *(int *)(param_2 + 0x96a) = iVar3;
        func_0x0c06b0e8(6,0x2c63fa33,0x2c63f466,0x2c640f8f,uVar9,iVar3,piVar11);
      }
LAB_0c0e373c:
      func_0x0c476a88(iStack_32c);
    }
  }
  return;
}


