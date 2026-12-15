// FUN_0c9bf3f8 @ 0xc9bf3f8  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 *
FUN_0c9bf3f8(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,uint *param_5,
            int param_6,byte param_7)

{
  undefined4 *******pppppppuVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  char *pcVar14;
  int iVar15;
  byte *pbVar16;
  bool bVar17;
  bool bVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  int *piVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  bool bVar25;
  int *piVar26;
  byte bVar27;
  byte *pbVar28;
  uint uVar29;
  int *piVar30;
  int iVar31;
  uint uVar32;
  byte *pbVar33;
  undefined4 uVar34;
  undefined4 in_cr2;
  undefined8 uVar35;
  int aiStack_2d8 [15];
  char acStack_29a [6];
  int iStack_294;
  int iStack_290;
  uint auStack_28c [3];
  undefined4 uStack_280;
  uint auStack_27c [2];
  undefined4 uStack_274;
  uint auStack_270 [2];
  undefined4 uStack_268;
  uint auStack_264 [2];
  undefined4 uStack_25c;
  uint auStack_258 [102];
  undefined1 auStack_c0 [4];
  undefined4 auStack_bc [3];
  undefined1 auStack_b0 [4];
  undefined4 auStack_ac [5];
  uint uStack_98;
  undefined4 *******apppppppuStack_94 [3];
  uint auStack_88 [5];
  int *piStack_74;
  uint **ppuStack_70;
  undefined4 uStack_6c;
  uint *puStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint *puStack_58;
  uint *puStack_54;
  uint *puStack_50;
  uint *puStack_4c;
  uint *puStack_48;
  undefined4 *puStack_44;
  uint uStack_40;
  undefined4 *puStack_3c;
  undefined4 **ppuStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  *param_5 = 0;
  uVar24 = (uint)param_7;
  puStack_44 = param_2;
  FUN_0c9b212c(&uStack_40,param_4);
  uStack_2c = 0;
  uStack_34 = 0x20120084;
  uStack_30 = 0xc9b4495;
  if (iRam20120084 != -1) {
    puStack_3c = &uStack_34;
    ppuStack_38 = &puStack_3c;
    FUN_0c9c1ddc(0x20120084,&ppuStack_38,0xc9b446d);
  }
  puVar10 = *(uint **)(uStack_40 + 8);
  puVar19 = (undefined1 *)(*(int *)(uStack_40 + 0xc) - (int)puVar10);
  uVar29 = uStack_40;
  if (((uint)((int)puVar19 >> 2) <= iRam20120088 - 1U) ||
     (uVar29 = puVar10[iRam20120088 - 1U], uVar29 == 0)) {
    uVar34 = 0xc9bf785;
    auStack_88[1] = FUN_0ca47fd4();
    uStack_60 = 0x20120084;
    puStack_68 = param_5;
    piVar30 = (int *)0x6803b4;
    auStack_88[3] = uVar24;
    auStack_88[4] = param_4;
    piStack_74 = param_1;
    ppuStack_70 = &puStack_48;
    uStack_6c = param_3;
    uStack_64 = uVar29;
    uStack_5c = uVar34;
    if (auStack_88[1] == 0) {
      auStack_88[0] = 0xc9b4495;
      apppppppuStack_94[2] = (undefined4 *******)0x2011fde0;
      if (iRam2011fde0 != -1) {
        apppppppuStack_94[0] = apppppppuStack_94 + 2;
        apppppppuStack_94[1] = apppppppuStack_94;
        FUN_0c9c1ddc(0x2011fde0,apppppppuStack_94 + 1,0xc9b446d);
      }
      iVar11 = iRam006803c0 - iRam006803bc;
      if ((iRam2011fde4 - 1U < (uint)(iVar11 >> 2)) &&
         (piVar30 = *(int **)(iRam006803bc + (iRam2011fde4 - 1U) * 4), piVar30 != (int *)0x0)) {
        apppppppuStack_94[2] = (undefined4 *******)(**(code **)(*piVar30 + 0x2c))(piVar30);
        *puVar10 = (uint)apppppppuStack_94[2];
        apppppppuStack_94[1] = apppppppuStack_94[2];
        goto LAB_0c9bf7e6;
      }
    }
    else {
      auStack_88[1] = 0;
      apppppppuStack_94[2] = (undefined4 *******)0x2011fdd8;
      auStack_88[0] = 0xc9b4495;
      if (iRam2011fdd8 != -1) {
        apppppppuStack_94[0] = apppppppuStack_94 + 2;
        apppppppuStack_94[1] = apppppppuStack_94;
        FUN_0c9c1ddc(0x2011fdd8,apppppppuStack_94 + 1,0xc9b446d);
      }
      iVar11 = iRam006803c0 - iRam006803bc;
      if ((iRam2011fddc - 1U < (uint)(iVar11 >> 2)) &&
         (piVar30 = *(int **)(iRam006803bc + (iRam2011fddc - 1U) * 4), piVar30 != (int *)0x0)) {
        apppppppuStack_94[2] = (undefined4 *******)(**(code **)(*piVar30 + 0x2c))(piVar30);
        *puVar10 = (uint)apppppppuStack_94[2];
        apppppppuStack_94[0] = apppppppuStack_94[2];
LAB_0c9bf7e6:
        pppppppuVar1 = apppppppuStack_94 + 2;
        (**(code **)(*piVar30 + 0x20))(pppppppuVar1,piVar30);
        if ((int)((uint)(byte)*puStack_48 << 0x1f) < 0) {
          FUN_0c9c1eac(puStack_48[2],*puStack_48 & 0xfffffffe);
        }
        *puStack_48 = (uint)apppppppuStack_94[2];
        puStack_48[1] = auStack_88[0];
        puStack_48[2] = auStack_88[1];
        (**(code **)(*piVar30 + 0x1c))(pppppppuVar1,piVar30);
        if ((int)((uint)(byte)*puStack_4c << 0x1f) < 0) {
          FUN_0c9c1eac(puStack_4c[2],*puStack_4c & 0xfffffffe);
        }
        *puStack_4c = (uint)apppppppuStack_94[2];
        puStack_4c[1] = auStack_88[0];
        puStack_4c[2] = auStack_88[1];
        uVar2 = (**(code **)(*piVar30 + 0xc))(piVar30);
        *puVar19 = uVar2;
        uVar2 = (**(code **)(*piVar30 + 0x10))(piVar30);
        *(undefined1 *)puStack_58 = uVar2;
        (**(code **)(*piVar30 + 0x14))(pppppppuVar1,piVar30);
        if ((int)((uint)(byte)*puStack_54 << 0x1f) < 0) {
          FUN_0c9c1eac(puStack_54[2],*puStack_54 & 0xfffffffe);
        }
        *puStack_54 = (uint)apppppppuStack_94[2];
        puStack_54[1] = auStack_88[0];
        puStack_54[2] = auStack_88[1];
        (**(code **)(*piVar30 + 0x18))(pppppppuVar1,piVar30);
        if ((int)((uint)(byte)*puStack_50 << 0x1f) < 0) {
          FUN_0c9c1eac(puStack_50[2],*puStack_50 & 0xfffffffe);
        }
        *puStack_50 = (uint)apppppppuStack_94[2];
        puStack_50[1] = auStack_88[0];
        puStack_50[2] = auStack_88[1];
        puVar6 = (undefined4 *)(**(code **)(*piVar30 + 0x24))(piVar30);
        *puStack_44 = puVar6;
        return puVar6;
      }
    }
    uVar34 = 0xc9bf93d;
    uVar35 = FUN_0ca47fd4();
    piVar21 = (int *)((ulonglong)uVar35 >> 0x20);
    coprocessor_loadlong(0,in_cr2,puStack_4c + 0x11);
    piVar7 = (int *)((int)uVar35 + 0x44);
    coprocessor_storelong(0,in_cr2,piVar7);
    *(undefined4 *)((int)auStack_ac + iVar11 + 0x10) = uVar34;
    *(int **)((int)auStack_ac + iVar11 + 0xc) = piVar30;
    *(undefined1 **)((int)auStack_ac + iVar11 + 8) = puVar19;
    *(uint **)((int)auStack_ac + iVar11 + 4) = puStack_48;
    *(uint **)((int)auStack_ac + iVar11) = puStack_4c;
    *(uint **)(auStack_b0 + iVar11) = &uStack_98;
    *(uint **)((int)auStack_bc + iVar11 + 8) = puStack_54;
    *(byte **)((int)auStack_bc + iVar11 + 4) = (byte *)((int)puStack_50 + (int)&uStack_98 + iVar11);
    *(uint **)((int)auStack_bc + iVar11) = puVar10;
    piVar30 = (int *)*piVar7;
    if (piVar30 == (int *)0x0) {
LAB_0c9bfa3a:
      if (piVar21 == (int *)0x0) goto LAB_0c9bfe1e;
      bVar25 = true;
      bVar18 = true;
      if (piVar21[3] == piVar21[4]) {
LAB_0c9bfa4c:
        iVar22 = (**(code **)(*piVar21 + 0x24))(piVar21);
        bVar18 = bVar25;
        if (iVar22 == -1) {
          bVar18 = true;
          piVar21 = (int *)0x0;
          goto LAB_0c9bf980;
        }
      }
LAB_0c9bf97e:
      bVar25 = bVar18;
      bVar18 = false;
LAB_0c9bf980:
      if (bVar25 == bVar18) {
LAB_0c9bfe1e:
        **(uint **)((int)apppppppuStack_94 + iVar11) =
             **(uint **)((int)apppppppuStack_94 + iVar11) | 4;
        return (undefined4 *)0x0;
      }
    }
    else {
      if (piVar30[3] == piVar30[4]) {
        iVar22 = (**(code **)(*piVar30 + 0x24))();
        if (iVar22 == -1) {
          *piVar7 = 0;
          goto LAB_0c9bfa3a;
        }
        bVar25 = *piVar7 == 0;
        if (piVar21 != (int *)0x0) goto LAB_0c9bf976;
        bVar18 = true;
        goto LAB_0c9bf980;
      }
      if (piVar21 != (int *)0x0) {
        bVar25 = false;
LAB_0c9bf976:
        bVar18 = bVar25;
        if (piVar21[3] == piVar21[4]) goto LAB_0c9bfa4c;
        goto LAB_0c9bf97e;
      }
    }
    uVar24 = 0;
    *(int *)((int)aiStack_2d8 + iVar11 + 4) = (int)auStack_28c + iVar11;
    *(int *)((int)aiStack_2d8 + iVar11 + 8) = (int)&uStack_280 + iVar11;
    *(int *)((int)aiStack_2d8 + iVar11 + 0xc) = (int)&uStack_274 + iVar11;
    *(int *)((int)aiStack_2d8 + iVar11 + 0x10) = (int)&uStack_268 + iVar11;
    *(char **)((int)aiStack_2d8 + iVar11 + 0x14) = acStack_29a + iVar11 + 6;
    *(undefined4 *)((int)auStack_28c + iVar11) = 0;
    *(undefined4 *)((int)auStack_28c + iVar11 + 4) = 0;
    *(undefined4 *)((int)auStack_28c + iVar11 + 8) = 0;
    *(undefined4 *)((int)&uStack_280 + iVar11) = 0;
    *(undefined4 *)((int)auStack_27c + iVar11) = 0;
    *(undefined4 *)((int)auStack_27c + iVar11 + 4) = 0;
    *(undefined4 *)((int)&uStack_274 + iVar11) = 0;
    *(undefined4 *)((int)auStack_270 + iVar11) = 0;
    *(undefined4 *)((int)auStack_270 + iVar11 + 4) = 0;
    *(undefined4 *)((int)&uStack_268 + iVar11) = 0;
    *(undefined4 *)((int)auStack_264 + iVar11) = 0;
    *(undefined4 *)((int)auStack_264 + iVar11 + 4) = 0;
    *(char **)((int)aiStack_2d8 + iVar11) = acStack_29a + iVar11 + 1;
    *(undefined4 *)((int)&uStack_25c + iVar11) = 0;
    *(undefined4 *)((int)auStack_258 + iVar11) = 0;
    *(undefined4 *)((int)auStack_258 + iVar11 + 4) = 0;
    FUN_0c9bf788(iVar11,0,acStack_29a + iVar11 + 2,acStack_29a + iVar11);
    puVar6 = *(undefined4 **)((int)auStack_88 + iVar11 + 4);
    *(undefined4 *)((int)aiStack_2d8 + iVar11 + 0x28) = 0xc9b3fad;
    piVar30 = (int *)((int)auStack_258 + iVar11 + 8);
    uVar34 = **(undefined4 **)((int)auStack_88 + iVar11);
    *(undefined4 *)((int)aiStack_2d8 + iVar11 + 0x24) = 0;
    *puVar6 = uVar34;
    *(char **)((int)aiStack_2d8 + iVar11 + 0x2c) = acStack_29a + iVar11 + 1;
    *(undefined1 **)((int)aiStack_2d8 + iVar11 + 0x30) = auStack_c0 + iVar11;
    *(int **)((int)aiStack_2d8 + iVar11 + 0x34) = piVar30;
LAB_0c9bfa02:
    piVar8 = (int *)*piVar7;
    if (piVar8 == (int *)0x0) {
LAB_0c9bfe8a:
      if (piVar21 == (int *)0x0) goto LAB_0c9bfb9e;
      bVar25 = true;
LAB_0c9bfe94:
      if ((piVar21[3] == piVar21[4]) &&
         (iVar22 = (**(code **)(*piVar21 + 0x24))(piVar21), iVar22 == -1)) {
        bVar18 = true;
        piVar21 = (int *)0x0;
      }
      else {
        bVar18 = false;
      }
LAB_0c9bfe9e:
      if (bVar25 == bVar18) goto LAB_0c9bfb9e;
    }
    else {
      if (piVar8[3] == piVar8[4]) {
        iVar22 = (**(code **)(*piVar8 + 0x24))();
        if (iVar22 == -1) {
          *piVar7 = 0;
          goto LAB_0c9bfe8a;
        }
        bVar18 = true;
        bVar25 = *piVar7 == 0;
        if (piVar21 != (int *)0x0) goto LAB_0c9bfe94;
        goto LAB_0c9bfe9e;
      }
      if (piVar21 != (int *)0x0) {
        bVar25 = false;
        goto LAB_0c9bfe94;
      }
    }
    puVar19 = (undefined1 *)(*(int *)((int)aiStack_2d8 + iVar11 + 0x2c) + 1);
    uVar2 = *puVar19;
    *(undefined1 **)((int)aiStack_2d8 + iVar11 + 0x2c) = puVar19;
    switch(uVar2) {
    case 0:
      if (uVar24 != 3) {
        iVar22 = *piVar7;
        if (iVar22 == 0) goto code_r0x0c9c01b8;
code_r0x0c9bfdd2:
        pbVar33 = *(byte **)(iVar22 + 0xc);
        if (pbVar33 == *(byte **)(iVar22 + 0x10)) {
          iVar22 = FUN_0c9b4670();
          if (iVar22 == -1) {
            *piVar7 = 0;
            goto code_r0x0c9c01b8;
          }
          bVar18 = true;
          bVar25 = *piVar7 == 0;
          if (piVar21 == (int *)0x0) goto code_r0x0c9c01ce;
          goto code_r0x0c9c01c2;
        }
        if (piVar21 != (int *)0x0) {
          bVar25 = false;
          goto code_r0x0c9c01c2;
        }
        do {
          uVar9 = (uint)*pbVar33;
          uVar29 = uVar9;
          while( true ) {
            if (((int)(uVar9 << 0x18) < 0) ||
               (-1 < *(int *)(*(int *)(*(int *)((int)auStack_88 + iVar11 + -4) + 8) + uVar29 * 4) <<
                     0x1f)) goto LAB_0c9bfb92;
code_r0x0c9bfdfc:
            iVar22 = *piVar7;
            puVar19 = *(undefined1 **)(iVar22 + 0xc);
            if (puVar19 == *(undefined1 **)(iVar22 + 0x10)) {
              uVar2 = FUN_0c9b4680();
            }
            else {
              *(undefined1 **)(iVar22 + 0xc) = puVar19 + 1;
              uVar2 = *puVar19;
            }
            FUN_0c9c2adc((int)&uStack_25c + iVar11,uVar2);
            iVar22 = *piVar7;
            if (iVar22 != 0) goto code_r0x0c9bfdd2;
code_r0x0c9c01b8:
            bVar25 = true;
            if (piVar21 == (int *)0x0) goto LAB_0c9bfb92;
code_r0x0c9c01c2:
            if ((piVar21[3] == piVar21[4]) && (iVar22 = FUN_0c9b4670(piVar21), iVar22 == -1)) {
              bVar18 = true;
              piVar21 = (int *)0x0;
            }
            else {
              bVar18 = false;
            }
code_r0x0c9c01ce:
            if (bVar25 == bVar18) goto LAB_0c9bfb92;
            pbVar33 = *(byte **)(*piVar7 + 0xc);
            if (pbVar33 != *(byte **)(*piVar7 + 0x10)) break;
            uVar9 = FUN_0c9b4670();
            uVar29 = uVar9 & 0xff;
          }
        } while( true );
      }
      goto LAB_0c9bfb9e;
    case 1:
      if (uVar24 == 3) goto LAB_0c9bfb9e;
      pbVar33 = *(byte **)(*piVar7 + 0xc);
      if (pbVar33 == *(byte **)(*piVar7 + 0x10)) {
        uVar9 = FUN_0c9b4670();
        uVar29 = uVar9 & 0xff;
      }
      else {
        uVar9 = (uint)*pbVar33;
        uVar29 = uVar9;
      }
      if ((-1 < (int)(uVar9 << 0x18)) &&
         (*(int *)(*(int *)(*(int *)((int)auStack_88 + iVar11 + -4) + 8) + uVar29 * 4) << 0x1f < 0))
      goto code_r0x0c9bfdfc;
LAB_0c9bfd7c:
      bVar4 = *(byte *)((int)&uStack_274 + iVar11);
      **(uint **)((int)apppppppuStack_94 + iVar11) =
           **(uint **)((int)apppppppuStack_94 + iVar11) | 4;
      uVar29 = bVar4 & 1;
      bVar4 = *(byte *)((int)&uStack_25c + iVar11);
      puVar6 = (undefined4 *)0x0;
      bVar27 = *(byte *)((int)&uStack_268 + iVar11) & 1;
joined_r0x0c9bfda8:
      if ((int)((uint)bVar4 << 0x1f) < 0) {
        FUN_0c9c1eac(*(undefined4 *)((int)auStack_258 + iVar11 + 4),
                     *(uint *)((int)&uStack_25c + iVar11) & 0xfffffffe);
      }
      if (bVar27 != 0) {
        FUN_0c9c1eac(*(undefined4 *)((int)auStack_264 + iVar11 + 4),
                     *(uint *)((int)&uStack_268 + iVar11) & 0xfffffffe);
      }
      if (uVar29 == 0) {
        bVar4 = *(byte *)((int)&uStack_280 + iVar11);
      }
      else {
        FUN_0c9c1eac(*(undefined4 *)((int)auStack_270 + iVar11 + 4),
                     *(uint *)((int)&uStack_274 + iVar11) & 0xfffffffe);
        bVar4 = *(byte *)((int)&uStack_280 + iVar11);
      }
      if ((int)((uint)bVar4 << 0x1f) < 0) {
        FUN_0c9c1eac(*(undefined4 *)((int)auStack_27c + iVar11 + 4),
                     *(uint *)((int)&uStack_280 + iVar11) & 0xfffffffe);
        bVar4 = *(byte *)((int)auStack_28c + iVar11);
      }
      else {
        bVar4 = *(byte *)((int)auStack_28c + iVar11);
      }
      if ((int)((uint)bVar4 << 0x1f) < 0) {
        FUN_0c9c1eac(*(undefined4 *)((int)auStack_28c + iVar11 + 8),
                     *(uint *)((int)auStack_28c + iVar11) & 0xfffffffe);
      }
      iVar22 = *(int *)((int)aiStack_2d8 + iVar11 + 0x34);
      if (iVar22 == 0) {
        return puVar6;
      }
      (**(code **)((int)aiStack_2d8 + iVar11 + 0x28))(iVar22);
      return puVar6;
    case 2:
      if ((*(int *)((int)aiStack_2d8 + iVar11 + 0x24) != 0) || (uVar24 < 2)) {
        bVar4 = *(byte *)((int)&uStack_280 + iVar11);
        uVar29 = bVar4 & 1;
        *(uint *)((int)aiStack_2d8 + iVar11 + 0x20) = *(uint *)((int)&uStack_98 + iVar11) & 0x200;
        if ((bVar4 & 1) == 0) {
          if (uVar24 != 0) {
code_r0x0c9bfcac:
            pbVar28 = (byte *)((int)&uStack_280 + iVar11 + 1);
            goto code_r0x0c9bfcb0;
          }
          goto code_r0x0c9c0842;
        }
        pbVar28 = *(byte **)((int)auStack_27c + iVar11 + 4);
        pbVar33 = pbVar28;
        if (uVar24 != 0) goto code_r0x0c9bfcb0;
code_r0x0c9c0114:
        *(int **)((int)aiStack_2d8 + iVar11 + 0x1c) = piVar30;
        for (; pbVar28 != pbVar33 + *(int *)((int)auStack_27c + iVar11); pbVar28 = pbVar28 + 1) {
          piVar30 = (int *)*piVar7;
          if (piVar30 == (int *)0x0) {
code_r0x0c9c0156:
            if (piVar21 == (int *)0x0) {
              bVar25 = true;
              piVar30 = *(int **)((int)aiStack_2d8 + iVar11 + 0x1c);
              goto code_r0x0c9c0698;
            }
            bVar25 = true;
code_r0x0c9c015e:
            if ((piVar21[3] == piVar21[4]) &&
               (iVar22 = (**(code **)(*piVar21 + 0x24))(piVar21), iVar22 == -1)) {
              bVar18 = true;
              piVar21 = (int *)0x0;
            }
            else {
              bVar18 = false;
            }
code_r0x0c9c016a:
            if (bVar25 == bVar18) break;
            piVar30 = (int *)*piVar7;
            pbVar13 = (byte *)piVar30[3];
            if (pbVar13 != (byte *)piVar30[4]) goto code_r0x0c9c0130;
            bVar4 = (**(code **)(*piVar30 + 0x24))();
            if (*pbVar28 != bVar4) break;
            piVar30 = (int *)*piVar7;
            pbVar13 = (byte *)piVar30[3];
            if (pbVar13 != (byte *)piVar30[4]) goto code_r0x0c9c013c;
            (**(code **)(*piVar30 + 0x28))();
          }
          else {
            pbVar13 = (byte *)piVar30[3];
            if (pbVar13 == (byte *)piVar30[4]) {
              iVar22 = (**(code **)(*piVar30 + 0x24))();
              if (iVar22 == -1) {
                *piVar7 = 0;
                goto code_r0x0c9c0156;
              }
              bVar18 = true;
              bVar25 = *piVar7 == 0;
              if (piVar21 != (int *)0x0) goto code_r0x0c9c015e;
              goto code_r0x0c9c016a;
            }
            if (piVar21 != (int *)0x0) {
              bVar25 = false;
              goto code_r0x0c9c015e;
            }
code_r0x0c9c0130:
            if (*pbVar28 != *pbVar13) break;
code_r0x0c9c013c:
            piVar30[3] = (int)(pbVar13 + 1);
          }
        }
        bVar25 = true;
        piVar30 = *(int **)((int)aiStack_2d8 + iVar11 + 0x1c);
        goto code_r0x0c9c05c2;
      }
      uVar29 = *(uint *)((int)&uStack_98 + iVar11) & 0x200;
      if (uVar24 == 2) {
        if (acStack_29a[iVar11 + 5] != '\0') {
          *(uint *)((int)aiStack_2d8 + iVar11 + 0x20) = uVar29;
          uVar29 = *(byte *)((int)&uStack_280 + iVar11) & 1;
          if ((*(byte *)((int)&uStack_280 + iVar11) & 1) == 0) goto code_r0x0c9bfcac;
code_r0x0c9c02bc:
          pbVar28 = *(byte **)((int)auStack_27c + iVar11 + 4);
code_r0x0c9bfcb0:
          pbVar33 = pbVar28;
          if (*(byte *)(*(int *)((int)aiStack_2d8 + iVar11 + 0x2c) + -1) < 2) {
            if (uVar29 == 0) {
code_r0x0c9c07aa:
              pbVar13 = pbVar28;
              do {
                pbVar16 = pbVar13;
                pbVar33 = pbVar28;
                if (pbVar28 + (*(byte *)((int)&uStack_280 + iVar11) >> 1) == pbVar16) {
code_r0x0c9c07f0:
                  uVar29 = 0;
                  goto code_r0x0c9c0496;
                }
                if ((int)((uint)*pbVar16 << 0x18) < 0) goto code_r0x0c9c07f0;
                pbVar13 = pbVar16 + 1;
              } while ((*(uint *)(*(int *)(*(int *)((int)auStack_88 + iVar11 + -4) + 8) +
                                 (uint)*pbVar16 * 4) & 1) != 0);
              uVar29 = 0;
            }
            else {
              pbVar13 = pbVar28;
              while (pbVar16 = pbVar13, pbVar28 + *(int *)((int)auStack_27c + iVar11) != pbVar16) {
                if (((int)((uint)*pbVar16 << 0x18) < 0) ||
                   (pbVar13 = pbVar16 + 1,
                   -1 < *(int *)(*(int *)(*(int *)((int)auStack_88 + iVar11 + -4) + 8) +
                                (uint)*pbVar16 * 4) << 0x1f)) break;
              }
            }
code_r0x0c9c0496:
            pbVar28 = pbVar16;
            bVar4 = *(byte *)((int)&uStack_25c + iVar11);
            if (-1 < (int)((uint)bVar4 << 0x1f)) {
              uVar9 = (uint)(bVar4 >> 1);
              if ((uint)((int)pbVar28 - (int)pbVar33) <= (uint)(bVar4 >> 1)) {
                iVar31 = (int)&uStack_25c + iVar11 + 1;
                iVar22 = iVar31 + (uVar9 - (int)pbVar28);
                goto code_r0x0c9c04b6;
              }
              goto code_r0x0c9bfcbc;
            }
            uVar9 = *(uint *)((int)auStack_258 + iVar11);
            if (uVar9 < (uint)((int)pbVar28 - (int)pbVar33)) goto code_r0x0c9bfcbc;
            iVar31 = *(int *)((int)auStack_258 + iVar11 + 4);
            iVar22 = iVar31 + (uVar9 - (int)pbVar28);
code_r0x0c9c04b6:
            *(uint *)((int)aiStack_2d8 + iVar11 + 0x1c) = uVar29;
            iVar22 = FUN_0ca4ed90(pbVar33 + iVar22,pbVar33,
                                  iVar31 + (uVar9 - (int)(pbVar33 + iVar22)));
            uVar29 = *(uint *)((int)aiStack_2d8 + iVar11 + 0x1c);
            if (iVar22 != 0) goto code_r0x0c9bfcbc;
          }
          else {
code_r0x0c9bfcbc:
            pbVar28 = pbVar33;
            pbVar33 = pbVar28;
          }
          if (uVar29 != 0) goto code_r0x0c9c0114;
          goto code_r0x0c9bfcc4;
        }
        if (uVar29 != 0) goto code_r0x0c9c02aa;
        uVar24 = 3;
        goto LAB_0c9bfa02;
      }
      if (uVar29 == 0) goto LAB_0c9bfc08;
code_r0x0c9c02aa:
      uVar29 = *(byte *)((int)&uStack_280 + iVar11) & 1;
      if ((*(byte *)((int)&uStack_280 + iVar11) & 1) != 0) {
        *(undefined4 *)((int)aiStack_2d8 + iVar11 + 0x20) = 0x200;
        goto code_r0x0c9c02bc;
      }
      if (*(byte *)(*(int *)((int)aiStack_2d8 + iVar11 + 0x2c) + -1) < 2) {
        pbVar28 = (byte *)((int)&uStack_280 + iVar11 + 1);
        *(undefined4 *)((int)aiStack_2d8 + iVar11 + 0x20) = 0x200;
        goto code_r0x0c9c07aa;
      }
      pbVar28 = (byte *)((int)&uStack_280 + iVar11 + 1);
      *(undefined4 *)((int)aiStack_2d8 + iVar11 + 0x20) = 0x200;
      pbVar33 = pbVar28;
      goto code_r0x0c9bfcc4;
    case 3:
      bVar4 = *(byte *)((int)&uStack_274 + iVar11);
      uVar29 = bVar4 & 1;
      if ((bVar4 & 1) == 0) {
        uVar9 = (uint)(bVar4 >> 1);
      }
      else {
        uVar9 = *(uint *)((int)auStack_270 + iVar11);
      }
      if (uVar9 == 0) {
        bVar4 = *(byte *)((int)&uStack_268 + iVar11);
        bVar27 = bVar4 & 1;
        if ((bVar4 & 1) == 0) {
          uVar32 = (uint)(bVar4 >> 1);
        }
        else {
          uVar32 = *(uint *)((int)auStack_264 + iVar11);
        }
        if (uVar32 != 0) goto code_r0x0c9c007c;
      }
      else {
        pcVar14 = *(char **)(*piVar7 + 0xc);
        if (pcVar14 == *(char **)(*piVar7 + 0x10)) {
          *(uint *)((int)aiStack_2d8 + iVar11 + 0x20) = uVar29;
          cVar3 = FUN_0c9b4670();
          uVar29 = *(uint *)((int)aiStack_2d8 + iVar11 + 0x20);
        }
        else {
          cVar3 = *pcVar14;
        }
        if (uVar29 == 0) {
          pcVar14 = (char *)((int)&uStack_274 + iVar11 + 1);
        }
        else {
          pcVar14 = *(char **)((int)auStack_270 + iVar11 + 4);
        }
        if (*pcVar14 != cVar3) {
          bVar4 = *(byte *)((int)&uStack_268 + iVar11);
          bVar27 = bVar4 & 1;
          if ((bVar4 & 1) == 0) {
            uVar32 = (uint)(bVar4 >> 1);
            if (uVar32 == 0) {
              bVar4 = 1;
            }
            else {
code_r0x0c9c007c:
              pcVar14 = *(char **)(*piVar7 + 0xc);
              if (pcVar14 == *(char **)(*piVar7 + 0x10)) {
                *(uint *)((int)aiStack_2d8 + iVar11 + 0x20) = uVar29;
                cVar3 = FUN_0c9b4670();
                uVar29 = *(uint *)((int)aiStack_2d8 + iVar11 + 0x20);
              }
              else {
                cVar3 = *pcVar14;
              }
              if (bVar27 == 0) {
                if (*(char *)((int)&uStack_268 + iVar11 + 1) == cVar3) {
code_r0x0c9c043e:
                  iVar22 = *piVar7;
                  if (*(int *)(iVar22 + 0xc) == *(int *)(iVar22 + 0x10)) {
                    FUN_0c9b4680();
                  }
                  else {
                    *(int *)(iVar22 + 0xc) = *(int *)(iVar22 + 0xc) + 1;
                  }
                  iVar22 = *(int *)((int)aiStack_2d8 + iVar11 + 0x24);
                  if (uVar32 != 1) {
                    iVar22 = (int)&uStack_268 + iVar11;
                  }
                  *(int *)((int)aiStack_2d8 + iVar11 + 0x24) = iVar22;
                  **(undefined1 **)((int)apppppppuStack_94 + iVar11 + 4U) = 1;
                  break;
                }
                bVar4 = 0;
                if (uVar9 != 0) {
code_r0x0c9c00a4:
                  puVar6 = (undefined4 *)0x0;
                  **(uint **)((int)apppppppuStack_94 + iVar11) =
                       **(uint **)((int)apppppppuStack_94 + iVar11) | 4;
                  goto LAB_0c9bfc40;
                }
              }
              else {
                if (**(char **)((int)auStack_264 + iVar11 + 4) == cVar3) goto code_r0x0c9c043e;
                if (uVar9 != 0) goto code_r0x0c9c00a4;
                bVar4 = 0;
              }
            }
          }
          else {
            uVar32 = *(uint *)((int)auStack_264 + iVar11);
            bVar4 = bVar27;
            if (uVar32 != 0) goto code_r0x0c9c007c;
          }
          **(byte **)((int)apppppppuStack_94 + iVar11 + 4U) = bVar4;
          break;
        }
        iVar22 = *piVar7;
        if (*(int *)(iVar22 + 0xc) == *(int *)(iVar22 + 0x10)) {
          FUN_0c9b4680();
        }
        else {
          *(int *)(iVar22 + 0xc) = *(int *)(iVar22 + 0xc) + 1;
        }
        iVar22 = *(int *)((int)aiStack_2d8 + iVar11 + 0x24);
        if (uVar9 != 1) {
          iVar22 = (int)&uStack_274 + iVar11;
        }
        *(int *)((int)aiStack_2d8 + iVar11 + 0x24) = iVar22;
        **(undefined1 **)((int)apppppppuStack_94 + iVar11 + 4U) = 0;
      }
      break;
    case 4:
      iVar22 = 0;
code_r0x0c9bfa66:
      piVar8 = (int *)*piVar7;
      iVar31 = iVar22;
      if (piVar8 == (int *)0x0) goto code_r0x0c9bfac2;
code_r0x0c9bfa6a:
      pbVar33 = (byte *)piVar8[3];
      piVar26 = piVar30;
      if (pbVar33 == (byte *)piVar8[4]) {
        iVar22 = (**(code **)(*piVar8 + 0x24))();
        if (iVar22 == -1) {
          *piVar7 = 0;
          goto code_r0x0c9bfac2;
        }
        bVar18 = true;
        bVar25 = *piVar7 == 0;
        if (piVar21 == (int *)0x0) goto code_r0x0c9bfad8;
        goto code_r0x0c9bfacc;
      }
      if (piVar21 != (int *)0x0) {
        bVar25 = false;
        goto code_r0x0c9bfacc;
      }
code_r0x0c9bfa7a:
      uVar29 = (uint)*pbVar33;
      piVar30 = piVar26;
      if ((int)(uVar29 << 0x18) < 0) goto code_r0x0c9bfaf4;
code_r0x0c9bfa82:
      piVar26 = piVar30;
      if (-1 < *(int *)(*(int *)(*(int *)((int)auStack_88 + iVar11 + -4) + 8) + uVar29 * 4) << 0x19)
      goto code_r0x0c9bfaf4;
      puVar19 = *(undefined1 **)((int)auStack_88 + iVar11 + 8);
      puVar20 = (undefined1 *)**(undefined4 **)((int)auStack_88 + iVar11 + 4);
      if (puVar20 == puVar19) {
        iVar22 = **(int **)((int)auStack_88 + iVar11);
        uVar9 = (int)puVar19 - iVar22;
        if (uVar9 < 0x7fffffff) {
          iVar12 = uVar9 * 2;
          if (iVar12 == 0) {
            iVar12 = 1;
          }
        }
        else {
          iVar12 = -1;
        }
        if (*(int *)(*(int *)((int)auStack_88 + iVar11) + 4) == 0xc9b3fad) {
          *(uint *)((int)aiStack_2d8 + iVar11 + 0x1c) = uVar29;
          *(uint *)((int)aiStack_2d8 + iVar11 + 0x20) = uVar9;
          iVar15 = FUN_0ca57fd4(iVar12);
          uVar29 = *(uint *)((int)aiStack_2d8 + iVar11 + 0x1c);
          iVar22 = *(int *)((int)aiStack_2d8 + iVar11 + 0x20);
        }
        else {
          *(uint *)((int)aiStack_2d8 + iVar11 + 0x1c) = uVar29;
          *(uint *)((int)aiStack_2d8 + iVar11 + 0x20) = uVar9;
          iVar15 = norflash_calib_magic_word_valid_3(iVar22,iVar12);
          uVar29 = *(uint *)((int)aiStack_2d8 + iVar11 + 0x1c);
          iVar22 = *(int *)((int)aiStack_2d8 + iVar11 + 0x20);
        }
        if (iVar15 == 0) goto code_r0x0c9c083e;
        piVar8 = *(int **)((int)auStack_88 + iVar11);
        puVar20 = (undefined1 *)(iVar22 + iVar15);
        *piVar8 = iVar15;
        piVar8[1] = 0xca57f89;
        **(undefined4 **)((int)auStack_88 + iVar11 + 4) = puVar20;
        *(int *)((int)auStack_88 + iVar11 + 8) = **(int **)((int)auStack_88 + iVar11) + iVar12;
      }
      **(undefined4 **)((int)auStack_88 + iVar11 + 4) = puVar20 + 1;
      *puVar20 = (char)uVar29;
      piVar8 = (int *)*piVar7;
      iVar31 = iVar31 + 1;
      iVar12 = piVar8[3];
      iVar22 = iVar31;
      if (iVar12 != piVar8[4]) {
        do {
          piVar8[3] = iVar12 + 1;
          piVar8 = (int *)*piVar7;
          if (piVar8 != (int *)0x0) goto code_r0x0c9bfa6a;
code_r0x0c9bfac2:
          piVar26 = piVar30;
          if (piVar21 == (int *)0x0) {
code_r0x0c9bff3c:
            piVar30 = piVar26;
            if ((*(int **)((int)aiStack_2d8 + iVar11 + 0x34) != piVar26) && (iVar31 != 0)) {
code_r0x0c9bff48:
              if (piVar26 == *(int **)((int)aiStack_2d8 + iVar11 + 0x30)) {
                uVar34 = *(undefined4 *)((int)aiStack_2d8 + iVar11 + 0x34);
                piVar30 = (int *)((int)piVar26 - *(int *)((int)aiStack_2d8 + iVar11 + 0x34));
                if (piVar30 < (int *)0x7fffffff) {
                  iVar12 = (int)piVar30 * 2;
                  iVar22 = iVar12;
                }
                else {
                  iVar22 = -4;
                  iVar12 = -1;
                }
                if (*(int *)((int)aiStack_2d8 + iVar11 + 0x28) == 0xc9b3fad) {
                  uVar34 = 0;
                }
                iVar12 = norflash_calib_magic_word_valid_3(uVar34,iVar12);
                *(int *)((int)aiStack_2d8 + iVar11 + 0x34) = iVar12;
                if (iVar12 == 0) goto code_r0x0c9c083e;
                *(int *)((int)aiStack_2d8 + iVar11 + 0x30) = iVar12 + iVar22;
                piVar26 = (int *)((int)piVar30 + iVar12);
                *(undefined4 *)((int)aiStack_2d8 + iVar11 + 0x28) = 0xca57f89;
              }
              *piVar26 = iVar31;
              piVar30 = piVar26 + 1;
            }
code_r0x0c9bff54:
            iVar22 = *(int *)(acStack_29a + iVar11 + 6);
            if (iVar22 < 1) goto code_r0x0c9bff60;
            iVar31 = *piVar7;
            if (iVar31 == 0) {
code_r0x0c9c03f0:
              if (piVar21 == (int *)0x0) goto LAB_0c9bfd7c;
              bVar25 = true;
code_r0x0c9c03fa:
              if ((piVar21[3] == piVar21[4]) && (iVar31 = FUN_0c9b4670(piVar21), iVar31 == -1)) {
                bVar18 = true;
                piVar21 = (int *)0x0;
              }
              else {
                bVar18 = false;
              }
code_r0x0c9c0406:
              if (bVar25 == bVar18) goto LAB_0c9bfd7c;
              iVar31 = *piVar7;
              cVar3 = acStack_29a[iVar11];
              pcVar14 = *(char **)(iVar31 + 0xc);
              if (pcVar14 != *(char **)(iVar31 + 0x10)) goto code_r0x0c9c0204;
              cVar5 = FUN_0c9b4670();
              if (cVar5 != cVar3) goto LAB_0c9bfd7c;
              iVar31 = *piVar7;
              pcVar14 = *(char **)(iVar31 + 0xc);
              if (pcVar14 == *(char **)(iVar31 + 0x10)) {
                FUN_0c9b4680();
                iVar12 = *(int *)((int)auStack_88 + iVar11 + -4);
                goto code_r0x0c9c0214;
              }
            }
            else {
              pcVar14 = *(char **)(iVar31 + 0xc);
              if (pcVar14 == *(char **)(iVar31 + 0x10)) {
                iVar31 = FUN_0c9b4670();
                if (iVar31 == -1) {
                  *piVar7 = 0;
                  goto code_r0x0c9c03f0;
                }
                bVar18 = true;
                bVar25 = *piVar7 == 0;
                if (piVar21 != (int *)0x0) goto code_r0x0c9c03fa;
                goto code_r0x0c9c0406;
              }
              if (piVar21 != (int *)0x0) {
                bVar25 = false;
                goto code_r0x0c9c03fa;
              }
              cVar3 = acStack_29a[iVar11];
code_r0x0c9c0204:
              if (*pcVar14 != cVar3) goto LAB_0c9bfd7c;
            }
            iVar12 = *(int *)((int)auStack_88 + iVar11 + -4);
            *(char **)(iVar31 + 0xc) = pcVar14 + 1;
            goto code_r0x0c9c0214;
          }
          bVar25 = true;
code_r0x0c9bfacc:
          piVar26 = piVar30;
          if ((piVar21[3] == piVar21[4]) &&
             (iVar22 = (**(code **)(*piVar21 + 0x24))(piVar21), iVar22 == -1)) {
            bVar18 = true;
            piVar21 = (int *)0x0;
          }
          else {
            bVar18 = false;
          }
code_r0x0c9bfad8:
          if (bVar25 == bVar18) goto code_r0x0c9bff3c;
          piVar30 = (int *)*piVar7;
          pbVar33 = (byte *)piVar30[3];
          if (pbVar33 != (byte *)piVar30[4]) goto code_r0x0c9bfa7a;
          uVar9 = (**(code **)(*piVar30 + 0x24))();
          uVar29 = uVar9 & 0xff;
          piVar30 = piVar26;
          if (-1 < (int)(uVar9 << 0x18)) goto code_r0x0c9bfa82;
code_r0x0c9bfaf4:
          if ((int)((uint)*(byte *)((int)auStack_28c + iVar11) << 0x1f) < 0) {
            uVar9 = *(uint *)((int)auStack_28c + iVar11 + 4);
          }
          else {
            uVar9 = (uint)(*(byte *)((int)auStack_28c + iVar11) >> 1);
          }
          if (uVar9 == 0) goto code_r0x0c9bff3c;
          piVar30 = piVar26;
          if (iVar31 == 0) goto code_r0x0c9bff54;
          if ((byte)acStack_29a[iVar11 + 1] != uVar29) {
            if (*(int **)((int)aiStack_2d8 + iVar11 + 0x34) == piVar26) goto code_r0x0c9bff54;
            goto code_r0x0c9bff48;
          }
          if (piVar26 == *(int **)((int)aiStack_2d8 + iVar11 + 0x30)) {
            piVar30 = (int *)((int)piVar26 - *(int *)((int)aiStack_2d8 + iVar11 + 0x34));
            if (piVar30 < (int *)0x7fffffff) {
              iVar12 = (int)piVar30 * 2;
              iVar22 = iVar12;
              if (iVar12 == 0) {
                iVar12 = 4;
                iVar22 = iVar12;
              }
            }
            else {
              iVar12 = -1;
              iVar22 = -4;
            }
            uVar34 = *(undefined4 *)((int)aiStack_2d8 + iVar11 + 0x34);
            if (*(int *)((int)aiStack_2d8 + iVar11 + 0x28) == 0xc9b3fad) {
              uVar34 = 0;
            }
            iVar12 = norflash_calib_magic_word_valid_3(uVar34,iVar12);
            *(int *)((int)aiStack_2d8 + iVar11 + 0x34) = iVar12;
            if (iVar12 == 0) goto code_r0x0c9c083e;
            piVar26 = (int *)((int)piVar30 + iVar12);
            *(int *)((int)aiStack_2d8 + iVar11 + 0x30) = iVar12 + iVar22;
            *(undefined4 *)((int)aiStack_2d8 + iVar11 + 0x28) = 0xca57f89;
          }
          piVar30 = piVar26 + 1;
          *piVar26 = iVar31;
          piVar8 = (int *)*piVar7;
          iVar31 = 0;
          iVar22 = 0;
          iVar12 = piVar8[3];
          if (iVar12 == piVar8[4]) break;
        } while( true );
      }
      (**(code **)(*piVar8 + 0x28))();
      goto code_r0x0c9bfa66;
    }
    goto LAB_0c9bfb92;
  }
  FUN_0c9b60ec(&uStack_40);
  puStack_58 = (uint *)uVar29;
  puStack_54 = (uint *)uVar29;
  switch(uVar24) {
  case 0x25:
    FUN_0c9bc484(param_1,&puStack_44,param_3,param_5);
    break;
  default:
    *param_5 = *param_5 | 4;
    break;
  case 0x41:
  case 0x61:
    puStack_58 = param_5;
    FUN_0c9bc5f4(param_1,param_6 + 0x18,&puStack_44,param_3);
    break;
  case 0x42:
  case 0x62:
  case 0x68:
    puStack_58 = param_5;
    FUN_0c9bcf44(param_1,param_6 + 0x10,&puStack_44,param_3);
    break;
  case 0x44:
    puVar6 = (undefined4 *)0x2ccf4958;
    goto LAB_0c9bf5de;
  case 0x46:
    puVar6 = (undefined4 *)0x2ccf4988;
    goto LAB_0c9bf5de;
  case 0x48:
    puStack_58 = param_5;
    FUN_0c9bded8(param_1,param_6 + 8,&puStack_44,param_3);
    break;
  case 0x49:
    puStack_58 = param_5;
    FUN_0c9be1bc(param_1,param_6 + 8,&puStack_44,param_3);
    break;
  case 0x4d:
    puStack_58 = param_5;
    FUN_0c9be840(param_1,param_6 + 4,&puStack_44,param_3);
    break;
  case 0x52:
    puStack_4c = (uint *)((int)&uStack_30 + 1);
    uStack_34 = uRam2cc76eb0;
    puStack_50 = &uStack_34;
    uStack_30 = CONCAT31(uStack_30._1_3_,(char)uRam2cc76eb4);
    goto LAB_0c9bf650;
  case 0x53:
    puStack_58 = param_5;
    FUN_0c9beb24(param_1,param_6,&puStack_44,param_3);
    break;
  case 0x54:
    puVar6 = (undefined4 *)0x2ccf4964;
LAB_0c9bf5de:
    puStack_58 = param_5;
    uStack_34 = *puVar6;
    uStack_30 = puVar6[1];
    puStack_50 = &uStack_34;
    puStack_4c = &uStack_2c;
    puStack_54 = (uint *)param_6;
    puStack_44 = (undefined4 *)FUN_0c9bbf2c(param_1,puStack_44,param_3,param_4);
    break;
  case 0x58:
    pbVar33 = (byte *)(**(code **)(param_1[2] + 0x18))(param_1 + 2);
    uVar24 = (uint)*pbVar33;
    if ((int)(uVar24 << 0x1f) < 0) goto LAB_0c9bf63e;
LAB_0c9bf69c:
    puStack_50 = (uint *)(pbVar33 + 1);
    uVar24 = uVar24 >> 1;
    goto LAB_0c9bf642;
  case 0x59:
    puStack_58 = param_5;
    FUN_0c9bdc48(param_1,param_6 + 0x14,&puStack_44,param_3);
    break;
  case 99:
    pbVar33 = (byte *)(**(code **)(param_1[2] + 0xc))(param_1 + 2);
    uVar24 = (uint)*pbVar33;
    if (-1 < (int)(uVar24 << 0x1f)) goto LAB_0c9bf69c;
LAB_0c9bf63e:
    uVar24 = *(uint *)(pbVar33 + 4);
    puStack_50 = *(uint **)(pbVar33 + 8);
LAB_0c9bf642:
    puStack_4c = (uint *)((int)puStack_50 + uVar24);
LAB_0c9bf650:
    puStack_58 = param_5;
    puStack_54 = (uint *)param_6;
    puStack_44 = (undefined4 *)FUN_0c9bbf2c(param_1,puStack_44,param_3,param_4);
    break;
  case 100:
  case 0x65:
    puStack_58 = param_5;
    FUN_0c9bd328(param_1,param_6 + 0xc,&puStack_44,param_3);
    break;
  case 0x6a:
    puStack_58 = param_5;
    FUN_0c9bf020(param_1,param_6 + 0x1c,&puStack_44,param_3);
    break;
  case 0x6d:
    puStack_58 = param_5;
    FUN_0c9bd60c(param_1,param_6 + 0x10,&puStack_44,param_3);
    break;
  case 0x6e:
  case 0x74:
    FUN_0c9bc348(param_1,&puStack_44,param_3,param_5);
    break;
  case 0x70:
    puStack_58 = param_5;
    FUN_0c9be4a0(param_1,param_6 + 8,&puStack_44,param_3);
    break;
  case 0x72:
    puStack_58 = param_5;
    puStack_54 = (uint *)param_6;
    uStack_34 = uRam2ccf4970;
    uStack_30 = uRam2ccf4974;
    uStack_2c._0_3_ = (undefined3)uRam2ccf4978;
    puStack_50 = &uStack_34;
    puStack_4c = (uint *)((int)&uStack_2c + 3);
    puStack_44 = (undefined4 *)FUN_0c9bbf2c(param_1,puStack_44,param_3,param_4);
    break;
  case 0x77:
    puStack_58 = param_5;
    FUN_0c9bee08(param_1,param_6 + 0x18,&puStack_44,param_3);
    break;
  case 0x78:
    puStack_58 = param_5;
    puStack_54 = (uint *)param_6;
    puStack_44 = (undefined4 *)(**(code **)(*param_1 + 0x14))(param_1,puStack_44,param_3,param_4);
    break;
  case 0x79:
    puStack_58 = param_5;
    FUN_0c9bd8f0(param_1,param_6 + 0x14,&puStack_44,param_3);
  }
  return puStack_44;
  while (*(int *)(iVar31 + 0xc) = iVar15 + 1, iVar22 != 0) {
code_r0x0c9c0214:
    iVar31 = *piVar7;
    if (iVar31 == 0) {
code_r0x0c9c053c:
      if (piVar21 == (int *)0x0) goto LAB_0c9bfd7c;
      bVar25 = true;
code_r0x0c9c0546:
      if ((piVar21[3] == piVar21[4]) && (iVar31 = FUN_0c9b4670(piVar21), iVar31 == -1)) {
        bVar18 = true;
        piVar21 = (int *)0x0;
      }
      else {
        bVar18 = false;
      }
code_r0x0c9c0552:
      if (bVar25 == bVar18) goto LAB_0c9bfd7c;
      pbVar33 = *(byte **)(*piVar7 + 0xc);
      if (pbVar33 != *(byte **)(*piVar7 + 0x10)) goto code_r0x0c9c022c;
      uVar9 = FUN_0c9b4670();
      uVar29 = uVar9 & 0xff;
    }
    else {
      pbVar33 = *(byte **)(iVar31 + 0xc);
      if (pbVar33 == *(byte **)(iVar31 + 0x10)) {
        iVar31 = FUN_0c9b4670();
        if (iVar31 == -1) {
          *piVar7 = 0;
          goto code_r0x0c9c053c;
        }
        bVar18 = true;
        bVar25 = *piVar7 == 0;
        if (piVar21 != (int *)0x0) goto code_r0x0c9c0546;
        goto code_r0x0c9c0552;
      }
      if (piVar21 != (int *)0x0) {
        bVar25 = false;
        goto code_r0x0c9c0546;
      }
code_r0x0c9c022c:
      uVar9 = (uint)*pbVar33;
      uVar29 = uVar9;
    }
    if (((int)(uVar9 << 0x18) < 0) || (-1 < *(int *)(*(int *)(iVar12 + 8) + uVar29 * 4) << 0x19))
    goto LAB_0c9bfd7c;
    puVar19 = (undefined1 *)**(undefined4 **)((int)auStack_88 + iVar11 + 4);
    if (puVar19 == *(undefined1 **)((int)auStack_88 + iVar11 + 8)) {
      uVar29 = *(int *)((int)auStack_88 + iVar11 + 8) - **(int **)((int)auStack_88 + iVar11);
      if (uVar29 < 0x7fffffff) {
        iVar31 = uVar29 * 2;
        if (iVar31 == 0) {
          iVar31 = 1;
        }
      }
      else {
        iVar31 = -1;
      }
      if (*(int *)(*(int *)((int)auStack_88 + iVar11) + 4) == 0xc9b3fad) {
        *(int *)((int)aiStack_2d8 + iVar11 + 0x20) = iVar31;
        iVar15 = FUN_0ca57fd4(iVar31);
        iVar31 = *(int *)((int)aiStack_2d8 + iVar11 + 0x20);
      }
      else {
        *(int *)((int)aiStack_2d8 + iVar11 + 0x20) = iVar31;
        iVar15 = norflash_calib_magic_word_valid_3();
        iVar31 = *(int *)((int)aiStack_2d8 + iVar11 + 0x20);
      }
      if (iVar15 == 0) goto code_r0x0c9c083e;
      puVar19 = (undefined1 *)(iVar15 + uVar29);
      **(int **)((int)auStack_88 + iVar11) = iVar15;
      piVar8 = *(int **)((int)auStack_88 + iVar11);
      piVar8[1] = 0xca57f89;
      **(undefined4 **)((int)auStack_88 + iVar11 + 4) = puVar19;
      *(int *)((int)auStack_88 + iVar11 + 8) = *piVar8 + iVar31;
    }
    puVar20 = *(undefined1 **)(*piVar7 + 0xc);
    if (puVar20 == *(undefined1 **)(*piVar7 + 0x10)) {
      uVar2 = FUN_0c9b4670();
      puVar19 = (undefined1 *)**(undefined4 **)((int)auStack_88 + iVar11 + 4);
    }
    else {
      uVar2 = *puVar20;
    }
    **(int **)((int)auStack_88 + iVar11 + 4) = (int)(puVar19 + 1);
    *puVar19 = uVar2;
    iVar31 = *piVar7;
    iVar22 = iVar22 + -1;
    iVar15 = *(int *)(iVar31 + 0xc);
    iVar23 = *(int *)(iVar31 + 0x10);
    *(int *)(acStack_29a + iVar11 + 6) = iVar22;
    if (iVar15 == iVar23) {
      FUN_0c9b4680();
      if (iVar22 == 0) break;
      goto code_r0x0c9c0214;
    }
  }
code_r0x0c9bff60:
  if (**(int **)((int)auStack_88 + iVar11 + 4) == **(int **)((int)auStack_88 + iVar11))
  goto LAB_0c9bfd7c;
  goto joined_r0x0c9bff7a;
code_r0x0c9c083e:
  FUN_0c9c1f1c();
code_r0x0c9c0842:
  pbVar28 = (byte *)((int)&uStack_280 + iVar11 + 1);
  pbVar33 = pbVar28;
code_r0x0c9bfcc4:
  *(int **)((int)aiStack_2d8 + iVar11 + 0x1c) = piVar30;
  for (; pbVar28 != pbVar33 + (*(byte *)((int)&uStack_280 + iVar11) >> 1); pbVar28 = pbVar28 + 1) {
    piVar30 = (int *)*piVar7;
    if (piVar30 == (int *)0x0) {
code_r0x0c9bfd0a:
      if (piVar21 == (int *)0x0) {
        piVar30 = *(int **)((int)aiStack_2d8 + iVar11 + 0x1c);
        bVar25 = false;
code_r0x0c9c0698:
        piVar21 = (int *)0x0;
        goto code_r0x0c9c05c2;
      }
      bVar25 = true;
code_r0x0c9bfd12:
      if ((piVar21[4] == piVar21[3]) &&
         (iVar22 = (**(code **)(*piVar21 + 0x24))(piVar21), iVar22 == -1)) {
        bVar18 = true;
        piVar21 = (int *)0x0;
      }
      else {
        bVar18 = false;
      }
code_r0x0c9bfd1e:
      if (bVar18 != bVar25) {
        piVar30 = (int *)*piVar7;
        pbVar13 = (byte *)piVar30[3];
        if ((byte *)piVar30[4] != pbVar13) goto code_r0x0c9bfce0;
        bVar4 = (**(code **)(*piVar30 + 0x24))();
        if (*pbVar28 == bVar4) {
          piVar30 = (int *)*piVar7;
          pbVar13 = (byte *)piVar30[3];
          if ((byte *)piVar30[4] != pbVar13) goto code_r0x0c9bfcec;
          (**(code **)(*piVar30 + 0x28))();
          goto code_r0x0c9bfcf0;
        }
      }
      break;
    }
    pbVar13 = (byte *)piVar30[3];
    if ((byte *)piVar30[4] == pbVar13) {
      iVar22 = (**(code **)(*piVar30 + 0x24))();
      if (iVar22 == -1) {
        *piVar7 = 0;
        goto code_r0x0c9bfd0a;
      }
      bVar25 = *piVar7 == 0;
      if (piVar21 != (int *)0x0) goto code_r0x0c9bfd12;
      bVar18 = true;
      goto code_r0x0c9bfd1e;
    }
    if (piVar21 != (int *)0x0) {
      bVar25 = false;
      goto code_r0x0c9bfd12;
    }
code_r0x0c9bfce0:
    if (*pbVar28 != *pbVar13) break;
code_r0x0c9bfcec:
    piVar30[3] = (int)(pbVar13 + 1);
code_r0x0c9bfcf0:
  }
  bVar25 = false;
  piVar30 = *(int **)((int)aiStack_2d8 + iVar11 + 0x1c);
code_r0x0c9c05c2:
  if (*(int *)((int)aiStack_2d8 + iVar11 + 0x20) != 0) {
    if (bVar25) {
      uVar29 = *(uint *)((int)auStack_27c + iVar11);
    }
    else {
      uVar29 = (uint)(*(byte *)((int)&uStack_280 + iVar11) >> 1);
    }
    if (pbVar28 != pbVar33 + uVar29) goto LAB_0c9bfd7c;
  }
LAB_0c9bfb92:
joined_r0x0c9bff7a:
  uVar24 = uVar24 + 1;
  if (uVar24 == 4) goto LAB_0c9bfb9e;
  goto LAB_0c9bfa02;
LAB_0c9bfb9e:
  pbVar33 = *(byte **)((int)aiStack_2d8 + iVar11 + 0x24);
  if (pbVar33 != (byte *)0x0) {
    bVar25 = (bool)(*pbVar33 & 1);
    if ((*pbVar33 & 1) == 0) {
      pbVar28 = pbVar33 + 1;
LAB_0c9bfbb8:
      if ((uint)((int)pbVar28 - (int)pbVar33) < (uint)(*pbVar33 >> 1)) {
        do {
          piVar8 = (int *)*piVar7;
          if (piVar8 == (int *)0x0) {
LAB_0c9c02c6:
            if (piVar21 == (int *)0x0) goto LAB_0c9bfd7c;
            bVar25 = true;
LAB_0c9c02d0:
            if ((piVar21[4] == piVar21[3]) &&
               (iVar22 = (**(code **)(*piVar21 + 0x24))(piVar21), iVar22 == -1)) {
              bVar18 = true;
              piVar21 = (int *)0x0;
            }
            else {
              bVar18 = false;
            }
LAB_0c9c02da:
            if (bVar18 == bVar25) goto LAB_0c9bfd7c;
            piVar8 = (int *)*piVar7;
            pbVar13 = (byte *)piVar8[3];
            if ((byte *)piVar8[4] != pbVar13) goto LAB_0c9bfbde;
            bVar4 = (**(code **)(*piVar8 + 0x24))();
          }
          else {
            pbVar13 = (byte *)piVar8[3];
            if ((byte *)piVar8[4] == pbVar13) {
              iVar22 = (**(code **)(*piVar8 + 0x24))();
              if (iVar22 == -1) {
                *piVar7 = 0;
                goto LAB_0c9c02c6;
              }
              bVar25 = *piVar7 == 0;
              if (piVar21 != (int *)0x0) goto LAB_0c9c02d0;
              bVar18 = true;
              goto LAB_0c9c02da;
            }
            if (piVar21 != (int *)0x0) {
              bVar25 = false;
              goto LAB_0c9c02d0;
            }
LAB_0c9bfbde:
            bVar4 = *pbVar13;
          }
          pbVar28 = pbVar28 + 1;
          if (*pbVar28 != bVar4) goto LAB_0c9bfd7c;
          piVar8 = (int *)*piVar7;
          if (piVar8[4] == piVar8[3]) goto LAB_0c9c02f6;
          bVar4 = *pbVar33;
          piVar8[3] = piVar8[3] + 1;
          if ((uint)(bVar4 >> 1) <= (uint)((int)pbVar28 - (int)pbVar33)) break;
        } while( true );
      }
      goto LAB_0c9bfc08;
    }
    uVar24 = 1;
LAB_0c9bffe8:
    if (uVar24 < *(uint *)(pbVar33 + 4)) {
      piVar8 = (int *)*piVar7;
      if (piVar8 == (int *)0x0) goto LAB_0c9c003a;
LAB_0c9bfff6:
      pcVar14 = (char *)piVar8[3];
      if (pcVar14 == (char *)piVar8[4]) {
        iVar22 = (**(code **)(*piVar8 + 0x24))();
        if (iVar22 == -1) {
          *piVar7 = 0;
          goto LAB_0c9c003a;
        }
        bVar18 = *piVar7 == 0;
        bVar17 = bVar25;
        if (piVar21 == (int *)0x0) goto LAB_0c9c004e;
        goto LAB_0c9c0042;
      }
      if (piVar21 != (int *)0x0) {
        bVar18 = false;
        goto LAB_0c9c0042;
      }
      do {
        cVar3 = *pcVar14;
        while( true ) {
          if (*(char *)(*(int *)(pbVar33 + 8) + uVar24) != cVar3) goto LAB_0c9bfd7c;
          piVar8 = (int *)*piVar7;
          uVar24 = uVar24 + 1;
          if (piVar8[3] == piVar8[4]) {
            (**(code **)(*piVar8 + 0x28))();
            goto LAB_0c9bffe8;
          }
          uVar29 = *(uint *)(pbVar33 + 4);
          piVar8[3] = piVar8[3] + 1;
          if (uVar29 <= uVar24) goto LAB_0c9bfc08;
          piVar8 = (int *)*piVar7;
          if (piVar8 != (int *)0x0) goto LAB_0c9bfff6;
LAB_0c9c003a:
          bVar18 = bVar25;
          if (piVar21 == (int *)0x0) goto LAB_0c9bfd7c;
LAB_0c9c0042:
          if ((piVar21[3] == piVar21[4]) &&
             (iVar22 = (**(code **)(*piVar21 + 0x24))(piVar21), iVar22 == -1)) {
            piVar21 = (int *)0x0;
            bVar17 = bVar25;
          }
          else {
            bVar17 = false;
          }
LAB_0c9c004e:
          if (bVar18 == bVar17) goto LAB_0c9bfd7c;
          piVar8 = (int *)*piVar7;
          pcVar14 = (char *)piVar8[3];
          if (pcVar14 != (char *)piVar8[4]) break;
          cVar3 = (**(code **)(*piVar8 + 0x24))();
        }
      } while( true );
    }
  }
LAB_0c9bfc08:
  piVar21 = *(int **)((int)aiStack_2d8 + iVar11 + 0x34);
  if (piVar21 == piVar30) {
    uVar29 = *(byte *)((int)&uStack_274 + iVar11) & 1;
    puVar6 = (undefined4 *)0x1;
    bVar27 = *(byte *)((int)&uStack_268 + iVar11) & 1;
  }
  else {
    puVar6 = (undefined4 *)0x0;
    *(undefined4 *)((int)&iStack_290 + iVar11) = 0;
    FUN_0c9b6d74((int)auStack_28c + iVar11,piVar21,piVar30,(int)&iStack_290 + iVar11);
    if (*(int *)((int)&iStack_290 + iVar11) == 0) {
      puVar6 = (undefined4 *)0x1;
      uVar29 = *(byte *)((int)&uStack_274 + iVar11) & 1;
      bVar27 = *(byte *)((int)&uStack_268 + iVar11) & 1;
    }
    else {
      bVar4 = *(byte *)((int)&uStack_274 + iVar11);
      bVar27 = *(byte *)((int)&uStack_268 + iVar11);
      **(uint **)((int)apppppppuStack_94 + iVar11) =
           **(uint **)((int)apppppppuStack_94 + iVar11) | 4;
      uVar29 = bVar4 & 1;
      bVar27 = bVar27 & 1;
    }
  }
LAB_0c9bfc40:
  bVar4 = *(byte *)((int)&uStack_25c + iVar11);
  goto joined_r0x0c9bfda8;
LAB_0c9c02f6:
  (**(code **)(*piVar8 + 0x28))();
  goto LAB_0c9bfbb8;
}


