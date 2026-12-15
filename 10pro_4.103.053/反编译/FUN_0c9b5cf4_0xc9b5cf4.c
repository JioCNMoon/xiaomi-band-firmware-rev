// FUN_0c9b5cf4 @ 0xc9b5cf4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

int * FUN_0c9b5cf4(undefined4 param_1,int *param_2,int param_3,uint *param_4,undefined4 param_5)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint uVar14;
  int *piVar15;
  undefined4 *puVar16;
  char *pcVar17;
  int iVar18;
  char *pcVar19;
  code *pcVar20;
  undefined4 *puVar21;
  undefined8 uVar22;
  int aiStack_a8 [8];
  undefined4 auStack_88 [2];
  uint *puStack_80;
  uint *puStack_7c;
  int *piStack_78;
  uint *puStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  int iStack_68;
  char acStack_64 [20];
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  puStack_7c = param_4;
  uVar3 = FUN_0c9b5cac();
  auStack_88[0] = param_5;
  puVar4 = (uint *)FUN_0c9b5be8(acStack_64,0x14,uVar3,0x2cc4c484);
  uVar14 = *(uint *)(param_3 + 4) & 0xb0;
  pcVar19 = acStack_64 + (int)puVar4;
  pcVar17 = acStack_64;
  if (uVar14 == 0x10) {
    if ((acStack_64[0] == '-') || (acStack_64[0] == '+')) {
      pcVar17 = acStack_64 + 1;
    }
    else if (((1 < (int)puVar4) && (acStack_64[0] == '0')) && ((acStack_64[1] & 0xdfU) == 0x58)) {
      pcVar17 = acStack_64 + 2;
    }
  }
  else if (uVar14 == 0x20) {
    pcVar17 = pcVar19;
  }
  FUN_0c9b212c(&piStack_78,param_3);
  piVar15 = piStack_78;
  uStack_48 = 0;
  uStack_50 = 0x20120084;
  uStack_4c = 0xc9b4495;
  if (iRam20120084 != -1) {
    puStack_74 = &uStack_50;
    uStack_70 = &puStack_74;
    FUN_0c9c1ddc(0x20120084,&uStack_70,0xc9b446d);
  }
  iVar8 = piVar15[2];
  puVar10 = (uint *)(piVar15[3] - iVar8);
  if ((iRam20120088 - 1U < (uint)((int)puVar10 >> 2)) &&
     (puVar10 = *(uint **)(iVar8 + (iRam20120088 - 1U) * 4), puVar10 != (uint *)0x0)) {
    iVar8 = piStack_78[1];
    piStack_78[1] = iVar8 + -1;
    if (iVar8 == 0) {
      pcVar20 = *(code **)(*piStack_78 + 8);
      puStack_80 = puVar10;
      if (pcVar20 == (code *)0xc9b37f9) {
        (**(code **)(*piStack_78 + 4))();
        pcVar20 = *(code **)(*puStack_80 + 0x20);
        puVar10 = puStack_80;
        goto joined_r0x0c9b5e88;
      }
      (*pcVar20)();
      puVar10 = puStack_80;
    }
    pcVar20 = *(code **)(*puVar10 + 0x20);
joined_r0x0c9b5e88:
    if (pcVar20 == (code *)0xc9b3819) {
      puVar10 = &uStack_50;
      if (puVar4 != (uint *)0x0) {
        puVar10 = (uint *)func_0x0cbbb388(&uStack_50,acStack_64);
      }
    }
    else {
      puStack_80 = &uStack_50;
      (*pcVar20)(puVar10,acStack_64);
      puVar10 = puStack_80;
    }
    iVar8 = (int)puVar10 + (int)puVar4;
    puVar6 = puVar4;
    if (pcVar19 != pcVar17) {
      iVar8 = (int)puVar10 + (int)(pcVar17 + -(int)acStack_64);
      puVar6 = (uint *)(pcVar17 + -(int)acStack_64);
    }
    if (param_2 == (int *)0x0) {
      return (int *)0x0;
    }
    iVar18 = *(int *)(param_3 + 0xc);
    if ((int)puVar4 < iVar18) {
      if ((0 < (int)puVar6) &&
         (puStack_80 = puVar6, puVar6 = (uint *)(**(code **)(*param_2 + 0x30))(param_2,puVar10),
         puVar6 != puStack_80)) {
        return (int *)0x0;
      }
      iVar18 = iVar18 - (int)puVar4;
      if (iVar18 < 0xb) {
        uStack_70 = (uint **)CONCAT31(uStack_70._1_3_,(char)iVar18 * '\x02');
        iVar5 = (int)&uStack_70 + 1;
      }
      else {
        uVar14 = iVar18 + 0x10U & 0xfffffff0;
        iVar5 = FUN_0c9c1e5c(uVar14);
        uStack_70 = (uint **)(uVar14 | 1);
        iStack_6c = iVar18;
        iStack_68 = iVar5;
      }
      iVar5 = func_0x0cbbb510(iVar5,puStack_7c,iVar18);
      *(undefined1 *)(iVar5 + iVar18) = 0;
      iVar9 = (int)uStack_70 << 0x1f;
      iVar5 = iVar9;
      if (iVar9 < 0) {
        iVar5 = iStack_68;
      }
      if (iVar9 >= 0) {
        iVar5 = (int)&uStack_70 + 1;
      }
      iVar5 = (**(code **)(*param_2 + 0x30))(param_2,iVar5,iVar18);
      if (iVar5 != iVar18) {
        if ((int)(((uint)uStack_70 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_68,(uint)uStack_70 & 0xfffffffe);
          return (int *)0x0;
        }
        return (int *)0x0;
      }
      if ((int)(((uint)uStack_70 & 0xff) << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_68,(uint)uStack_70 & 0xfffffffe);
      }
    }
    else if ((0 < (int)puVar6) &&
            (puStack_7c = puVar6, puVar6 = (uint *)(**(code **)(*param_2 + 0x30))(param_2,puVar10),
            puVar6 != puStack_7c)) {
      return (int *)0x0;
    }
    iVar18 = ((int)puVar10 + (int)puVar4) - iVar8;
    if ((0 < iVar18) &&
       (iVar8 = (**(code **)(*param_2 + 0x30))(param_2,iVar8,iVar18), iVar18 != iVar8)) {
      return (int *)0x0;
    }
    *(undefined4 *)(param_3 + 0xc) = 0;
    return param_2;
  }
  uVar3 = 0xc9b5f35;
  uVar22 = FUN_0ca47fd4();
  iVar8 = (int)((ulonglong)uVar22 >> 0x20);
  *puVar4 = (uint)puVar10;
  puVar4[1] = (uint)&puStack_80;
  *(undefined4 *)((int)(aiStack_a8 + 7) + (int)puVar10) = uVar3;
  *(char **)((int)(aiStack_a8 + 6) + (int)puVar10) = pcVar19;
  *(char **)((int)(aiStack_a8 + 5) + (int)puVar10) = acStack_64;
  *(char **)((int)(aiStack_a8 + 4) + (int)puVar10) = pcVar17;
  *(undefined1 **)((int)(aiStack_a8 + 3) + (int)puVar10) = &stack0x00000079;
  *(int *)((int)(aiStack_a8 + 2) + (int)puVar10) = param_3;
  *(int *)((int)(aiStack_a8 + 1) + (int)puVar10) = (int)param_2 + (int)auStack_88 + (int)puVar10;
  *(int *)((int)aiStack_a8 + (int)puVar10) = (int)uVar22 << 2;
  piVar15 = (int *)(iVar8 + 4);
  do {
    ExclusiveAccess(piVar15);
    bVar1 = (bool)hasExclusiveAccess(piVar15);
  } while (!bVar1);
  *piVar15 = *piVar15 + 1;
  iVar5 = (int)puRam00000005 - (int)puRam00000001;
  puVar4 = (uint *)(iVar5 >> 2);
  puVar16 = puRam00000001;
  puVar7 = puRam00000005;
  iVar18 = iRam00000009;
  if (puVar4 <= puVar10) {
    puVar6 = (uint *)((int)puVar10 + 1);
    if (puVar4 < puVar6) {
      uVar14 = (int)puVar6 - (int)puVar4;
      if ((uint)(iRam00000009 - (int)puRam00000005 >> 2) < uVar14) {
        if ((uint *)0x3fffffff < puVar6) {
          FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if ((uint)(iRam00000009 - (int)puRam00000001) < 0x7ffffff9) {
          puVar4 = (uint *)((iRam00000009 - (int)puRam00000001 >> 2) << 1);
          if (puVar4 < puVar6) {
            puVar4 = puVar6;
          }
          iVar9 = (int)puVar4 << 2;
          if ((cRam00000089 != '\0') || ((uint *)0x1e < puVar4)) goto LAB_0c9b6010;
          iVar18 = 0x11;
          cRam00000089 = '\x01';
        }
        else {
          iVar9 = -4;
LAB_0c9b6010:
          iVar18 = FUN_0c9c1e5c(iVar9);
        }
        puVar16 = (undefined4 *)(iVar18 + iVar5);
        iVar18 = iVar18 + iVar9;
        puVar7 = puVar16 + uVar14;
        puVar2 = puRam00000001;
        for (puVar11 = puVar16; puRam00000001 = puVar2, puVar11 != puVar7; puVar11 = puVar11 + 1) {
          if (puVar11 != (undefined4 *)0x0) {
            *puVar11 = 0;
          }
          puVar2 = puRam00000001;
        }
        puVar11 = puRam00000005;
        puVar21 = puVar16;
        if (puRam00000005 != puVar2) {
          do {
            puVar13 = puVar11;
            puVar11 = puVar13 + -1;
            puVar21[-1] = *puVar11;
            puVar21 = puVar21 + -1;
          } while (puVar2 != puVar11);
          puVar16 = (undefined4 *)
                    ((int)puVar16 + ~((int)puRam00000005 - (int)puVar13 & 0xfffffffcU ^ 3));
        }
        if (puRam00000001 != (undefined4 *)0x0) {
          if (puRam00000001 == (undefined4 *)0x11) {
            cRam00000089 = '\0';
          }
          else {
            iVar5 = iRam00000009 - (int)puRam00000001;
            puVar11 = puRam00000001;
            puRam00000001 = puVar16;
            puRam00000005 = puVar7;
            iRam00000009 = iVar18;
            FUN_0c9c1eac(puVar11,iVar5);
            puVar16 = puRam00000001;
            puVar7 = puRam00000005;
            iVar18 = iRam00000009;
          }
        }
      }
      else {
        puVar7 = puRam00000005 + uVar14;
        if (puRam00000005 != puVar7) {
          if (puRam00000005 == (undefined4 *)0x0) {
            if (puVar7 == (undefined4 *)0x4) goto LAB_0c9b5fb4;
            puRam00000005 = (undefined4 *)0x4;
          }
          do {
            puVar11 = puRam00000005 + 1;
            *puRam00000005 = 0;
            puRam00000005 = puVar11;
            puVar16 = puRam00000001;
            iVar18 = iRam00000009;
          } while (puVar7 != puVar11);
        }
      }
    }
    else if (puVar6 < puVar4) {
      puVar7 = puRam00000001 + (int)puVar6;
    }
  }
LAB_0c9b5fb4:
  iRam00000009 = iVar18;
  puRam00000005 = puVar7;
  puRam00000001 = puVar16;
  piVar15 = (int *)puRam00000001[(int)puVar10];
  piVar12 = puRam00000001 + (int)puVar10;
  if (piVar15 != (int *)0x0) {
    iVar18 = piVar15[1];
    piVar15[1] = iVar18 + -1;
    if (iVar18 == 0) {
      pcVar20 = *(code **)(*piVar15 + 8);
      if (pcVar20 == (code *)0xc9b37f9) {
        piVar15 = (int *)(**(code **)(*piVar15 + 4))();
        piVar12 = puRam00000001 + (int)puVar10;
        goto LAB_0c9b5fda;
      }
      piVar15 = (int *)(*pcVar20)();
    }
    piVar12 = puRam00000001 + (int)puVar10;
  }
LAB_0c9b5fda:
  *piVar12 = iVar8;
  return piVar15;
}


