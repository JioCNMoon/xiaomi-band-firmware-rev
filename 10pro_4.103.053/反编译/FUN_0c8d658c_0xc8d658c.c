// FUN_0c8d658c @ 0xc8d658c  (thumb)

undefined4 FUN_0c8d658c(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  int *piVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  int *piVar19;
  bool bVar20;
  longlong lVar21;
  uint uStack_6c;
  uint uStack_64;
  undefined8 uStack_60;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  FUN_0ca4ef40(6,0,0x2cc55eb4,0x2cccc978,0x2ce004cc);
  if ((cRam20117d59 == '\0') || (cRam20117d59 == '\x03')) {
    uRam20117a30 = 0;
    if (pcRam20117a34 != (code *)0x0) {
      (*pcRam20117a34)(0);
    }
  }
  else if (cRam20117d59 != '\x02') {
    if (cRam20117a98 != '\0') {
      FUN_0c8d47dc();
    }
    FUN_0c8d60a8();
    lVar21 = FUN_0c8facbc();
    uVar4 = (undefined4)((ulonglong)lVar21 >> 0x20);
    uVar2 = (undefined4)lVar21;
    uStack_64 = uRam20117a9c;
    if (uRam20117a9c == 0) {
      uStack_6c = uRam20117a9c;
      uStack_64 = 60000;
    }
    else {
      uStack_6c = 0;
    }
    iVar6 = 60000;
    FUN_0ca9dcb8(uVar2,uVar4,60000,0);
    uVar16 = uStack_64;
    FUN_0ca9dcb8(uVar2,uVar4,uStack_64,uStack_6c);
    if (60000U - iVar6 < uStack_64 - uVar16) {
      uVar16 = 0xeac4 - iVar6;
    }
    else {
      uVar16 = (uStack_64 - uVar16) + 100;
    }
    uVar18 = (undefined4)(lVar21 + (ulonglong)uVar16);
    uVar14 = (undefined4)(lVar21 + (ulonglong)uVar16 >> 0x20);
    uVar7 = 60000;
    FUN_0ca9dcb8(uVar18,uVar14,60000,0);
    if (uVar7 < uStack_64) {
      uVar7 = 60000 - uVar7;
      uVar8 = uVar7;
      if (uVar7 < 0x7531) {
        uVar8 = 0;
      }
      cRam20117a98 = (char)uVar8;
      if (30000 < uVar7) {
        cRam20117a98 = 1;
      }
    }
    else {
      cRam20117a98 = 0;
    }
    uStack_60 = FUN_0ca9dcb8(uVar18,uVar14,1000,0);
    FUN_0ca52f8c(&uStack_60,&uStack_54);
    uVar14 = 1000;
    uVar7 = uVar16;
    FUN_0ca9dcb8(uVar2,uVar4,1000,0);
    FUN_0ca4ef40(6,0,0x2ccccb28,0x2ccccb18,0x2ce004cc,uStack_4c,uStack_50,uStack_54,uVar14,uVar7);
    FUN_0c2789f0(uRam20117810);
    uVar2 = FUN_0c280bc0(0x20117a38,0xc8d658d,uVar16,0,uStack_64,uStack_6c);
    return uVar2;
  }
  iVar6 = iRam20117a3c;
  if (-1 < (int)(uRam20117a68 << 0x1d)) {
    return 0;
  }
  uVar16 = *(uint *)(iRam20117a3c + 0x14c);
  if (uVar16 != 0) {
    puVar17 = (undefined4 *)(iRam20117a3c + 0x148);
    puVar3 = puVar17;
    if (uVar16 != 1) {
      iVar9 = 0;
      uVar7 = 0;
      uVar8 = uVar16;
      do {
        uVar1 = uVar8 & 1;
        uVar8 = uVar8 >> 1;
        uVar7 = uVar1 | uVar7 << 1;
        iVar9 = iVar9 + 1;
      } while (uVar8 != 1);
      for (; iVar9 != 0; iVar9 = iVar9 + -1) {
        puVar3 = (undefined4 *)*puVar3;
        if ((int)(uVar7 << 0x1f) < 0) {
          puVar3 = puVar3 + 1;
        }
        uVar7 = uVar7 >> 1;
      }
    }
    *(uint *)(iRam20117a3c + 0x14c) = uVar16 - 1;
    piVar15 = (int *)*puVar3;
    *puVar3 = 0;
    iVar9 = iRam20117a70;
    if (piVar15 != (int *)0x20117a70) {
      *piVar15 = iRam20117a70;
      iVar10 = iRam20117a74;
      piVar15[1] = iRam20117a74;
      piVar15[2] = (int)piRam20117a78;
      if (iVar9 != 0) {
        *(int **)(iVar9 + 8) = piVar15;
        iVar10 = piVar15[1];
      }
      if (iVar10 != 0) {
        *(int **)(iVar10 + 8) = piVar15;
      }
      piVar19 = piRam20117a78;
      if (piRam20117a78 == (int *)0x0) {
        *(int **)(iVar6 + 0x148) = piVar15;
      }
      else {
        iVar6 = *piRam20117a78;
        if (iVar6 == 0x20117a70) {
          *piRam20117a78 = (int)piVar15;
        }
        if (iVar6 != 0x20117a70) {
          piVar19[1] = (int)piVar15;
        }
      }
      piVar19 = (int *)*piVar15;
      piVar5 = (int *)piVar15[1];
      if (piVar19 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
      uVar8 = piVar19[4];
      uVar16 = piVar15[4];
      uVar1 = piVar19[5];
      uVar7 = piVar15[5];
      uVar11 = (uVar1 - uVar7) - (uint)(uVar16 > uVar8);
      if (uVar7 < uVar1 || uVar1 - uVar7 < (uint)(uVar16 <= uVar8)) {
        if (uVar1 < uVar7 || uVar7 - uVar1 < (uint)(uVar8 <= uVar16)) {
          uVar12 = piVar15[9];
          uVar13 = piVar19[9];
          uVar11 = (uVar13 - uVar12) - (uint)((uint)piVar15[8] > (uint)piVar19[8]);
          if (uVar13 <= uVar12 && (uint)((uint)piVar15[8] <= (uint)piVar19[8]) <= uVar13 - uVar12)
          goto LAB_0c280b9e;
        }
        piVar19 = piVar15;
        if (piVar5 == (int *)0x0) goto LAB_0c280b5a;
      }
      else {
LAB_0c280b9e:
        uVar16 = uVar8;
        uVar7 = uVar1;
        if (piVar5 == (int *)0x0) goto LAB_0c280b20;
      }
      do {
        uVar8 = piVar5[4];
        uVar11 = piVar5[5];
        if (uVar7 < uVar11 || uVar11 - uVar7 < (uint)(uVar16 <= uVar8)) {
          uVar1 = uVar7 - uVar11;
          bVar20 = uVar11 < uVar7;
          uVar11 = (uVar7 - uVar11) - (uint)(uVar8 > uVar16);
          if (bVar20 || uVar1 < (uVar8 <= uVar16)) {
            uVar16 = piVar5[9];
            uVar7 = piVar19[9];
            uVar11 = (uVar16 - uVar7) - (uint)((uint)piVar19[8] > (uint)piVar5[8]);
            if (uVar16 <= uVar7 && (uint)((uint)piVar19[8] <= (uint)piVar5[8]) <= uVar16 - uVar7)
            goto LAB_0c280b22;
          }
LAB_0c280b20:
          piVar5 = piVar19;
        }
LAB_0c280b22:
        if (piVar15 == piVar5) goto LAB_0c280b5a;
        FUN_0c280968(puVar17,piVar15,piVar5,uVar11);
        piVar19 = (int *)*piVar15;
        piVar5 = (int *)piVar15[1];
        if (piVar19 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
        if (piVar5 == (int *)0x0) goto LAB_0c280b5a;
        uVar16 = piVar15[4];
        piVar19 = piVar15;
        uVar7 = piVar15[5];
      } while( true );
    }
    if (*(int *)(iVar6 + 0x148) == 0x20117a70) {
      *(undefined4 *)(iVar6 + 0x148) = 0;
    }
LAB_0c280b76:
    if (-1 < (int)(uRam20117a68 << 0x1d)) {
      return 0;
    }
  }
  uVar16 = uRam20117a68 & 0xfffffffb;
  iVar6 = uRam20117a68 << 0x1c;
  uRam20117a68 = uVar16;
  if (iVar6 < 0) {
    *(int *)(iRam20117a3c + 4) = *(int *)(iRam20117a3c + 4) + -1;
  }
  return 0;
LAB_0c280b5a:
  iVar6 = piVar15[2];
  if (iVar6 == 0) goto LAB_0c280b76;
  uVar16 = piVar15[5];
  uVar7 = *(uint *)(iVar6 + 0x14);
  if (uVar7 < uVar16 || uVar16 - uVar7 < (uint)(*(uint *)(iVar6 + 0x10) <= (uint)piVar15[4])) {
    if (uVar7 <= uVar16 && (uint)((uint)piVar15[4] <= *(uint *)(iVar6 + 0x10)) <= uVar7 - uVar16)
    goto LAB_0c280b76;
    uVar16 = piVar15[9];
    uVar8 = *(uint *)(iVar6 + 0x24);
    bVar20 = *(uint *)(iVar6 + 0x20) <= (uint)piVar15[8];
    uVar7 = (uVar16 - uVar8) - (uint)!bVar20;
    if (uVar8 < uVar16 || uVar16 - uVar8 < (uint)bVar20) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar17,iVar6,piVar15,uVar7);
  goto LAB_0c280b5a;
}


