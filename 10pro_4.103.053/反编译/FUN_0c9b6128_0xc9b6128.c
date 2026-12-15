// FUN_0c9b6128 @ 0xc9b6128  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9b630c) */
/* WARNING: Removing unreachable block (ram,0x0c9b6312) */
/* WARNING: Removing unreachable block (ram,0x0c9b64d2) */
/* WARNING: Type propagation algorithm not settling */

int * FUN_0c9b6128(int *param_1,int *param_2,int param_3,undefined4 param_4,byte param_5)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined1 uVar5;
  int iVar6;
  code *pcVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  undefined4 uVar16;
  uint uVar17;
  undefined4 unaff_r10;
  int iVar18;
  undefined4 unaff_r11;
  int iVar19;
  undefined4 uVar20;
  bool bVar21;
  uint auStack_a0 [6];
  undefined4 uStack_88;
  uint auStack_84 [8];
  byte abStack_64 [8];
  int aiStack_5c [9];
  int iStack_38;
  undefined4 ****appppuStack_34 [2];
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined1 uStack_27;
  byte bStack_26;
  undefined1 uStack_25;
  undefined1 *puStack_24;
  
  iVar12 = *(int *)(param_3 + 4);
  if (-1 < iVar12 << 0x1f) {
                    /* WARNING: Could not recover jumptable at 0x0c9b614c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))();
    return piVar2;
  }
  FUN_0c9b212c(&iStack_38,param_3);
  uStack_2c = 0x20120054;
  uStack_28 = 0x95;
  uStack_27 = 0x44;
  bStack_26 = 0x9b;
  uStack_25 = 0xc;
  puStack_24 = (undefined1 *)0x0;
  if (iRam20120054 != -1) {
    appppuStack_34[0] = (undefined4 ****)&uStack_2c;
    appppuStack_34[1] = appppuStack_34;
    FUN_0c9c1ddc(0x20120054,appppuStack_34 + 1,0xc9b446d);
  }
  iVar6 = *(int *)(iStack_38 + 0xc) - *(int *)(iStack_38 + 8);
  if ((iRam20120058 - 1U < (uint)(iVar6 >> 2)) &&
     (piVar2 = *(int **)(*(int *)(iStack_38 + 8) + (iRam20120058 - 1U) * 4), piVar2 != (int *)0x0))
  {
    FUN_0c9b60ec(&iStack_38);
    if (param_5 == 0) {
      pcVar7 = *(code **)(*piVar2 + 0x1c);
      if (pcVar7 == (code *)0xc9b4931) {
        uStack_28 = (undefined1)((uint)uRam2cbbcec4 >> 0x18);
        uStack_27 = uRam2cbbcec8;
        bStack_26 = param_5;
        uStack_2c = CONCAT31((int3)uRam2cbbcec4,10);
        uVar4 = 0;
        puVar14 = (undefined1 *)((int)&uStack_2c + 1);
        goto LAB_0c9b61e2;
      }
    }
    else {
      pcVar7 = *(code **)(*piVar2 + 0x18);
      if (pcVar7 == (code *)0xc9b490d) {
        uVar4 = 0;
        uStack_2c = CONCAT31((int3)uRam2cbbcebc,8);
        uStack_28 = (undefined1)((uint)uRam2cbbcebc >> 0x18);
        uStack_27 = 0;
        puVar14 = (undefined1 *)((int)&uStack_2c + 1);
        goto LAB_0c9b61e2;
      }
    }
    (*pcVar7)(&uStack_2c,piVar2);
    uVar4 = uStack_2c & 1;
    puVar14 = puStack_24;
    if ((uStack_2c & 1) == 0) {
      puVar14 = (undefined1 *)((int)&uStack_2c + 1);
    }
LAB_0c9b61e2:
    do {
      if (uVar4 == 0) {
        puVar8 = (undefined1 *)((int)&uStack_2c + (uStack_2c >> 1 & 0x7f) + 1);
      }
      else {
        puVar8 = puStack_24 + CONCAT13(uStack_25,CONCAT12(bStack_26,CONCAT11(uStack_27,uStack_28)));
      }
      if (puVar14 == puVar8) {
        if (uVar4 != 0) {
          FUN_0c9c1eac(puStack_24,uStack_2c & 0xfffffffe);
          return param_2;
        }
        return param_2;
      }
      if (param_2 != (int *)0x0) {
        puVar8 = (undefined1 *)param_2[6];
        uVar5 = *puVar14;
        if (puVar8 == (undefined1 *)param_2[7]) {
          iVar12 = (**(code **)(*param_2 + 0x34))(param_2);
          if (iVar12 == -1) {
            param_2 = (int *)0x0;
            uVar4 = uStack_2c & 1;
            goto LAB_0c9b61e0;
          }
        }
        else {
          param_2[6] = (int)(puVar8 + 1);
          *puVar8 = uVar5;
        }
        uVar4 = uStack_2c & 1;
      }
LAB_0c9b61e0:
      puVar14 = puVar14 + 1;
    } while( true );
  }
  uVar20 = 0xc9b6289;
  FUN_0ca47fd4();
  puVar13 = *(undefined4 **)(iVar12 + 4);
  piVar2 = (int *)*puVar13;
  uVar4 = puVar13[1];
  uVar10 = puVar13[2];
  iVar12 = puVar13[3];
  uVar16 = puVar13[4];
  *(undefined4 *)((int)aiStack_5c + iVar6 + 0x20) = uVar20;
  *(undefined4 *)((int)aiStack_5c + iVar6 + 0x1c) = unaff_r11;
  *(undefined4 *)((int)aiStack_5c + iVar6 + 0x18) = unaff_r10;
  *(uint *)((int)aiStack_5c + iVar6 + 0x14) = (uint)param_5;
  *(int *)((int)aiStack_5c + iVar6 + 0x10) = iStack_38;
  *(undefined4 *)((int)aiStack_5c + iVar6 + 0xc) = uVar16;
  *(undefined4 **)((int)aiStack_5c + iVar6 + 8) = puVar13 + 5;
  *(int *)((int)aiStack_5c + iVar6 + 4) = (int)&iStack_38 + iVar12 + iVar6;
  *(undefined4 *)((int)aiStack_5c + iVar6) = uVar10;
  FUN_0c9b212c((int)&uStack_88 + iVar6,uVar4 >> 0x12);
  piVar3 = (int *)FUN_0c9b5108(*(undefined4 *)((int)&uStack_88 + iVar6));
  piVar11 = (int *)0x914f107;
  if (*(code **)(*piVar3 + 0x20) == (code *)0xc9b3819) {
    puVar13 = (undefined4 *)((int)auStack_84 + iVar6 + 8);
    *puVar13 = uRam2ce12fe0;
    *(undefined4 *)((int)auStack_84 + iVar6 + 0xc) = uRam2ce12fe4;
    *(undefined4 *)((int)auStack_84 + iVar6 + 0x10) = uRam2ce12fe8;
    *(undefined4 *)((int)auStack_84 + iVar6 + 0x14) = uRam2ce12fec;
    *(undefined4 *)((int)auStack_84 + iVar6 + 0x18) = uRam2ce12ff0;
    *(undefined4 *)((int)auStack_84 + iVar6 + 0x1c) = uRam2ce12ff4;
    *(short *)(abStack_64 + iVar6) = (short)uRam2ce12ff8;
  }
  else {
    puVar13 = (undefined4 *)((int)auStack_84 + iVar6 + 8);
    (**(code **)(*piVar3 + 0x20))(piVar3,0x2ce12fe0,0x2ce12ffa,puVar13);
  }
  FUN_0c9b60ec((int)&uStack_88 + iVar6);
  *(undefined4 *)((int)&uStack_88 + iVar6) = 0;
  *(undefined4 *)((int)auStack_84 + iVar6) = 0;
  *(undefined4 *)((int)auStack_84 + iVar6 + 4) = 0;
  *(undefined1 *)((int)&uStack_88 + iVar6) = 0x14;
  puVar14 = (undefined1 *)((int)&uStack_88 + iVar6 + 1);
  *(undefined1 **)((int)auStack_a0 + iVar6 + 0x14) = puVar14;
  puVar8 = puVar14;
  while ((piVar11[3] != piVar11[4] ||
         (iVar12 = (**(code **)(*piVar11 + 0x24))(piVar11), iVar12 != -1))) {
    if ((piVar2 != (int *)0x0) &&
       ((piVar2[4] != piVar2[3] || (iVar12 = (**(code **)(*piVar2 + 0x24))(piVar2), iVar12 != -1))))
    goto LAB_0c9b63c4;
    piVar2 = (int *)0x0;
LAB_0c9b632a:
    bVar1 = *(byte *)((int)&uStack_88 + iVar6);
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      uVar4 = *(uint *)((int)auStack_84 + iVar6);
      if (puVar14 == puVar8 + uVar4) {
        iVar12 = uVar4 * 2;
        if (uVar4 < uVar4 << 1) {
          iVar18 = (*(uint *)((int)&uStack_88 + iVar6) & 0xfffffffe) - 1;
          if (iVar18 - uVar4 < uVar4) {
LAB_0c9b6678:
            *(undefined4 *)((int)auStack_a0 + iVar6 + 4) = 0;
            *(undefined4 *)((int)auStack_a0 + iVar6 + 8) = 0;
            *(uint *)((int)auStack_a0 + iVar6) = uVar4;
            FUN_0c9c2924((int)&uStack_88 + iVar6,iVar18,iVar12 - iVar18,uVar4);
            *(uint *)((int)auStack_84 + iVar6) = uVar4;
            if (-1 < (int)((uint)*(byte *)((int)&uStack_88 + iVar6) << 0x1f)) goto LAB_0c9b6658;
          }
          iVar19 = *(int *)((int)auStack_84 + iVar6 + 4);
          iVar18 = iVar19 + uVar4;
          goto LAB_0c9b6600;
        }
        iVar18 = *(int *)((int)auStack_84 + iVar6 + 4);
        *(int *)((int)auStack_84 + iVar6) = iVar12;
LAB_0c9b6408:
        *(undefined1 *)(iVar18 + iVar12) = 0;
        goto LAB_0c9b640c;
      }
LAB_0c9b633c:
      pbVar9 = (byte *)piVar11[3];
      if (pbVar9 == (byte *)piVar11[4]) goto LAB_0c9b644a;
LAB_0c9b6346:
      bVar1 = *pbVar9;
      if (puVar8 != puVar14) goto LAB_0c9b6350;
LAB_0c9b645c:
      if (abStack_64[iVar6] == bVar1) {
        uVar5 = 0x2b;
      }
      else {
        if (abStack_64[iVar6 + 1] != bVar1) goto LAB_0c9b6350;
        uVar5 = 0x2d;
      }
    }
    else {
      uVar4 = (uint)(bVar1 >> 1);
      if (puVar14 != puVar8 + (bVar1 >> 1)) goto LAB_0c9b633c;
      iVar12 = uVar4 * 2;
      if (uVar4 << 1 <= uVar4) {
        *(char *)((int)&uStack_88 + iVar6) = (char)((int)(short)(ushort)(bVar1 >> 1) << 2);
        iVar18 = *(int *)((int)auStack_a0 + iVar6 + 0x14);
        goto LAB_0c9b6408;
      }
      if (10 - uVar4 < uVar4) {
        iVar18 = 10;
        goto LAB_0c9b6678;
      }
LAB_0c9b6658:
      iVar19 = (int)&uStack_88 + iVar6 + 1;
      iVar18 = *(int *)((int)auStack_a0 + iVar6 + 0x14) + uVar4;
      *(int *)((int)auStack_a0 + iVar6 + 0x14) = iVar19;
LAB_0c9b6600:
      func_0x0cbbb510(iVar18,0,uVar4);
      bVar1 = *(byte *)((int)&uStack_88 + iVar6);
      bVar21 = -1 < (int)((uint)bVar1 << 0x1f);
      if (bVar21) {
        bVar1 = (byte)(iVar12 << 1);
      }
      if (bVar21) {
        *(byte *)((int)&uStack_88 + iVar6) = bVar1;
      }
      if (!bVar21) {
        *(int *)((int)auStack_84 + iVar6) = iVar12;
      }
      *(undefined1 *)(iVar19 + iVar12) = 0;
LAB_0c9b640c:
      bVar1 = *(byte *)((int)&uStack_88 + iVar6);
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        uVar17 = *(uint *)((int)auStack_84 + iVar6);
        iVar19 = *(int *)((int)auStack_84 + iVar6 + 4);
        uVar15 = (*(uint *)((int)&uStack_88 + iVar6) & 0xfffffffe) - 1;
        if (uVar17 < uVar15) {
          iVar18 = uVar15 - uVar17;
          iVar12 = iVar19 + uVar17;
LAB_0c9b6624:
          func_0x0cbbb510(iVar12,0,iVar18);
          if (-1 < (int)((uint)*(byte *)((int)&uStack_88 + iVar6) << 0x1f)) {
            *(char *)((int)&uStack_88 + iVar6) = (char)(uVar15 << 1);
            goto LAB_0c9b6428;
          }
        }
        *(uint *)((int)auStack_84 + iVar6) = uVar15;
      }
      else {
        if (bVar1 < 0x14) {
          iVar19 = (int)&uStack_88 + iVar6 + 1;
          iVar12 = *(int *)((int)auStack_a0 + iVar6 + 0x14) + (uint)(bVar1 >> 1);
          uVar15 = 10;
          iVar18 = 10 - (uint)(bVar1 >> 1);
          *(int *)((int)auStack_a0 + iVar6 + 0x14) = iVar19;
          goto LAB_0c9b6624;
        }
        uVar15 = 10;
        iVar19 = *(int *)((int)auStack_a0 + iVar6 + 0x14);
        *(undefined1 *)((int)&uStack_88 + iVar6) = 0x14;
      }
LAB_0c9b6428:
      *(undefined1 *)(iVar19 + uVar15) = 0;
      if ((int)((uint)*(byte *)((int)&uStack_88 + iVar6) << 0x1f) < 0) {
        puVar8 = *(undefined1 **)((int)auStack_84 + iVar6 + 4);
      }
      else {
        puVar8 = *(undefined1 **)((int)auStack_a0 + iVar6 + 0x14);
      }
      pbVar9 = (byte *)piVar11[3];
      puVar14 = puVar8 + uVar4;
      if (pbVar9 != (byte *)piVar11[4]) goto LAB_0c9b6346;
LAB_0c9b644a:
      bVar1 = (**(code **)(*piVar11 + 0x24))(piVar11);
      if (puVar8 == puVar14) goto LAB_0c9b645c;
LAB_0c9b6350:
      iVar12 = func_0x0cbbb0f0(puVar13,bVar1,0x1a);
      if ((iVar12 == 0) || (iVar12 = iVar12 - (int)puVar13, 0x17 < iVar12)) {
        uVar4 = (int)puVar14 - (int)puVar8;
        goto LAB_0c9b6478;
      }
      if (0x15 < iVar12) {
        if (puVar8 == puVar14) {
          uVar4 = *(byte *)((int)&uStack_88 + iVar6) & 1;
          if ((*(byte *)((int)&uStack_88 + iVar6) & 1) != 0) {
            uVar4 = 0;
            goto LAB_0c9b65ca;
          }
          iVar12 = (int)&uStack_88 + iVar6 + 1;
          *(int *)((int)auStack_a0 + iVar6 + 0x14) = iVar12;
          goto LAB_0c9b64e6;
        }
        uVar4 = (int)puVar14 - (int)puVar8;
        if ((2 < (int)uVar4) || (puVar14[-1] != '0')) goto LAB_0c9b6478;
      }
      uVar5 = *(undefined1 *)(iVar12 + 0x2ce12fe0);
    }
    *puVar14 = uVar5;
    if (piVar11[3] == piVar11[4]) {
      (**(code **)(*piVar11 + 0x28))(piVar11);
      puVar14 = puVar14 + 1;
    }
    else {
      piVar11[3] = piVar11[3] + 1;
      puVar14 = puVar14 + 1;
    }
  }
  if (piVar2 == (int *)0x0) {
    uVar4 = (int)puVar14 - (int)puVar8;
    piVar11 = (int *)0x0;
  }
  else {
    if ((piVar2[3] != piVar2[4]) || (iVar12 = (**(code **)(*piVar2 + 0x24))(piVar2), iVar12 != -1))
    {
      piVar11 = (int *)0x0;
      goto LAB_0c9b632a;
    }
    piVar2 = (int *)0x0;
    piVar11 = (int *)0x0;
LAB_0c9b63c4:
    uVar4 = (int)puVar14 - (int)puVar8;
  }
LAB_0c9b6478:
  bVar1 = *(byte *)((int)&uStack_88 + iVar6);
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uVar15 = *(uint *)((int)auStack_84 + iVar6);
    if (uVar15 < uVar4) {
      uVar17 = uVar4 - uVar15;
      iVar12 = (*(uint *)((int)&uStack_88 + iVar6) & 0xfffffffe) - 1;
      if (iVar12 - uVar15 < uVar17) {
LAB_0c9b66a6:
        *(undefined4 *)((int)auStack_a0 + iVar6 + 4) = 0;
        *(undefined4 *)((int)auStack_a0 + iVar6 + 8) = 0;
        *(uint *)((int)auStack_a0 + iVar6) = uVar15;
        FUN_0c9c2924((int)&uStack_88 + iVar6,iVar12,uVar4 - iVar12,uVar15);
        *(uint *)((int)auStack_84 + iVar6) = uVar15;
        if (-1 < (int)((uint)*(byte *)((int)&uStack_88 + iVar6) << 0x1f)) goto LAB_0c9b66c6;
      }
      iVar18 = *(int *)((int)auStack_84 + iVar6 + 4);
      iVar12 = iVar18 + uVar15;
      goto LAB_0c9b64a4;
    }
LAB_0c9b65ca:
    iVar12 = *(int *)((int)auStack_84 + iVar6 + 4);
    *(uint *)((int)auStack_84 + iVar6) = uVar4;
LAB_0c9b64ea:
    *(undefined1 *)(iVar12 + uVar4) = 0;
  }
  else {
    uVar15 = (uint)(bVar1 >> 1);
    if (uVar4 <= bVar1 >> 1) {
      iVar12 = *(int *)((int)auStack_a0 + iVar6 + 0x14);
LAB_0c9b64e6:
      *(char *)((int)&uStack_88 + iVar6) = (char)(uVar4 << 1);
      goto LAB_0c9b64ea;
    }
    uVar17 = uVar4 - uVar15;
    if (10 - uVar15 < uVar17) {
      iVar12 = 10;
      goto LAB_0c9b66a6;
    }
LAB_0c9b66c6:
    iVar18 = (int)&uStack_88 + iVar6 + 1;
    iVar12 = *(int *)((int)auStack_a0 + iVar6 + 0x14) + uVar15;
LAB_0c9b64a4:
    func_0x0cbbb510(iVar12,0,uVar17);
    bVar1 = *(byte *)((int)&uStack_88 + iVar6);
    bVar21 = -1 < (int)((uint)bVar1 << 0x1f);
    if (bVar21) {
      bVar1 = (byte)(uVar4 << 1);
    }
    if (bVar21) {
      *(byte *)((int)&uStack_88 + iVar6) = bVar1;
    }
    if (!bVar21) {
      *(uint *)((int)auStack_84 + iVar6) = uVar4;
    }
    *(undefined1 *)(iVar18 + uVar4) = 0;
  }
  if ((int)((uint)*(byte *)((int)&uStack_88 + iVar6) << 0x1f) < 0) {
    iVar12 = *(int *)((int)auStack_84 + iVar6 + 4);
  }
  else {
    iVar12 = (int)&uStack_88 + iVar6 + 1;
  }
  uVar10 = FUN_0c9b5cac();
  iVar12 = FUN_0c9b5c6c(iVar12,uVar10,0x2cc4c484,*(undefined4 *)((int)appppuStack_34 + iVar6));
  if (iVar12 != 1) {
    **(undefined4 **)((int)&iStack_38 + iVar6) = 4;
  }
  if ((piVar11 == (int *)0x0) ||
     ((piVar11[3] == piVar11[4] && (iVar12 = (**(code **)(*piVar11 + 0x24))(piVar11), iVar12 == -1))
     )) {
    if ((piVar2 != (int *)0x0) &&
       ((piVar2[4] != piVar2[3] || (iVar12 = (**(code **)(*piVar2 + 0x24))(piVar2), iVar12 != -1))))
    {
      piVar11 = (int *)0x0;
      goto LAB_0c9b65b0;
    }
    piVar11 = (int *)0x0;
  }
  else if ((piVar2 == (int *)0x0) ||
          ((piVar2[3] == piVar2[4] && (iVar12 = (**(code **)(*piVar2 + 0x24))(piVar2), iVar12 == -1)
           ))) goto LAB_0c9b65b0;
  **(uint **)((int)&iStack_38 + iVar6) = **(uint **)((int)&iStack_38 + iVar6) | 2;
LAB_0c9b65b0:
  if ((int)((uint)*(byte *)((int)&uStack_88 + iVar6) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)((int)auStack_84 + iVar6 + 4),
                 *(uint *)((int)&uStack_88 + iVar6) & 0xfffffffe);
    return piVar11;
  }
  return piVar11;
}


