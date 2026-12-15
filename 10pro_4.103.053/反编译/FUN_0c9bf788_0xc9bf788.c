// FUN_0c9bf788 @ 0xc9bf788  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_0c9bf788(uint param_1,undefined4 *param_2,uint *param_3,undefined1 *param_4,undefined1 *param_5,
            uint *param_6,uint *param_7,uint *param_8,uint *param_9,undefined4 *param_10)

{
  undefined4 *******pppppppuVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  byte *pbVar14;
  char *pcVar15;
  int iVar16;
  byte *pbVar17;
  bool bVar18;
  bool bVar19;
  undefined1 *puVar20;
  int *piVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  bool bVar25;
  int *piVar26;
  byte bVar27;
  byte *pbVar28;
  uint uVar29;
  int *piVar30;
  int iVar31;
  uint uVar32;
  byte *pbVar33;
  undefined4 in_cr2;
  undefined8 uVar34;
  int aiStack_280 [15];
  char acStack_242 [6];
  int iStack_23c;
  int iStack_238;
  uint auStack_234 [3];
  undefined4 uStack_228;
  uint auStack_224 [2];
  undefined4 uStack_21c;
  uint auStack_218 [2];
  undefined4 uStack_210;
  uint auStack_20c [2];
  undefined4 uStack_204;
  uint auStack_200 [102];
  undefined1 auStack_68 [4];
  undefined4 auStack_64 [3];
  undefined1 auStack_58 [4];
  undefined4 auStack_54 [5];
  uint uStack_40;
  undefined4 *******apppppppuStack_3c [3];
  uint auStack_30 [3];
  
  piVar30 = (int *)*param_2;
  if (param_1 == 0) {
    auStack_30[0] = 0xc9b4495;
    apppppppuStack_3c[2] = (undefined4 *******)0x2011fde0;
    auStack_30[1] = param_1;
    if (iRam2011fde0 != -1) {
      apppppppuStack_3c[0] = apppppppuStack_3c + 2;
      apppppppuStack_3c[1] = apppppppuStack_3c;
      FUN_0c9c1ddc(0x2011fde0,apppppppuStack_3c + 1,0xc9b446d);
    }
    iVar11 = piVar30[3] - piVar30[2];
    if ((iRam2011fde4 - 1U < (uint)(iVar11 >> 2)) &&
       (piVar30 = *(int **)(piVar30[2] + (iRam2011fde4 - 1U) * 4), piVar30 != (int *)0x0)) {
      apppppppuStack_3c[2] = (undefined4 *******)(**(code **)(*piVar30 + 0x2c))(piVar30);
      *param_3 = (uint)apppppppuStack_3c[2];
      apppppppuStack_3c[1] = apppppppuStack_3c[2];
      goto LAB_0c9bf7e6;
    }
  }
  else {
    auStack_30[1] = 0;
    apppppppuStack_3c[2] = (undefined4 *******)0x2011fdd8;
    auStack_30[0] = 0xc9b4495;
    if (iRam2011fdd8 != -1) {
      apppppppuStack_3c[0] = apppppppuStack_3c + 2;
      apppppppuStack_3c[1] = apppppppuStack_3c;
      FUN_0c9c1ddc(0x2011fdd8,apppppppuStack_3c + 1,0xc9b446d);
    }
    iVar11 = piVar30[3] - piVar30[2];
    if ((iRam2011fddc - 1U < (uint)(iVar11 >> 2)) &&
       (piVar30 = *(int **)(piVar30[2] + (iRam2011fddc - 1U) * 4), piVar30 != (int *)0x0)) {
      apppppppuStack_3c[2] = (undefined4 *******)(**(code **)(*piVar30 + 0x2c))(piVar30);
      *param_3 = (uint)apppppppuStack_3c[2];
      apppppppuStack_3c[0] = apppppppuStack_3c[2];
LAB_0c9bf7e6:
      pppppppuVar1 = apppppppuStack_3c + 2;
      (**(code **)(*piVar30 + 0x20))(pppppppuVar1,piVar30);
      if ((int)((uint)(byte)*param_9 << 0x1f) < 0) {
        FUN_0c9c1eac(param_9[2],*param_9 & 0xfffffffe);
      }
      *param_9 = (uint)apppppppuStack_3c[2];
      param_9[1] = auStack_30[0];
      param_9[2] = auStack_30[1];
      (**(code **)(*piVar30 + 0x1c))(pppppppuVar1,piVar30);
      if ((int)((uint)(byte)*param_8 << 0x1f) < 0) {
        FUN_0c9c1eac(param_8[2],*param_8 & 0xfffffffe);
      }
      *param_8 = (uint)apppppppuStack_3c[2];
      param_8[1] = auStack_30[0];
      param_8[2] = auStack_30[1];
      uVar2 = (**(code **)(*piVar30 + 0xc))(piVar30);
      *param_4 = uVar2;
      uVar2 = (**(code **)(*piVar30 + 0x10))(piVar30);
      *param_5 = uVar2;
      (**(code **)(*piVar30 + 0x14))(pppppppuVar1,piVar30);
      if ((int)((uint)(byte)*param_6 << 0x1f) < 0) {
        FUN_0c9c1eac(param_6[2],*param_6 & 0xfffffffe);
      }
      *param_6 = (uint)apppppppuStack_3c[2];
      param_6[1] = auStack_30[0];
      param_6[2] = auStack_30[1];
      (**(code **)(*piVar30 + 0x18))(pppppppuVar1,piVar30);
      if ((int)((uint)(byte)*param_7 << 0x1f) < 0) {
        FUN_0c9c1eac(param_7[2],*param_7 & 0xfffffffe);
      }
      *param_7 = (uint)apppppppuStack_3c[2];
      param_7[1] = auStack_30[0];
      param_7[2] = auStack_30[1];
      uVar6 = (**(code **)(*piVar30 + 0x24))(piVar30);
      *param_10 = uVar6;
      return uVar6;
    }
  }
  uVar6 = 0xc9bf93d;
  uVar34 = FUN_0ca47fd4();
  piVar21 = (int *)((ulonglong)uVar34 >> 0x20);
  coprocessor_loadlong(0,in_cr2,param_8 + 0x11);
  piVar7 = (int *)((int)uVar34 + 0x44);
  coprocessor_storelong(0,in_cr2,piVar7);
  *(undefined4 *)((int)auStack_54 + iVar11 + 0x10) = uVar6;
  *(int **)((int)auStack_54 + iVar11 + 0xc) = piVar30;
  *(undefined1 **)((int)auStack_54 + iVar11 + 8) = param_4;
  *(uint **)((int)auStack_54 + iVar11 + 4) = param_9;
  *(uint **)((int)auStack_54 + iVar11) = param_8;
  *(uint **)(auStack_58 + iVar11) = &uStack_40;
  *(uint **)((int)auStack_64 + iVar11 + 8) = param_6;
  *(byte **)((int)auStack_64 + iVar11 + 4) = (byte *)((int)param_7 + (int)&uStack_40 + iVar11);
  *(uint **)((int)auStack_64 + iVar11) = param_3;
  piVar30 = (int *)*piVar7;
  if (piVar30 == (int *)0x0) {
LAB_0c9bfa3a:
    if (piVar21 == (int *)0x0) goto LAB_0c9bfe1e;
    bVar25 = true;
    bVar19 = true;
    if (piVar21[3] == piVar21[4]) {
LAB_0c9bfa4c:
      iVar23 = (**(code **)(*piVar21 + 0x24))(piVar21);
      bVar19 = bVar25;
      if (iVar23 == -1) {
        bVar19 = true;
        piVar21 = (int *)0x0;
        goto LAB_0c9bf980;
      }
    }
LAB_0c9bf97e:
    bVar25 = bVar19;
    bVar19 = false;
LAB_0c9bf980:
    if (bVar25 == bVar19) {
LAB_0c9bfe1e:
      **(uint **)((int)apppppppuStack_3c + iVar11) =
           **(uint **)((int)apppppppuStack_3c + iVar11) | 4;
      return 0;
    }
  }
  else {
    if (piVar30[3] == piVar30[4]) {
      iVar23 = (**(code **)(*piVar30 + 0x24))();
      if (iVar23 == -1) {
        *piVar7 = 0;
        goto LAB_0c9bfa3a;
      }
      bVar25 = *piVar7 == 0;
      if (piVar21 != (int *)0x0) goto LAB_0c9bf976;
      bVar19 = true;
      goto LAB_0c9bf980;
    }
    if (piVar21 != (int *)0x0) {
      bVar25 = false;
LAB_0c9bf976:
      bVar19 = bVar25;
      if (piVar21[3] == piVar21[4]) goto LAB_0c9bfa4c;
      goto LAB_0c9bf97e;
    }
  }
  uVar29 = 0;
  *(int *)((int)aiStack_280 + iVar11 + 4) = (int)auStack_234 + iVar11;
  *(int *)((int)aiStack_280 + iVar11 + 8) = (int)&uStack_228 + iVar11;
  *(int *)((int)aiStack_280 + iVar11 + 0xc) = (int)&uStack_21c + iVar11;
  *(int *)((int)aiStack_280 + iVar11 + 0x10) = (int)&uStack_210 + iVar11;
  *(char **)((int)aiStack_280 + iVar11 + 0x14) = acStack_242 + iVar11 + 6;
  *(undefined4 *)((int)auStack_234 + iVar11) = 0;
  *(undefined4 *)((int)auStack_234 + iVar11 + 4) = 0;
  *(undefined4 *)((int)auStack_234 + iVar11 + 8) = 0;
  *(undefined4 *)((int)&uStack_228 + iVar11) = 0;
  *(undefined4 *)((int)auStack_224 + iVar11) = 0;
  *(undefined4 *)((int)auStack_224 + iVar11 + 4) = 0;
  *(undefined4 *)((int)&uStack_21c + iVar11) = 0;
  *(undefined4 *)((int)auStack_218 + iVar11) = 0;
  *(undefined4 *)((int)auStack_218 + iVar11 + 4) = 0;
  *(undefined4 *)((int)&uStack_210 + iVar11) = 0;
  *(undefined4 *)((int)auStack_20c + iVar11) = 0;
  *(undefined4 *)((int)auStack_20c + iVar11 + 4) = 0;
  *(char **)((int)aiStack_280 + iVar11) = acStack_242 + iVar11 + 1;
  *(undefined4 *)((int)&uStack_204 + iVar11) = 0;
  *(undefined4 *)((int)auStack_200 + iVar11) = 0;
  *(undefined4 *)((int)auStack_200 + iVar11 + 4) = 0;
  FUN_0c9bf788(iVar11,0,acStack_242 + iVar11 + 2,acStack_242 + iVar11);
  puVar12 = *(undefined4 **)((int)auStack_30 + iVar11 + 4);
  *(undefined4 *)((int)aiStack_280 + iVar11 + 0x28) = 0xc9b3fad;
  piVar30 = (int *)((int)auStack_200 + iVar11 + 8);
  uVar6 = **(undefined4 **)((int)auStack_30 + iVar11);
  *(undefined4 *)((int)aiStack_280 + iVar11 + 0x24) = 0;
  *puVar12 = uVar6;
  *(char **)((int)aiStack_280 + iVar11 + 0x2c) = acStack_242 + iVar11 + 1;
  *(undefined1 **)((int)aiStack_280 + iVar11 + 0x30) = auStack_68 + iVar11;
  *(int **)((int)aiStack_280 + iVar11 + 0x34) = piVar30;
LAB_0c9bfa02:
  piVar8 = (int *)*piVar7;
  if (piVar8 == (int *)0x0) {
LAB_0c9bfe8a:
    if (piVar21 == (int *)0x0) goto LAB_0c9bfb9e;
    bVar25 = true;
LAB_0c9bfe94:
    if ((piVar21[3] == piVar21[4]) &&
       (iVar23 = (**(code **)(*piVar21 + 0x24))(piVar21), iVar23 == -1)) {
      bVar19 = true;
      piVar21 = (int *)0x0;
    }
    else {
      bVar19 = false;
    }
LAB_0c9bfe9e:
    if (bVar25 == bVar19) goto LAB_0c9bfb9e;
  }
  else {
    if (piVar8[3] == piVar8[4]) {
      iVar23 = (**(code **)(*piVar8 + 0x24))();
      if (iVar23 == -1) {
        *piVar7 = 0;
        goto LAB_0c9bfe8a;
      }
      bVar19 = true;
      bVar25 = *piVar7 == 0;
      if (piVar21 != (int *)0x0) goto LAB_0c9bfe94;
      goto LAB_0c9bfe9e;
    }
    if (piVar21 != (int *)0x0) {
      bVar25 = false;
      goto LAB_0c9bfe94;
    }
  }
  puVar10 = (undefined1 *)(*(int *)((int)aiStack_280 + iVar11 + 0x2c) + 1);
  uVar2 = *puVar10;
  *(undefined1 **)((int)aiStack_280 + iVar11 + 0x2c) = puVar10;
  switch(uVar2) {
  case 0:
    if (uVar29 != 3) {
      iVar23 = *piVar7;
      if (iVar23 == 0) goto code_r0x0c9c01b8;
code_r0x0c9bfdd2:
      pbVar33 = *(byte **)(iVar23 + 0xc);
      if (pbVar33 == *(byte **)(iVar23 + 0x10)) {
        iVar23 = FUN_0c9b4670();
        if (iVar23 == -1) {
          *piVar7 = 0;
          goto code_r0x0c9c01b8;
        }
        bVar19 = true;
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
        uVar22 = uVar9;
        while( true ) {
          if (((int)(uVar9 << 0x18) < 0) ||
             (-1 < *(int *)(*(int *)(*(int *)((int)auStack_30 + iVar11 + -4) + 8) + uVar22 * 4) <<
                   0x1f)) goto LAB_0c9bfb92;
code_r0x0c9bfdfc:
          iVar23 = *piVar7;
          puVar10 = *(undefined1 **)(iVar23 + 0xc);
          if (puVar10 == *(undefined1 **)(iVar23 + 0x10)) {
            uVar2 = FUN_0c9b4680();
          }
          else {
            *(undefined1 **)(iVar23 + 0xc) = puVar10 + 1;
            uVar2 = *puVar10;
          }
          FUN_0c9c2adc((int)&uStack_204 + iVar11,uVar2);
          iVar23 = *piVar7;
          if (iVar23 != 0) goto code_r0x0c9bfdd2;
code_r0x0c9c01b8:
          bVar25 = true;
          if (piVar21 == (int *)0x0) goto LAB_0c9bfb92;
code_r0x0c9c01c2:
          if ((piVar21[3] == piVar21[4]) && (iVar23 = FUN_0c9b4670(piVar21), iVar23 == -1)) {
            bVar19 = true;
            piVar21 = (int *)0x0;
          }
          else {
            bVar19 = false;
          }
code_r0x0c9c01ce:
          if (bVar25 == bVar19) goto LAB_0c9bfb92;
          pbVar33 = *(byte **)(*piVar7 + 0xc);
          if (pbVar33 != *(byte **)(*piVar7 + 0x10)) break;
          uVar9 = FUN_0c9b4670();
          uVar22 = uVar9 & 0xff;
        }
      } while( true );
    }
    goto LAB_0c9bfb9e;
  case 1:
    if (uVar29 == 3) goto LAB_0c9bfb9e;
    pbVar33 = *(byte **)(*piVar7 + 0xc);
    if (pbVar33 == *(byte **)(*piVar7 + 0x10)) {
      uVar9 = FUN_0c9b4670();
      uVar22 = uVar9 & 0xff;
    }
    else {
      uVar9 = (uint)*pbVar33;
      uVar22 = uVar9;
    }
    if ((-1 < (int)(uVar9 << 0x18)) &&
       (*(int *)(*(int *)(*(int *)((int)auStack_30 + iVar11 + -4) + 8) + uVar22 * 4) << 0x1f < 0))
    goto code_r0x0c9bfdfc;
LAB_0c9bfd7c:
    bVar4 = *(byte *)((int)&uStack_21c + iVar11);
    **(uint **)((int)apppppppuStack_3c + iVar11) = **(uint **)((int)apppppppuStack_3c + iVar11) | 4;
    uVar22 = bVar4 & 1;
    bVar4 = *(byte *)((int)&uStack_204 + iVar11);
    uVar6 = 0;
    bVar27 = *(byte *)((int)&uStack_210 + iVar11) & 1;
joined_r0x0c9bfda8:
    if ((int)((uint)bVar4 << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)((int)auStack_200 + iVar11 + 4),
                   *(uint *)((int)&uStack_204 + iVar11) & 0xfffffffe);
    }
    if (bVar27 != 0) {
      FUN_0c9c1eac(*(undefined4 *)((int)auStack_20c + iVar11 + 4),
                   *(uint *)((int)&uStack_210 + iVar11) & 0xfffffffe);
    }
    if (uVar22 == 0) {
      bVar4 = *(byte *)((int)&uStack_228 + iVar11);
    }
    else {
      FUN_0c9c1eac(*(undefined4 *)((int)auStack_218 + iVar11 + 4),
                   *(uint *)((int)&uStack_21c + iVar11) & 0xfffffffe);
      bVar4 = *(byte *)((int)&uStack_228 + iVar11);
    }
    if ((int)((uint)bVar4 << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)((int)auStack_224 + iVar11 + 4),
                   *(uint *)((int)&uStack_228 + iVar11) & 0xfffffffe);
      bVar4 = *(byte *)((int)auStack_234 + iVar11);
    }
    else {
      bVar4 = *(byte *)((int)auStack_234 + iVar11);
    }
    if ((int)((uint)bVar4 << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)((int)auStack_234 + iVar11 + 8),
                   *(uint *)((int)auStack_234 + iVar11) & 0xfffffffe);
    }
    iVar23 = *(int *)((int)aiStack_280 + iVar11 + 0x34);
    if (iVar23 == 0) {
      return uVar6;
    }
    (**(code **)((int)aiStack_280 + iVar11 + 0x28))(iVar23);
    return uVar6;
  case 2:
    if ((*(int *)((int)aiStack_280 + iVar11 + 0x24) != 0) || (uVar29 < 2)) {
      bVar4 = *(byte *)((int)&uStack_228 + iVar11);
      uVar22 = bVar4 & 1;
      *(uint *)((int)aiStack_280 + iVar11 + 0x20) = *(uint *)((int)&uStack_40 + iVar11) & 0x200;
      if ((bVar4 & 1) == 0) {
        if (uVar29 != 0) {
code_r0x0c9bfcac:
          pbVar28 = (byte *)((int)&uStack_228 + iVar11 + 1);
          goto code_r0x0c9bfcb0;
        }
        goto code_r0x0c9c0842;
      }
      pbVar28 = *(byte **)((int)auStack_224 + iVar11 + 4);
      pbVar33 = pbVar28;
      if (uVar29 != 0) goto code_r0x0c9bfcb0;
code_r0x0c9c0114:
      *(int **)((int)aiStack_280 + iVar11 + 0x1c) = piVar30;
      for (; pbVar28 != pbVar33 + *(int *)((int)auStack_224 + iVar11); pbVar28 = pbVar28 + 1) {
        piVar30 = (int *)*piVar7;
        if (piVar30 == (int *)0x0) {
code_r0x0c9c0156:
          if (piVar21 == (int *)0x0) {
            bVar25 = true;
            piVar30 = *(int **)((int)aiStack_280 + iVar11 + 0x1c);
            goto code_r0x0c9c0698;
          }
          bVar25 = true;
code_r0x0c9c015e:
          if ((piVar21[3] == piVar21[4]) &&
             (iVar23 = (**(code **)(*piVar21 + 0x24))(piVar21), iVar23 == -1)) {
            bVar19 = true;
            piVar21 = (int *)0x0;
          }
          else {
            bVar19 = false;
          }
code_r0x0c9c016a:
          if (bVar25 == bVar19) break;
          piVar30 = (int *)*piVar7;
          pbVar14 = (byte *)piVar30[3];
          if (pbVar14 != (byte *)piVar30[4]) goto code_r0x0c9c0130;
          bVar4 = (**(code **)(*piVar30 + 0x24))();
          if (*pbVar28 != bVar4) break;
          piVar30 = (int *)*piVar7;
          pbVar14 = (byte *)piVar30[3];
          if (pbVar14 != (byte *)piVar30[4]) goto code_r0x0c9c013c;
          (**(code **)(*piVar30 + 0x28))();
        }
        else {
          pbVar14 = (byte *)piVar30[3];
          if (pbVar14 == (byte *)piVar30[4]) {
            iVar23 = (**(code **)(*piVar30 + 0x24))();
            if (iVar23 == -1) {
              *piVar7 = 0;
              goto code_r0x0c9c0156;
            }
            bVar19 = true;
            bVar25 = *piVar7 == 0;
            if (piVar21 != (int *)0x0) goto code_r0x0c9c015e;
            goto code_r0x0c9c016a;
          }
          if (piVar21 != (int *)0x0) {
            bVar25 = false;
            goto code_r0x0c9c015e;
          }
code_r0x0c9c0130:
          if (*pbVar28 != *pbVar14) break;
code_r0x0c9c013c:
          piVar30[3] = (int)(pbVar14 + 1);
        }
      }
      bVar25 = true;
      piVar30 = *(int **)((int)aiStack_280 + iVar11 + 0x1c);
      goto code_r0x0c9c05c2;
    }
    uVar22 = *(uint *)((int)&uStack_40 + iVar11) & 0x200;
    if (uVar29 == 2) {
      if (acStack_242[iVar11 + 5] != '\0') {
        *(uint *)((int)aiStack_280 + iVar11 + 0x20) = uVar22;
        uVar22 = *(byte *)((int)&uStack_228 + iVar11) & 1;
        if ((*(byte *)((int)&uStack_228 + iVar11) & 1) == 0) goto code_r0x0c9bfcac;
code_r0x0c9c02bc:
        pbVar28 = *(byte **)((int)auStack_224 + iVar11 + 4);
code_r0x0c9bfcb0:
        pbVar33 = pbVar28;
        if (*(byte *)(*(int *)((int)aiStack_280 + iVar11 + 0x2c) + -1) < 2) {
          if (uVar22 == 0) {
code_r0x0c9c07aa:
            pbVar14 = pbVar28;
            do {
              pbVar17 = pbVar14;
              pbVar33 = pbVar28;
              if (pbVar28 + (*(byte *)((int)&uStack_228 + iVar11) >> 1) == pbVar17) {
code_r0x0c9c07f0:
                uVar22 = 0;
                goto code_r0x0c9c0496;
              }
              if ((int)((uint)*pbVar17 << 0x18) < 0) goto code_r0x0c9c07f0;
              pbVar14 = pbVar17 + 1;
            } while ((*(uint *)(*(int *)(*(int *)((int)auStack_30 + iVar11 + -4) + 8) +
                               (uint)*pbVar17 * 4) & 1) != 0);
            uVar22 = 0;
          }
          else {
            pbVar14 = pbVar28;
            while (pbVar17 = pbVar14, pbVar28 + *(int *)((int)auStack_224 + iVar11) != pbVar17) {
              if (((int)((uint)*pbVar17 << 0x18) < 0) ||
                 (pbVar14 = pbVar17 + 1,
                 -1 < *(int *)(*(int *)(*(int *)((int)auStack_30 + iVar11 + -4) + 8) +
                              (uint)*pbVar17 * 4) << 0x1f)) break;
            }
          }
code_r0x0c9c0496:
          pbVar28 = pbVar17;
          bVar4 = *(byte *)((int)&uStack_204 + iVar11);
          if (-1 < (int)((uint)bVar4 << 0x1f)) {
            uVar9 = (uint)(bVar4 >> 1);
            if ((uint)((int)pbVar28 - (int)pbVar33) <= (uint)(bVar4 >> 1)) {
              iVar31 = (int)&uStack_204 + iVar11 + 1;
              iVar23 = iVar31 + (uVar9 - (int)pbVar28);
              goto code_r0x0c9c04b6;
            }
            goto code_r0x0c9bfcbc;
          }
          uVar9 = *(uint *)((int)auStack_200 + iVar11);
          if (uVar9 < (uint)((int)pbVar28 - (int)pbVar33)) goto code_r0x0c9bfcbc;
          iVar31 = *(int *)((int)auStack_200 + iVar11 + 4);
          iVar23 = iVar31 + (uVar9 - (int)pbVar28);
code_r0x0c9c04b6:
          *(uint *)((int)aiStack_280 + iVar11 + 0x1c) = uVar22;
          iVar23 = FUN_0ca4ed90(pbVar33 + iVar23,pbVar33,iVar31 + (uVar9 - (int)(pbVar33 + iVar23)))
          ;
          uVar22 = *(uint *)((int)aiStack_280 + iVar11 + 0x1c);
          if (iVar23 != 0) goto code_r0x0c9bfcbc;
        }
        else {
code_r0x0c9bfcbc:
          pbVar28 = pbVar33;
          pbVar33 = pbVar28;
        }
        if (uVar22 != 0) goto code_r0x0c9c0114;
        goto code_r0x0c9bfcc4;
      }
      if (uVar22 != 0) goto code_r0x0c9c02aa;
      uVar29 = 3;
      goto LAB_0c9bfa02;
    }
    if (uVar22 == 0) goto LAB_0c9bfc08;
code_r0x0c9c02aa:
    uVar22 = *(byte *)((int)&uStack_228 + iVar11) & 1;
    if ((*(byte *)((int)&uStack_228 + iVar11) & 1) != 0) {
      *(undefined4 *)((int)aiStack_280 + iVar11 + 0x20) = 0x200;
      goto code_r0x0c9c02bc;
    }
    if (*(byte *)(*(int *)((int)aiStack_280 + iVar11 + 0x2c) + -1) < 2) {
      pbVar28 = (byte *)((int)&uStack_228 + iVar11 + 1);
      *(undefined4 *)((int)aiStack_280 + iVar11 + 0x20) = 0x200;
      goto code_r0x0c9c07aa;
    }
    pbVar28 = (byte *)((int)&uStack_228 + iVar11 + 1);
    *(undefined4 *)((int)aiStack_280 + iVar11 + 0x20) = 0x200;
    pbVar33 = pbVar28;
    goto code_r0x0c9bfcc4;
  case 3:
    bVar4 = *(byte *)((int)&uStack_21c + iVar11);
    uVar22 = bVar4 & 1;
    if ((bVar4 & 1) == 0) {
      uVar9 = (uint)(bVar4 >> 1);
    }
    else {
      uVar9 = *(uint *)((int)auStack_218 + iVar11);
    }
    if (uVar9 == 0) {
      bVar4 = *(byte *)((int)&uStack_210 + iVar11);
      bVar27 = bVar4 & 1;
      if ((bVar4 & 1) == 0) {
        uVar32 = (uint)(bVar4 >> 1);
      }
      else {
        uVar32 = *(uint *)((int)auStack_20c + iVar11);
      }
      if (uVar32 != 0) goto code_r0x0c9c007c;
    }
    else {
      pcVar15 = *(char **)(*piVar7 + 0xc);
      if (pcVar15 == *(char **)(*piVar7 + 0x10)) {
        *(uint *)((int)aiStack_280 + iVar11 + 0x20) = uVar22;
        cVar3 = FUN_0c9b4670();
        uVar22 = *(uint *)((int)aiStack_280 + iVar11 + 0x20);
      }
      else {
        cVar3 = *pcVar15;
      }
      if (uVar22 == 0) {
        pcVar15 = (char *)((int)&uStack_21c + iVar11 + 1);
      }
      else {
        pcVar15 = *(char **)((int)auStack_218 + iVar11 + 4);
      }
      if (*pcVar15 != cVar3) {
        bVar4 = *(byte *)((int)&uStack_210 + iVar11);
        bVar27 = bVar4 & 1;
        if ((bVar4 & 1) == 0) {
          uVar32 = (uint)(bVar4 >> 1);
          if (uVar32 == 0) {
            bVar4 = 1;
          }
          else {
code_r0x0c9c007c:
            pcVar15 = *(char **)(*piVar7 + 0xc);
            if (pcVar15 == *(char **)(*piVar7 + 0x10)) {
              *(uint *)((int)aiStack_280 + iVar11 + 0x20) = uVar22;
              cVar3 = FUN_0c9b4670();
              uVar22 = *(uint *)((int)aiStack_280 + iVar11 + 0x20);
            }
            else {
              cVar3 = *pcVar15;
            }
            if (bVar27 == 0) {
              if (*(char *)((int)&uStack_210 + iVar11 + 1) == cVar3) {
code_r0x0c9c043e:
                iVar23 = *piVar7;
                if (*(int *)(iVar23 + 0xc) == *(int *)(iVar23 + 0x10)) {
                  FUN_0c9b4680();
                }
                else {
                  *(int *)(iVar23 + 0xc) = *(int *)(iVar23 + 0xc) + 1;
                }
                iVar23 = *(int *)((int)aiStack_280 + iVar11 + 0x24);
                if (uVar32 != 1) {
                  iVar23 = (int)&uStack_210 + iVar11;
                }
                *(int *)((int)aiStack_280 + iVar11 + 0x24) = iVar23;
                **(undefined1 **)((int)apppppppuStack_3c + iVar11 + 4U) = 1;
                break;
              }
              bVar4 = 0;
              if (uVar9 != 0) {
code_r0x0c9c00a4:
                uVar6 = 0;
                **(uint **)((int)apppppppuStack_3c + iVar11) =
                     **(uint **)((int)apppppppuStack_3c + iVar11) | 4;
                goto LAB_0c9bfc40;
              }
            }
            else {
              if (**(char **)((int)auStack_20c + iVar11 + 4) == cVar3) goto code_r0x0c9c043e;
              if (uVar9 != 0) goto code_r0x0c9c00a4;
              bVar4 = 0;
            }
          }
        }
        else {
          uVar32 = *(uint *)((int)auStack_20c + iVar11);
          bVar4 = bVar27;
          if (uVar32 != 0) goto code_r0x0c9c007c;
        }
        **(byte **)((int)apppppppuStack_3c + iVar11 + 4U) = bVar4;
        break;
      }
      iVar23 = *piVar7;
      if (*(int *)(iVar23 + 0xc) == *(int *)(iVar23 + 0x10)) {
        FUN_0c9b4680();
      }
      else {
        *(int *)(iVar23 + 0xc) = *(int *)(iVar23 + 0xc) + 1;
      }
      iVar23 = *(int *)((int)aiStack_280 + iVar11 + 0x24);
      if (uVar9 != 1) {
        iVar23 = (int)&uStack_21c + iVar11;
      }
      *(int *)((int)aiStack_280 + iVar11 + 0x24) = iVar23;
      **(undefined1 **)((int)apppppppuStack_3c + iVar11 + 4U) = 0;
    }
    break;
  case 4:
    iVar23 = 0;
code_r0x0c9bfa66:
    piVar8 = (int *)*piVar7;
    iVar31 = iVar23;
    if (piVar8 == (int *)0x0) goto code_r0x0c9bfac2;
code_r0x0c9bfa6a:
    pbVar33 = (byte *)piVar8[3];
    piVar26 = piVar30;
    if (pbVar33 == (byte *)piVar8[4]) {
      iVar23 = (**(code **)(*piVar8 + 0x24))();
      if (iVar23 == -1) {
        *piVar7 = 0;
        goto code_r0x0c9bfac2;
      }
      bVar19 = true;
      bVar25 = *piVar7 == 0;
      if (piVar21 == (int *)0x0) goto code_r0x0c9bfad8;
      goto code_r0x0c9bfacc;
    }
    if (piVar21 != (int *)0x0) {
      bVar25 = false;
      goto code_r0x0c9bfacc;
    }
code_r0x0c9bfa7a:
    uVar22 = (uint)*pbVar33;
    piVar30 = piVar26;
    if ((int)(uVar22 << 0x18) < 0) goto code_r0x0c9bfaf4;
code_r0x0c9bfa82:
    piVar26 = piVar30;
    if (-1 < *(int *)(*(int *)(*(int *)((int)auStack_30 + iVar11 + -4) + 8) + uVar22 * 4) << 0x19)
    goto code_r0x0c9bfaf4;
    puVar10 = *(undefined1 **)((int)auStack_30 + iVar11 + 8);
    puVar20 = (undefined1 *)**(undefined4 **)((int)auStack_30 + iVar11 + 4);
    if (puVar20 == puVar10) {
      iVar23 = **(int **)((int)auStack_30 + iVar11);
      uVar9 = (int)puVar10 - iVar23;
      if (uVar9 < 0x7fffffff) {
        iVar13 = uVar9 * 2;
        if (iVar13 == 0) {
          iVar13 = 1;
        }
      }
      else {
        iVar13 = -1;
      }
      if (*(int *)(*(int *)((int)auStack_30 + iVar11) + 4) == 0xc9b3fad) {
        *(uint *)((int)aiStack_280 + iVar11 + 0x1c) = uVar22;
        *(uint *)((int)aiStack_280 + iVar11 + 0x20) = uVar9;
        iVar16 = FUN_0ca57fd4(iVar13);
        uVar22 = *(uint *)((int)aiStack_280 + iVar11 + 0x1c);
        iVar23 = *(int *)((int)aiStack_280 + iVar11 + 0x20);
      }
      else {
        *(uint *)((int)aiStack_280 + iVar11 + 0x1c) = uVar22;
        *(uint *)((int)aiStack_280 + iVar11 + 0x20) = uVar9;
        iVar16 = norflash_calib_magic_word_valid_3(iVar23,iVar13);
        uVar22 = *(uint *)((int)aiStack_280 + iVar11 + 0x1c);
        iVar23 = *(int *)((int)aiStack_280 + iVar11 + 0x20);
      }
      if (iVar16 == 0) goto code_r0x0c9c083e;
      piVar8 = *(int **)((int)auStack_30 + iVar11);
      puVar20 = (undefined1 *)(iVar23 + iVar16);
      *piVar8 = iVar16;
      piVar8[1] = 0xca57f89;
      **(undefined4 **)((int)auStack_30 + iVar11 + 4) = puVar20;
      *(int *)((int)auStack_30 + iVar11 + 8) = **(int **)((int)auStack_30 + iVar11) + iVar13;
    }
    **(undefined4 **)((int)auStack_30 + iVar11 + 4) = puVar20 + 1;
    *puVar20 = (char)uVar22;
    piVar8 = (int *)*piVar7;
    iVar31 = iVar31 + 1;
    iVar13 = piVar8[3];
    iVar23 = iVar31;
    if (iVar13 != piVar8[4]) {
      do {
        piVar8[3] = iVar13 + 1;
        piVar8 = (int *)*piVar7;
        if (piVar8 != (int *)0x0) goto code_r0x0c9bfa6a;
code_r0x0c9bfac2:
        piVar26 = piVar30;
        if (piVar21 == (int *)0x0) {
code_r0x0c9bff3c:
          piVar30 = piVar26;
          if ((*(int **)((int)aiStack_280 + iVar11 + 0x34) != piVar26) && (iVar31 != 0)) {
code_r0x0c9bff48:
            if (piVar26 == *(int **)((int)aiStack_280 + iVar11 + 0x30)) {
              uVar6 = *(undefined4 *)((int)aiStack_280 + iVar11 + 0x34);
              piVar30 = (int *)((int)piVar26 - *(int *)((int)aiStack_280 + iVar11 + 0x34));
              if (piVar30 < (int *)0x7fffffff) {
                iVar13 = (int)piVar30 * 2;
                iVar23 = iVar13;
              }
              else {
                iVar23 = -4;
                iVar13 = -1;
              }
              if (*(int *)((int)aiStack_280 + iVar11 + 0x28) == 0xc9b3fad) {
                uVar6 = 0;
              }
              iVar13 = norflash_calib_magic_word_valid_3(uVar6,iVar13);
              *(int *)((int)aiStack_280 + iVar11 + 0x34) = iVar13;
              if (iVar13 == 0) goto code_r0x0c9c083e;
              *(int *)((int)aiStack_280 + iVar11 + 0x30) = iVar13 + iVar23;
              piVar26 = (int *)((int)piVar30 + iVar13);
              *(undefined4 *)((int)aiStack_280 + iVar11 + 0x28) = 0xca57f89;
            }
            *piVar26 = iVar31;
            piVar30 = piVar26 + 1;
          }
code_r0x0c9bff54:
          iVar23 = *(int *)(acStack_242 + iVar11 + 6);
          if (iVar23 < 1) goto code_r0x0c9bff60;
          iVar31 = *piVar7;
          if (iVar31 == 0) {
code_r0x0c9c03f0:
            if (piVar21 == (int *)0x0) goto LAB_0c9bfd7c;
            bVar25 = true;
code_r0x0c9c03fa:
            if ((piVar21[3] == piVar21[4]) && (iVar31 = FUN_0c9b4670(piVar21), iVar31 == -1)) {
              bVar19 = true;
              piVar21 = (int *)0x0;
            }
            else {
              bVar19 = false;
            }
code_r0x0c9c0406:
            if (bVar25 == bVar19) goto LAB_0c9bfd7c;
            iVar31 = *piVar7;
            cVar3 = acStack_242[iVar11];
            pcVar15 = *(char **)(iVar31 + 0xc);
            if (pcVar15 != *(char **)(iVar31 + 0x10)) goto code_r0x0c9c0204;
            cVar5 = FUN_0c9b4670();
            if (cVar5 != cVar3) goto LAB_0c9bfd7c;
            iVar31 = *piVar7;
            pcVar15 = *(char **)(iVar31 + 0xc);
            if (pcVar15 == *(char **)(iVar31 + 0x10)) {
              FUN_0c9b4680();
              iVar13 = *(int *)((int)auStack_30 + iVar11 + -4);
              goto code_r0x0c9c0214;
            }
          }
          else {
            pcVar15 = *(char **)(iVar31 + 0xc);
            if (pcVar15 == *(char **)(iVar31 + 0x10)) {
              iVar31 = FUN_0c9b4670();
              if (iVar31 == -1) {
                *piVar7 = 0;
                goto code_r0x0c9c03f0;
              }
              bVar19 = true;
              bVar25 = *piVar7 == 0;
              if (piVar21 != (int *)0x0) goto code_r0x0c9c03fa;
              goto code_r0x0c9c0406;
            }
            if (piVar21 != (int *)0x0) {
              bVar25 = false;
              goto code_r0x0c9c03fa;
            }
            cVar3 = acStack_242[iVar11];
code_r0x0c9c0204:
            if (*pcVar15 != cVar3) goto LAB_0c9bfd7c;
          }
          iVar13 = *(int *)((int)auStack_30 + iVar11 + -4);
          *(char **)(iVar31 + 0xc) = pcVar15 + 1;
          goto code_r0x0c9c0214;
        }
        bVar25 = true;
code_r0x0c9bfacc:
        piVar26 = piVar30;
        if ((piVar21[3] == piVar21[4]) &&
           (iVar23 = (**(code **)(*piVar21 + 0x24))(piVar21), iVar23 == -1)) {
          bVar19 = true;
          piVar21 = (int *)0x0;
        }
        else {
          bVar19 = false;
        }
code_r0x0c9bfad8:
        if (bVar25 == bVar19) goto code_r0x0c9bff3c;
        piVar30 = (int *)*piVar7;
        pbVar33 = (byte *)piVar30[3];
        if (pbVar33 != (byte *)piVar30[4]) goto code_r0x0c9bfa7a;
        uVar9 = (**(code **)(*piVar30 + 0x24))();
        uVar22 = uVar9 & 0xff;
        piVar30 = piVar26;
        if (-1 < (int)(uVar9 << 0x18)) goto code_r0x0c9bfa82;
code_r0x0c9bfaf4:
        if ((int)((uint)*(byte *)((int)auStack_234 + iVar11) << 0x1f) < 0) {
          uVar9 = *(uint *)((int)auStack_234 + iVar11 + 4);
        }
        else {
          uVar9 = (uint)(*(byte *)((int)auStack_234 + iVar11) >> 1);
        }
        if (uVar9 == 0) goto code_r0x0c9bff3c;
        piVar30 = piVar26;
        if (iVar31 == 0) goto code_r0x0c9bff54;
        if ((byte)acStack_242[iVar11 + 1] != uVar22) {
          if (*(int **)((int)aiStack_280 + iVar11 + 0x34) == piVar26) goto code_r0x0c9bff54;
          goto code_r0x0c9bff48;
        }
        if (piVar26 == *(int **)((int)aiStack_280 + iVar11 + 0x30)) {
          piVar30 = (int *)((int)piVar26 - *(int *)((int)aiStack_280 + iVar11 + 0x34));
          if (piVar30 < (int *)0x7fffffff) {
            iVar13 = (int)piVar30 * 2;
            iVar23 = iVar13;
            if (iVar13 == 0) {
              iVar13 = 4;
              iVar23 = iVar13;
            }
          }
          else {
            iVar13 = -1;
            iVar23 = -4;
          }
          uVar6 = *(undefined4 *)((int)aiStack_280 + iVar11 + 0x34);
          if (*(int *)((int)aiStack_280 + iVar11 + 0x28) == 0xc9b3fad) {
            uVar6 = 0;
          }
          iVar13 = norflash_calib_magic_word_valid_3(uVar6,iVar13);
          *(int *)((int)aiStack_280 + iVar11 + 0x34) = iVar13;
          if (iVar13 == 0) goto code_r0x0c9c083e;
          piVar26 = (int *)((int)piVar30 + iVar13);
          *(int *)((int)aiStack_280 + iVar11 + 0x30) = iVar13 + iVar23;
          *(undefined4 *)((int)aiStack_280 + iVar11 + 0x28) = 0xca57f89;
        }
        piVar30 = piVar26 + 1;
        *piVar26 = iVar31;
        piVar8 = (int *)*piVar7;
        iVar31 = 0;
        iVar23 = 0;
        iVar13 = piVar8[3];
        if (iVar13 == piVar8[4]) break;
      } while( true );
    }
    (**(code **)(*piVar8 + 0x28))();
    goto code_r0x0c9bfa66;
  }
  goto LAB_0c9bfb92;
  while (*(int *)(iVar31 + 0xc) = iVar16 + 1, iVar23 != 0) {
code_r0x0c9c0214:
    iVar31 = *piVar7;
    if (iVar31 == 0) {
code_r0x0c9c053c:
      if (piVar21 == (int *)0x0) goto LAB_0c9bfd7c;
      bVar25 = true;
code_r0x0c9c0546:
      if ((piVar21[3] == piVar21[4]) && (iVar31 = FUN_0c9b4670(piVar21), iVar31 == -1)) {
        bVar19 = true;
        piVar21 = (int *)0x0;
      }
      else {
        bVar19 = false;
      }
code_r0x0c9c0552:
      if (bVar25 == bVar19) goto LAB_0c9bfd7c;
      pbVar33 = *(byte **)(*piVar7 + 0xc);
      if (pbVar33 != *(byte **)(*piVar7 + 0x10)) goto code_r0x0c9c022c;
      uVar9 = FUN_0c9b4670();
      uVar22 = uVar9 & 0xff;
    }
    else {
      pbVar33 = *(byte **)(iVar31 + 0xc);
      if (pbVar33 == *(byte **)(iVar31 + 0x10)) {
        iVar31 = FUN_0c9b4670();
        if (iVar31 == -1) {
          *piVar7 = 0;
          goto code_r0x0c9c053c;
        }
        bVar19 = true;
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
      uVar22 = uVar9;
    }
    if (((int)(uVar9 << 0x18) < 0) || (-1 < *(int *)(*(int *)(iVar13 + 8) + uVar22 * 4) << 0x19))
    goto LAB_0c9bfd7c;
    puVar10 = (undefined1 *)**(undefined4 **)((int)auStack_30 + iVar11 + 4);
    if (puVar10 == *(undefined1 **)((int)auStack_30 + iVar11 + 8)) {
      uVar22 = *(int *)((int)auStack_30 + iVar11 + 8) - **(int **)((int)auStack_30 + iVar11);
      if (uVar22 < 0x7fffffff) {
        iVar31 = uVar22 * 2;
        if (iVar31 == 0) {
          iVar31 = 1;
        }
      }
      else {
        iVar31 = -1;
      }
      if (*(int *)(*(int *)((int)auStack_30 + iVar11) + 4) == 0xc9b3fad) {
        *(int *)((int)aiStack_280 + iVar11 + 0x20) = iVar31;
        iVar16 = FUN_0ca57fd4(iVar31);
        iVar31 = *(int *)((int)aiStack_280 + iVar11 + 0x20);
      }
      else {
        *(int *)((int)aiStack_280 + iVar11 + 0x20) = iVar31;
        iVar16 = norflash_calib_magic_word_valid_3();
        iVar31 = *(int *)((int)aiStack_280 + iVar11 + 0x20);
      }
      if (iVar16 == 0) goto code_r0x0c9c083e;
      puVar10 = (undefined1 *)(iVar16 + uVar22);
      **(int **)((int)auStack_30 + iVar11) = iVar16;
      piVar8 = *(int **)((int)auStack_30 + iVar11);
      piVar8[1] = 0xca57f89;
      **(undefined4 **)((int)auStack_30 + iVar11 + 4) = puVar10;
      *(int *)((int)auStack_30 + iVar11 + 8) = *piVar8 + iVar31;
    }
    puVar20 = *(undefined1 **)(*piVar7 + 0xc);
    if (puVar20 == *(undefined1 **)(*piVar7 + 0x10)) {
      uVar2 = FUN_0c9b4670();
      puVar10 = (undefined1 *)**(undefined4 **)((int)auStack_30 + iVar11 + 4);
    }
    else {
      uVar2 = *puVar20;
    }
    **(int **)((int)auStack_30 + iVar11 + 4) = (int)(puVar10 + 1);
    *puVar10 = uVar2;
    iVar31 = *piVar7;
    iVar23 = iVar23 + -1;
    iVar16 = *(int *)(iVar31 + 0xc);
    iVar24 = *(int *)(iVar31 + 0x10);
    *(int *)(acStack_242 + iVar11 + 6) = iVar23;
    if (iVar16 == iVar24) {
      FUN_0c9b4680();
      if (iVar23 == 0) break;
      goto code_r0x0c9c0214;
    }
  }
code_r0x0c9bff60:
  if (**(int **)((int)auStack_30 + iVar11 + 4) == **(int **)((int)auStack_30 + iVar11))
  goto LAB_0c9bfd7c;
  goto joined_r0x0c9bff7a;
code_r0x0c9c083e:
  FUN_0c9c1f1c();
code_r0x0c9c0842:
  pbVar28 = (byte *)((int)&uStack_228 + iVar11 + 1);
  pbVar33 = pbVar28;
code_r0x0c9bfcc4:
  *(int **)((int)aiStack_280 + iVar11 + 0x1c) = piVar30;
  for (; pbVar28 != pbVar33 + (*(byte *)((int)&uStack_228 + iVar11) >> 1); pbVar28 = pbVar28 + 1) {
    piVar30 = (int *)*piVar7;
    if (piVar30 == (int *)0x0) {
code_r0x0c9bfd0a:
      if (piVar21 == (int *)0x0) {
        piVar30 = *(int **)((int)aiStack_280 + iVar11 + 0x1c);
        bVar25 = false;
code_r0x0c9c0698:
        piVar21 = (int *)0x0;
        goto code_r0x0c9c05c2;
      }
      bVar25 = true;
code_r0x0c9bfd12:
      if ((piVar21[4] == piVar21[3]) &&
         (iVar23 = (**(code **)(*piVar21 + 0x24))(piVar21), iVar23 == -1)) {
        bVar19 = true;
        piVar21 = (int *)0x0;
      }
      else {
        bVar19 = false;
      }
code_r0x0c9bfd1e:
      if (bVar19 != bVar25) {
        piVar30 = (int *)*piVar7;
        pbVar14 = (byte *)piVar30[3];
        if ((byte *)piVar30[4] != pbVar14) goto code_r0x0c9bfce0;
        bVar4 = (**(code **)(*piVar30 + 0x24))();
        if (*pbVar28 == bVar4) {
          piVar30 = (int *)*piVar7;
          pbVar14 = (byte *)piVar30[3];
          if ((byte *)piVar30[4] != pbVar14) goto code_r0x0c9bfcec;
          (**(code **)(*piVar30 + 0x28))();
          goto code_r0x0c9bfcf0;
        }
      }
      break;
    }
    pbVar14 = (byte *)piVar30[3];
    if ((byte *)piVar30[4] == pbVar14) {
      iVar23 = (**(code **)(*piVar30 + 0x24))();
      if (iVar23 == -1) {
        *piVar7 = 0;
        goto code_r0x0c9bfd0a;
      }
      bVar25 = *piVar7 == 0;
      if (piVar21 != (int *)0x0) goto code_r0x0c9bfd12;
      bVar19 = true;
      goto code_r0x0c9bfd1e;
    }
    if (piVar21 != (int *)0x0) {
      bVar25 = false;
      goto code_r0x0c9bfd12;
    }
code_r0x0c9bfce0:
    if (*pbVar28 != *pbVar14) break;
code_r0x0c9bfcec:
    piVar30[3] = (int)(pbVar14 + 1);
code_r0x0c9bfcf0:
  }
  bVar25 = false;
  piVar30 = *(int **)((int)aiStack_280 + iVar11 + 0x1c);
code_r0x0c9c05c2:
  if (*(int *)((int)aiStack_280 + iVar11 + 0x20) != 0) {
    if (bVar25) {
      uVar22 = *(uint *)((int)auStack_224 + iVar11);
    }
    else {
      uVar22 = (uint)(*(byte *)((int)&uStack_228 + iVar11) >> 1);
    }
    if (pbVar28 != pbVar33 + uVar22) goto LAB_0c9bfd7c;
  }
LAB_0c9bfb92:
joined_r0x0c9bff7a:
  uVar29 = uVar29 + 1;
  if (uVar29 == 4) goto LAB_0c9bfb9e;
  goto LAB_0c9bfa02;
LAB_0c9bfb9e:
  pbVar33 = *(byte **)((int)aiStack_280 + iVar11 + 0x24);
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
               (iVar23 = (**(code **)(*piVar21 + 0x24))(piVar21), iVar23 == -1)) {
              bVar19 = true;
              piVar21 = (int *)0x0;
            }
            else {
              bVar19 = false;
            }
LAB_0c9c02da:
            if (bVar19 == bVar25) goto LAB_0c9bfd7c;
            piVar8 = (int *)*piVar7;
            pbVar14 = (byte *)piVar8[3];
            if ((byte *)piVar8[4] != pbVar14) goto LAB_0c9bfbde;
            bVar4 = (**(code **)(*piVar8 + 0x24))();
          }
          else {
            pbVar14 = (byte *)piVar8[3];
            if ((byte *)piVar8[4] == pbVar14) {
              iVar23 = (**(code **)(*piVar8 + 0x24))();
              if (iVar23 == -1) {
                *piVar7 = 0;
                goto LAB_0c9c02c6;
              }
              bVar25 = *piVar7 == 0;
              if (piVar21 != (int *)0x0) goto LAB_0c9c02d0;
              bVar19 = true;
              goto LAB_0c9c02da;
            }
            if (piVar21 != (int *)0x0) {
              bVar25 = false;
              goto LAB_0c9c02d0;
            }
LAB_0c9bfbde:
            bVar4 = *pbVar14;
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
    uVar29 = 1;
LAB_0c9bffe8:
    if (uVar29 < *(uint *)(pbVar33 + 4)) {
      piVar8 = (int *)*piVar7;
      if (piVar8 == (int *)0x0) goto LAB_0c9c003a;
LAB_0c9bfff6:
      pcVar15 = (char *)piVar8[3];
      if (pcVar15 == (char *)piVar8[4]) {
        iVar23 = (**(code **)(*piVar8 + 0x24))();
        if (iVar23 == -1) {
          *piVar7 = 0;
          goto LAB_0c9c003a;
        }
        bVar19 = *piVar7 == 0;
        bVar18 = bVar25;
        if (piVar21 == (int *)0x0) goto LAB_0c9c004e;
        goto LAB_0c9c0042;
      }
      if (piVar21 != (int *)0x0) {
        bVar19 = false;
        goto LAB_0c9c0042;
      }
      do {
        cVar3 = *pcVar15;
        while( true ) {
          if (*(char *)(*(int *)(pbVar33 + 8) + uVar29) != cVar3) goto LAB_0c9bfd7c;
          piVar8 = (int *)*piVar7;
          uVar29 = uVar29 + 1;
          if (piVar8[3] == piVar8[4]) {
            (**(code **)(*piVar8 + 0x28))();
            goto LAB_0c9bffe8;
          }
          uVar22 = *(uint *)(pbVar33 + 4);
          piVar8[3] = piVar8[3] + 1;
          if (uVar22 <= uVar29) goto LAB_0c9bfc08;
          piVar8 = (int *)*piVar7;
          if (piVar8 != (int *)0x0) goto LAB_0c9bfff6;
LAB_0c9c003a:
          bVar19 = bVar25;
          if (piVar21 == (int *)0x0) goto LAB_0c9bfd7c;
LAB_0c9c0042:
          if ((piVar21[3] == piVar21[4]) &&
             (iVar23 = (**(code **)(*piVar21 + 0x24))(piVar21), iVar23 == -1)) {
            piVar21 = (int *)0x0;
            bVar18 = bVar25;
          }
          else {
            bVar18 = false;
          }
LAB_0c9c004e:
          if (bVar19 == bVar18) goto LAB_0c9bfd7c;
          piVar8 = (int *)*piVar7;
          pcVar15 = (char *)piVar8[3];
          if (pcVar15 != (char *)piVar8[4]) break;
          cVar3 = (**(code **)(*piVar8 + 0x24))();
        }
      } while( true );
    }
  }
LAB_0c9bfc08:
  piVar21 = *(int **)((int)aiStack_280 + iVar11 + 0x34);
  if (piVar21 == piVar30) {
    uVar22 = *(byte *)((int)&uStack_21c + iVar11) & 1;
    uVar6 = 1;
    bVar27 = *(byte *)((int)&uStack_210 + iVar11) & 1;
  }
  else {
    uVar6 = 0;
    *(undefined4 *)((int)&iStack_238 + iVar11) = 0;
    FUN_0c9b6d74((int)auStack_234 + iVar11,piVar21,piVar30,(int)&iStack_238 + iVar11);
    if (*(int *)((int)&iStack_238 + iVar11) == 0) {
      uVar6 = 1;
      uVar22 = *(byte *)((int)&uStack_21c + iVar11) & 1;
      bVar27 = *(byte *)((int)&uStack_210 + iVar11) & 1;
    }
    else {
      bVar4 = *(byte *)((int)&uStack_21c + iVar11);
      bVar27 = *(byte *)((int)&uStack_210 + iVar11);
      **(uint **)((int)apppppppuStack_3c + iVar11) =
           **(uint **)((int)apppppppuStack_3c + iVar11) | 4;
      uVar22 = bVar4 & 1;
      bVar27 = bVar27 & 1;
    }
  }
LAB_0c9bfc40:
  bVar4 = *(byte *)((int)&uStack_204 + iVar11);
  goto joined_r0x0c9bfda8;
LAB_0c9c02f6:
  (**(code **)(*piVar8 + 0x28))();
  goto LAB_0c9bfbb8;
}


