//  @ 0xc1e6028  (thumb)

undefined4 * FUN_0c1e6028(int *param_1,int *param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  int *piStack_40;
  int aiStack_34 [2];
  
  if (param_1 != (int *)0x0) {
    for (puVar6 = (undefined4 *)param_1[1]; puVar6 != (undefined4 *)0x0;
        puVar6 = *(undefined4 **)((int)puVar6 + *param_1 + 4)) {
      if ((param_2[1] == puVar6[2]) && (iVar3 = func_0x0c434c78(*param_2,puVar6[1]), iVar3 == 0)) {
        iVar3 = puVar6[0xb] + 1;
        goto LAB_0c1e6164;
      }
    }
  }
  iVar14 = *param_2;
  iVar3 = func_0x0c06683a(iVar14,0x2c684b21);
  if (iVar14 == iVar3) {
    if ((int *)param_1[0x8a] == (int *)0x0) {
      uVar10 = 0x201;
      uVar4 = 2;
      uVar9 = 0x2c68409c;
      uVar17 = 0x2c684b27;
      uVar11 = 0x2c684f36;
LAB_0c1e6060:
      func_0x0c1d97ec(uVar4,uVar9,uVar10,uVar11,uVar17);
      return (undefined4 *)0x0;
    }
    piVar12 = *(int **)param_1[0x8a];
    uVar1 = *(ushort *)(param_2 + 1);
    for (iVar3 = 0; iVar3 < piVar12[1]; iVar3 = iVar3 + 1) {
      iVar13 = iVar3 * 0x138 + *piVar12;
      iVar5 = func_0x0c434c78(iVar14,iVar13);
      if (((iVar5 == 0) && (*(ushort *)(iVar13 + 300) <= uVar1)) &&
         (uVar1 <= *(ushort *)(iVar13 + 0x12e))) {
        puVar6 = (undefined4 *)func_0x0c071170(100);
        if (puVar6 == (undefined4 *)0x0) {
          uVar10 = 0x61;
          uVar17 = 0x2c684b3f;
          uVar4 = 3;
          uVar11 = 0x2c684db7;
          uVar9 = 0x2c684112;
          goto LAB_0c1e6060;
        }
        func_0x0c066740(puVar6,100);
        piVar15 = puVar6 + 0x12;
        puVar6[1] = &UNK_0c26016d;
        *puVar6 = piVar15;
        puVar6[0x12] = &UNK_0c25017d;
        puVar6[0x16] = puVar6;
        puVar6[0x13] = &UNK_0c24fa3b;
        *(ushort *)(puVar6 + 0x14) = uVar1;
        *(undefined2 *)((int)puVar6 + 0x52) = 0;
        *(ushort *)(puVar6 + 0x15) = *(ushort *)(puVar6 + 0x15) & 0xfc;
        *(undefined1 *)((int)puVar6 + 0x56) = 0;
        puVar6[0x18] = iVar13;
        goto LAB_0c1e612e;
      }
    }
  }
  else {
    piVar12 = (int *)param_1[0x8b];
    if (piVar12 != (int *)0x0) {
      for (puVar6 = (undefined4 *)piVar12[1]; puVar6 != (undefined4 *)0x0;
          puVar6 = *(undefined4 **)((int)puVar6 + *piVar12 + 4)) {
        if ((param_2[1] == puVar6[1]) && (iVar3 = func_0x0c434c78(*param_2,*puVar6), iVar3 == 0)) {
          piVar15 = (int *)puVar6[10];
          func_0x0c1d7ece(piVar12,puVar6);
          func_0x0c1d8498(puVar6);
          if (piVar15 != (int *)0x0) goto LAB_0c1e612e;
          break;
        }
      }
    }
    uVar4 = ro_RO(param_1,*param_2);
    iVar3 = func_0x0c06e7a6(uVar4,0);
    if (iVar3 == 0) {
      piVar12 = (int *)ro_RO(param_1,*param_2);
      uVar2 = *(undefined2 *)((int)param_2 + 6);
      uVar1 = *(ushort *)(param_2 + 1);
      if (uVar1 != 0) goto LAB_0c1e6236;
      func_0x0c1d97ec(3,0x2c67cd4f,0x6a,0x2c684f1e,0x2c681931,0x2c683b22);
      uVar4 = 0x6a;
LAB_0c1e6230:
      do {
        uVar9 = 0x2c67cd4f;
        while( true ) {
          func_0x0c064b8a(uVar9,uVar4,0);
LAB_0c1e6236:
          iVar3 = func_0x0c434888();
          if (iVar3 == 0) {
            func_0x0c1d97ec(3,0x2c67cd4f,0x6f,0x2c684f1e,0x2c681931,0x2c684b6e);
            uVar4 = 0x6f;
            goto LAB_0c1e6230;
          }
          piVar8 = (int *)func_0x0c071170(0x34);
          func_0x0c066740(piVar8,0x34);
          iVar3 = func_0x0c434888(piVar12);
          piStack_40 = piRam200bf374;
          if (iVar3 == 0) break;
          for (; piStack_40 != (int *)0x0;
              piStack_40 = *(int **)((int)piStack_40 + iRam200bf370 + 4)) {
            iVar14 = func_0x0c434c78(*piStack_40,piVar12);
            if (iVar14 == 0) {
              iVar3 = piStack_40[1] + 1;
              goto LAB_0c1e631c;
            }
          }
          piStack_40 = (int *)func_0x0c1d7e94(0x200bf370);
          iVar3 = func_0x0c1d78e8(iVar3 + 1);
          *piStack_40 = iVar3;
          func_0x0c0669b4(iVar3,piVar12);
          iVar3 = 1;
LAB_0c1e631c:
          piStack_40[1] = iVar3;
          piVar8[0xc] = *piStack_40;
          piVar8[10] = 0x200bf360;
          piVar8[8] = (uint)uVar1;
          *(undefined2 *)(piVar8 + 9) = uVar2;
          *piVar8 = 0x5f5f4654;
          piVar12 = (int *)func_0x0c1c976c(piVar8);
          if (piVar12 == (int *)0x0) {
            func_0x0c1cb0b8(0x200bf360,piVar8[0xc]);
            func_0x0c1d8498(piVar8);
            func_0x0c1d97ec(3,0x2c68409c,0x223,0x2c684f36,0x2c684b9c,*param_2,(short)param_2[1],
                            *(undefined2 *)((int)param_2 + 6));
            return (undefined4 *)0x0;
          }
          if (*piVar8 == 0x5f5f4654) {
            puVar7 = (undefined4 *)piVar8[10];
            uVar1 = *(ushort *)(piVar8 + 9);
            piVar15 = (int *)puVar7[3];
            iVar3 = piVar8[0xc];
            puVar6 = (undefined4 *)piVar15[2];
            goto LAB_0c1e639c;
          }
          func_0x0c1d97ec(3,0x2c6818aa,0x8d,0x2c684f9c,0x2c681973,*piVar8);
          func_0x0c1d97ec(3,0x2c6818aa,0x8d,0x2c684f9c,0x2c67dd5c,0x2c6af372,0x2c68198a);
          uVar4 = 0x8d;
          uVar9 = 0x2c6818aa;
        }
        func_0x0c1d97ec(3,0x2c67cd4f,0xfb,0x2c684eb6,0x2c681931,0x2c684b77);
        uVar4 = 0xfb;
      } while( true );
    }
    func_0x0c1d97ec(2,0x2c68409c,0x1a5,0x2c684ece,0x2c684b53,uVar4);
  }
  return (undefined4 *)0x0;
LAB_0c1e639c:
  if (puVar6 == (undefined4 *)0x0) goto code_r0x0c1e639e;
  iVar14 = func_0x0c434c78(iVar3,puVar6[2]);
  if ((iVar14 == 0) && ((uint)*(ushort *)(puVar6 + 3) == (uint)uVar1)) {
    func_0x0c1d7f98(piVar15 + 1,puVar6,piVar15[2]);
    puVar6[1] = puVar6[1] + 1;
    goto LAB_0c1e63ee;
  }
  puVar6 = *(undefined4 **)((int)puVar6 + piVar15[1] + 4);
  goto LAB_0c1e639c;
code_r0x0c1e639e:
  iVar14 = func_0x0c456550(*puVar7,iVar3,aiStack_34);
  if (iVar14 == 0) {
    iVar14 = func_0x0c0b5a92(aiStack_34[0],0,*piVar15 << 6,0,0);
    if (iVar14 == 0) {
      if (((int)((uint)uVar1 << 0x1f) < 0) && (aiStack_34[0] != 0)) {
        puVar6 = *(undefined4 **)(aiStack_34[0] + 0x80);
        *puVar6 = 0x10000;
        puVar6[1] = 0x5800;
        puVar6[2] = 0;
        puVar6[3] = 0x10000;
        puVar6[4] = 0;
        puVar6[5] = 0;
        puVar6[6] = 1;
      }
      puVar6 = (undefined4 *)func_0x0c1d7e00(piVar15 + 1);
      func_0x0c066740(puVar6,0x24);
      puVar6[4] = aiStack_34[0];
      puVar6[2] = iVar3;
      *(ushort *)(puVar6 + 3) = uVar1;
      *puVar6 = piVar15;
      puVar6[1] = 1;
      puVar7 = (undefined4 *)func_0x0c071170(0x28);
      if (puVar7 != (undefined4 *)0x0) {
        func_0x0c066740(puVar7,0x28);
        func_0x0c066740(puVar7,0xc);
        puVar7[4] = 0;
        puVar7[5] = 0;
        *puVar7 = 0;
        puVar7[3] = 4;
        puVar7[6] = 0x200;
        puVar7[2] = 0x1c;
        puVar7[1] = &UNK_0c2473eb;
        puVar7[8] = &UNK_0c2497f5;
        puVar7[9] = &UNK_0c2473e5;
      }
      puVar6[7] = puVar7;
      puVar7 = (undefined4 *)func_0x0c071170(0x28);
      if (puVar7 != (undefined4 *)0x0) {
        func_0x0c066740(puVar7,0x28);
        func_0x0c066740(puVar7,0xc);
        puVar7[4] = 0;
        puVar7[5] = 0;
        *puVar7 = 0;
        puVar7[3] = 4;
        puVar7[6] = 0x100;
        puVar7[2] = 0x10;
        puVar7[1] = &UNK_0c24740f;
        puVar7[8] = &UNK_0c24f3b5;
        puVar7[9] = &UNK_0c248315;
      }
      puVar6[5] = puVar7;
      goto LAB_0c1e63ee;
    }
    func_0x0c476e8c(aiStack_34[0]);
    uVar4 = 0xf8;
    uVar9 = 0x2c684b7f;
  }
  else {
    uVar4 = 0xf0;
    uVar9 = 0x2c681810;
  }
  func_0x0c1d97ec(3,0x2c6818aa,uVar4,0x2c684f00,uVar9,iVar14);
LAB_0c1e63ee:
  piVar8[0xb] = (int)puVar6;
  piVar8[1] = (int)&UNK_0c24af1d;
  piVar8[5] = (int)piVar8;
  piVar8[2] = (int)&UNK_0c24aff9;
  piVar15 = piVar8 + 1;
  *(byte *)(piVar8 + 4) = *(byte *)(piVar8 + 4) & 0xfc;
  *(short *)(piVar8 + 3) = (short)(*(int *)(*(int *)(*piVar12 + 0x58) + 0x20) >> 6);
  *(short *)((int)piVar8 + 0xe) = -(short)(*(int *)(*(int *)(*piVar12 + 0x58) + 0x1c) >> 6);
  iVar5 = *piVar12;
  uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x58) + 0x14);
  iVar3 = func_0x0c0b50c8(uVar4,(int)*(short *)(iVar5 + 0x52));
  iVar14 = (iVar3 << 0x12) >> 0x18;
  iVar3 = func_0x0c0b50c8(uVar4,(int)*(short *)(iVar5 + 0x50));
  if (iVar14 < 1) {
    iVar14 = 1;
  }
  *(char *)((int)piVar8 + 0x11) = (char)(iVar3 >> 6);
  *(char *)((int)piVar8 + 0x12) = (char)iVar14;
LAB_0c1e612e:
  puVar6 = (undefined4 *)func_0x0c1d7e00(param_1);
  func_0x0c066740(puVar6,0x30);
  func_0x0c0675c0(puVar6 + 3,*param_2,0x20);
  *(undefined1 *)((int)puVar6 + 0x2b) = 0;
  *puVar6 = piVar15;
  iVar3 = param_2[1];
  puVar6[1] = *param_2;
  puVar6[2] = iVar3;
  iVar3 = 1;
  puVar6[1] = puVar6 + 3;
LAB_0c1e6164:
  puVar6[0xb] = iVar3;
  puVar7 = (undefined4 *)func_0x0c1d7e00(param_1 + 3);
  func_0x0c066740(puVar7,0x20);
  puVar16 = (undefined4 *)*puVar6;
  uVar4 = puVar16[1];
  uVar9 = puVar16[2];
  uVar10 = puVar16[3];
  *puVar7 = *puVar16;
  puVar7[1] = uVar4;
  puVar7[2] = uVar9;
  puVar7[3] = uVar10;
  uVar4 = puVar16[5];
  uVar9 = puVar16[6];
  puVar7[4] = puVar16[4];
  puVar7[5] = uVar4;
  puVar7[6] = uVar9;
  puVar7[7] = puVar6;
  return puVar7;
}


