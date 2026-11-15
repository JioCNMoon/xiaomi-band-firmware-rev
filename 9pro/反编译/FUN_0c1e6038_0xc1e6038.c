//  @ 0xc1e6038  (thumb)

undefined4 * FUN_0c1e6038(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  undefined4 *puVar15;
  
  if (param_1 != 0) {
    for (puVar5 = *(undefined4 **)(param_1 + 4); puVar5 != (undefined4 *)0x0;
        puVar5 = *(undefined4 **)((int)puVar5 + *unaff_r9 + 4)) {
      if ((unaff_r8[1] == puVar5[2]) && (iVar2 = func_0x0c434c78(*unaff_r8,puVar5[1]), iVar2 == 0))
      {
        iVar2 = puVar5[0xb] + 1;
        goto LAB_0c1e6164;
      }
    }
  }
  iVar14 = *unaff_r8;
  iVar2 = func_0x0c06683a(iVar14,0x2c684b21);
  if (iVar14 == iVar2) {
    if ((int *)unaff_r9[0x8a] == (int *)0x0) {
      uVar9 = 0x201;
      uVar3 = 2;
      uVar8 = 0x2c68409c;
      uVar10 = 0x2c684f36;
LAB_0c1e6060:
      func_0x0c1d97ec(uVar3,uVar8,uVar9,uVar10);
      return (undefined4 *)0x0;
    }
    piVar11 = *(int **)unaff_r9[0x8a];
    uVar1 = *(ushort *)(unaff_r8 + 1);
    for (iVar2 = 0; iVar2 < piVar11[1]; iVar2 = iVar2 + 1) {
      iVar13 = iVar2 * 0x138 + *piVar11;
      unaff_r7[1] = (int)piVar11;
      iVar4 = func_0x0c434c78(iVar14,iVar13);
      piVar11 = (int *)unaff_r7[1];
      if (((iVar4 == 0) && (*(ushort *)(iVar13 + 300) <= uVar1)) &&
         (uVar1 <= *(ushort *)(iVar13 + 0x12e))) {
        puVar5 = (undefined4 *)func_0x0c071170(100);
        if (puVar5 == (undefined4 *)0x0) {
          uVar9 = 0x61;
          uVar3 = 3;
          uVar10 = 0x2c684db7;
          uVar8 = 0x2c684112;
          goto LAB_0c1e6060;
        }
        func_0x0c066740(puVar5,100);
        piVar12 = puVar5 + 0x12;
        puVar5[1] = &UNK_0c26016d;
        *puVar5 = piVar12;
        puVar5[0x12] = &UNK_0c25017d;
        puVar5[0x16] = puVar5;
        puVar5[0x13] = &UNK_0c24fa3b;
        *(ushort *)(puVar5 + 0x14) = uVar1;
        *(undefined2 *)((int)puVar5 + 0x52) = 0;
        *(ushort *)(puVar5 + 0x15) = *(ushort *)(puVar5 + 0x15) & 0xfc;
        *(undefined1 *)((int)puVar5 + 0x56) = 0;
        puVar5[0x18] = iVar13;
        goto LAB_0c1e612e;
      }
    }
  }
  else {
    piVar11 = (int *)unaff_r9[0x8b];
    if (piVar11 != (int *)0x0) {
      for (puVar5 = (undefined4 *)piVar11[1]; puVar5 != (undefined4 *)0x0;
          puVar5 = *(undefined4 **)((int)puVar5 + *piVar11 + 4)) {
        if ((unaff_r8[1] == puVar5[1]) && (iVar2 = func_0x0c434c78(*unaff_r8,*puVar5), iVar2 == 0))
        {
          piVar12 = (int *)puVar5[10];
          func_0x0c1d7ece(piVar11,puVar5);
          func_0x0c1d8498(puVar5);
          if (piVar12 != (int *)0x0) goto LAB_0c1e612e;
          break;
        }
      }
    }
    uVar3 = ro_RO();
    iVar2 = func_0x0c06e7a6(uVar3,0);
    if (iVar2 == 0) {
      piVar11 = (int *)ro_RO();
      uVar1 = *(ushort *)(unaff_r8 + 1);
      unaff_r7[1] = (uint)*(ushort *)((int)unaff_r8 + 6);
      if (uVar1 != 0) goto LAB_0c1e6236;
      func_0x0c1d97ec(3,0x2c67cd4f,0x6a,0x2c684f1e);
      uVar3 = 0x6a;
LAB_0c1e6230:
      do {
        uVar8 = 0x2c67cd4f;
        while( true ) {
          func_0x0c064b8a(uVar8,uVar3,0);
LAB_0c1e6236:
          iVar2 = func_0x0c434888();
          if (iVar2 == 0) {
            func_0x0c1d97ec(3,0x2c67cd4f,0x6f,0x2c684f1e);
            uVar3 = 0x6f;
            goto LAB_0c1e6230;
          }
          piVar7 = (int *)func_0x0c071170(0x34);
          func_0x0c066740(piVar7,0x34);
          iVar2 = func_0x0c434888(piVar11);
          puVar5 = puRam200bf374;
          if (iVar2 == 0) break;
          while (puVar5 != (undefined4 *)0x0) {
            uVar3 = *puVar5;
            *unaff_r7 = (int)puVar5;
            iVar14 = func_0x0c434c78(uVar3,piVar11);
            piVar12 = (int *)*unaff_r7;
            if (iVar14 == 0) {
              iVar2 = piVar12[1] + 1;
              goto LAB_0c1e631c;
            }
            puVar5 = *(undefined4 **)((int)piVar12 + iRam200bf370 + 4);
          }
          iVar14 = func_0x0c1d7e94(0x200bf370);
          *unaff_r7 = iVar14;
          uVar3 = func_0x0c1d78e8(iVar2 + 1);
          *(undefined4 *)*unaff_r7 = uVar3;
          func_0x0c0669b4(uVar3,piVar11);
          iVar2 = 1;
          piVar12 = (int *)*unaff_r7;
LAB_0c1e631c:
          piVar12[1] = iVar2;
          piVar7[0xc] = *piVar12;
          iVar2 = unaff_r7[1];
          piVar7[10] = 0x200bf360;
          piVar7[8] = (uint)uVar1;
          *(short *)(piVar7 + 9) = (short)iVar2;
          *piVar7 = 0x5f5f4654;
          piVar11 = (int *)func_0x0c1c976c(piVar7);
          if (piVar11 == (int *)0x0) {
            func_0x0c1cb0b8(0x200bf360,piVar7[0xc]);
            func_0x0c1d8498(piVar7);
            func_0x0c1d97ec(3,0x2c68409c,0x223,0x2c684f36);
            return (undefined4 *)0x0;
          }
          if (*piVar7 == 0x5f5f4654) {
            puVar6 = (undefined4 *)piVar7[10];
            piVar12 = (int *)puVar6[3];
            unaff_r7[1] = (uint)*(ushort *)(piVar7 + 9);
            iVar2 = piVar7[0xc];
            puVar5 = (undefined4 *)piVar12[2];
            goto LAB_0c1e639c;
          }
          func_0x0c1d97ec(3,0x2c6818aa,0x8d,0x2c684f9c);
          func_0x0c1d97ec(3,0x2c6818aa,0x8d,0x2c684f9c);
          uVar3 = 0x8d;
          uVar8 = 0x2c6818aa;
        }
        func_0x0c1d97ec(3,0x2c67cd4f,0xfb,0x2c684eb6);
        uVar3 = 0xfb;
      } while( true );
    }
    func_0x0c1d97ec(2,0x2c68409c,0x1a5,0x2c684ece);
  }
  return (undefined4 *)0x0;
LAB_0c1e639c:
  if (puVar5 == (undefined4 *)0x0) goto code_r0x0c1e639e;
  uVar3 = puVar5[2];
  *unaff_r7 = (int)puVar6;
  iVar14 = func_0x0c434c78(iVar2,uVar3);
  puVar6 = (undefined4 *)*unaff_r7;
  if ((iVar14 == 0) && ((uint)*(ushort *)(puVar5 + 3) == unaff_r7[1])) {
    func_0x0c1d7f98(piVar12 + 1,puVar5,piVar12[2]);
    puVar5[1] = puVar5[1] + 1;
    goto LAB_0c1e63ee;
  }
  puVar5 = *(undefined4 **)((int)puVar5 + piVar12[1] + 4);
  goto LAB_0c1e639c;
code_r0x0c1e639e:
  iVar14 = func_0x0c456550(*puVar6,iVar2,unaff_r7 + 3);
  if (iVar14 == 0) {
    iVar14 = func_0x0c0b5a92(unaff_r7[3],0,*piVar12 << 6,0);
    if (iVar14 == 0) {
      if ((unaff_r7[1] << 0x1f < 0) && (unaff_r7[3] != 0)) {
        puVar5 = *(undefined4 **)(unaff_r7[3] + 0x80);
        *puVar5 = 0x10000;
        puVar5[1] = 0x5800;
        puVar5[2] = 0;
        puVar5[3] = 0x10000;
        puVar5[4] = 0;
        puVar5[5] = 0;
        puVar5[6] = 1;
      }
      puVar5 = (undefined4 *)func_0x0c1d7e00(piVar12 + 1);
      func_0x0c066740(puVar5,0x24);
      puVar5[4] = unaff_r7[3];
      iVar14 = unaff_r7[1];
      puVar5[2] = iVar2;
      *(short *)(puVar5 + 3) = (short)iVar14;
      *puVar5 = piVar12;
      puVar5[1] = 1;
      puVar6 = (undefined4 *)func_0x0c071170(0x28);
      if (puVar6 != (undefined4 *)0x0) {
        func_0x0c066740(puVar6,0x28);
        func_0x0c066740(puVar6,0xc);
        puVar6[4] = 0;
        puVar6[5] = 0;
        *puVar6 = 0;
        puVar6[3] = 4;
        puVar6[6] = 0x200;
        puVar6[2] = 0x1c;
        puVar6[1] = &UNK_0c2473eb;
        puVar6[8] = &UNK_0c2497f5;
        puVar6[9] = &UNK_0c2473e5;
      }
      puVar5[7] = puVar6;
      puVar6 = (undefined4 *)func_0x0c071170(0x28);
      if (puVar6 != (undefined4 *)0x0) {
        func_0x0c066740(puVar6,0x28);
        func_0x0c066740(puVar6,0xc);
        puVar6[4] = 0;
        puVar6[5] = 0;
        *puVar6 = 0;
        puVar6[3] = 4;
        puVar6[6] = 0x100;
        puVar6[2] = 0x10;
        puVar6[1] = &UNK_0c24740f;
        puVar6[8] = &UNK_0c24f3b5;
        puVar6[9] = &UNK_0c248315;
      }
      puVar5[5] = puVar6;
      goto LAB_0c1e63ee;
    }
    unaff_r7[1] = iVar14;
    func_0x0c476e8c(unaff_r7[3]);
    uVar3 = 0xf8;
  }
  else {
    uVar3 = 0xf0;
  }
  func_0x0c1d97ec(3,0x2c6818aa,uVar3,0x2c684f00);
LAB_0c1e63ee:
  piVar7[0xb] = (int)puVar5;
  piVar7[1] = (int)&UNK_0c24af1d;
  piVar7[5] = (int)piVar7;
  piVar7[2] = (int)&UNK_0c24aff9;
  piVar12 = piVar7 + 1;
  *(byte *)(piVar7 + 4) = *(byte *)(piVar7 + 4) & 0xfc;
  *(short *)(piVar7 + 3) = (short)(*(int *)(*(int *)(*piVar11 + 0x58) + 0x20) >> 6);
  *(short *)((int)piVar7 + 0xe) = -(short)(*(int *)(*(int *)(*piVar11 + 0x58) + 0x1c) >> 6);
  iVar4 = *piVar11;
  uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x58) + 0x14);
  iVar2 = func_0x0c0b50c8(uVar3,(int)*(short *)(iVar4 + 0x52));
  iVar14 = (iVar2 << 0x12) >> 0x18;
  iVar2 = func_0x0c0b50c8(uVar3,(int)*(short *)(iVar4 + 0x50));
  if (iVar14 < 1) {
    iVar14 = 1;
  }
  *(char *)((int)piVar7 + 0x11) = (char)(iVar2 >> 6);
  *(char *)((int)piVar7 + 0x12) = (char)iVar14;
LAB_0c1e612e:
  puVar5 = (undefined4 *)func_0x0c1d7e00();
  func_0x0c066740(puVar5,0x30);
  func_0x0c0675c0(puVar5 + 3,*unaff_r8,0x20);
  *(undefined1 *)((int)puVar5 + 0x2b) = 0;
  *puVar5 = piVar12;
  iVar2 = unaff_r8[1];
  puVar5[1] = *unaff_r8;
  puVar5[2] = iVar2;
  iVar2 = 1;
  puVar5[1] = puVar5 + 3;
LAB_0c1e6164:
  puVar5[0xb] = iVar2;
  puVar6 = (undefined4 *)func_0x0c1d7e00(unaff_r9 + 3);
  func_0x0c066740(puVar6,0x20);
  puVar15 = (undefined4 *)*puVar5;
  uVar3 = puVar15[1];
  uVar8 = puVar15[2];
  uVar9 = puVar15[3];
  *puVar6 = *puVar15;
  puVar6[1] = uVar3;
  puVar6[2] = uVar8;
  puVar6[3] = uVar9;
  uVar3 = puVar15[5];
  uVar8 = puVar15[6];
  puVar6[4] = puVar15[4];
  puVar6[5] = uVar3;
  puVar6[6] = uVar8;
  puVar6[7] = puVar5;
  return puVar6;
}


