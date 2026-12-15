// FUN_0cbae064 @ 0xcbae064  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

char * FUN_0cbae064(undefined4 param_1,int param_2,char *param_3)

{
  int *piVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  char *pcVar13;
  undefined4 *puVar14;
  char *pcVar15;
  uint *puVar16;
  uint *unaff_r6;
  uint *puVar17;
  char **ppcVar18;
  char **ppcVar19;
  uint uVar20;
  undefined4 uVar21;
  char cVar22;
  bool bVar23;
  char cVar24;
  undefined8 uVar25;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  char *pcStack_28;
  char *pcStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  if ((param_2 != 0x27) && (param_3[4] == '\0')) {
    *param_3 = '\x01';
  }
  piVar1 = piRam2014fb2c;
  for (puVar14 = *(undefined4 **)*piRam2014fb2c; puVar14 != (undefined4 *)0x0;
      puVar14 = (undefined4 *)puVar14[-2]) {
    if (*(short *)(puVar14 + 9) == *(short *)(param_3 + 2)) {
      if (*param_3 == '\0') {
        puVar14[8] = puVar14[8] | 1;
        *(undefined4 *)(*piVar1 + 0x24) = 0;
        FUN_0cb602e0(*(undefined4 *)(*piVar1 + 0x10));
        piVar1 = piRam2014fb2c;
        *(undefined4 *)(*piRam2014fb2c + 0x10) = 0;
        uVar5 = puVar14[8] & 0x80;
        uVar9 = (undefined1)uVar5;
      }
      else {
        uVar5 = puVar14[8] & 0x80;
        uVar9 = (undefined1)uVar5;
      }
      if (uVar5 == 0) {
        if (*(char *)((int)puVar14 + 0x26) == -0x11) {
          *(undefined1 *)((int)puVar14 + 0x26) = uVar9;
          if (*param_3 == '\0') {
            iVar4 = *(int *)(*piVar1 + 8);
            goto joined_r0x0cbae13a;
          }
          FUN_0cbadd7c(puVar14);
        }
        break;
      }
      iVar4 = FUN_0cb72bf8();
      if (-1 < iVar4 << 0x1e) break;
      FUN_0cb73594(&pcStack_24,*puVar14);
      if (((~((uint)pcStack_24 & 0xffff) & 0x1414) != 0) ||
         (uVar5 = puVar14[8], -1 < (int)(uVar5 << 0x19))) break;
      iVar10 = puVar14[3];
      bVar23 = (int)(((uint)pcStack_24 & 0xffff) << 0x1c) < 0;
      iVar4 = *(int *)(iVar10 + 0x14);
      if (bVar23) {
        uVar5 = uVar5 | 8;
      }
      if (bVar23) {
        puVar14[8] = uVar5;
      }
      if (iVar4 == 0) {
        puStack_20 = *(uint **)(iVar10 + 0x38);
        uStack_1c = (uint *)CONCAT13(1,(int3)*(undefined4 *)(iVar10 + 0x3c));
        iVar4 = FUN_0cb69da0(&puStack_20,*(undefined4 *)(iVar10 + 0x3c),1,&stack0xffffffe8);
        if ((iVar4 != 0) && (iVar4 = *(int *)(iVar4 + 0x14), iVar4 != 0)) goto LAB_0cbae114;
      }
      else {
LAB_0cbae114:
        if (((int)((uint)*(byte *)(iVar4 + 1) << 0x1f) < 0) &&
           (((int)((uint)*(byte *)(iVar4 + 1) << 0x1e) < 0 || (-1 < (int)(puVar14[8] << 0x1c)))))
        break;
      }
      FUN_0cb79c3c(7,*puVar14);
      break;
    }
  }
FUN_0ca56d98:
  puVar16 = puRam20133f48;
  cVar24 = SCARRY4((int)&pcStack_28,0x10);
  cVar22 = (int)&stack0xffffffe8 < 0;
  pcVar13 = (char *)0x20133f48;
  if (param_3 == (char *)0x0) {
    return (char *)puRam20133f48;
  }
  ppcVar19 = (char **)&stack0xfffffff0;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar21 = 0xca56dc5;
    uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar25 >> 0x20);
    puVar17 = (uint *)uVar25;
    if (cVar22 != cVar24) goto code_r0x0ca56e66;
    puStack_20 = puVar16;
    ppcVar18 = &pcStack_28;
    pcVar3 = (char *)(puVar17[1] & 0xfffffffc);
    pcStack_28 = pcVar13;
    pcStack_24 = param_3;
    uStack_1c = unaff_r6;
    if ((puVar17[1] & 1) == 0) {
      if ((char *)0xf < pcVar3) {
        param_3 = (char *)puVar17[3];
        puVar16 = *(uint **)(param_3 + 8);
        if (puVar16 != puVar17) goto LAB_0ca56e2e;
        param_3 = *(char **)(param_3 + 4);
        if (pcVar3 < (char *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = (char *)puVar16[2];
        if (param_3 != (char *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar25 >> 0x20);
        *(char **)(iVar4 + 0x14) = pcVar3 + *(int *)(iVar4 + 0x14);
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        pcVar13 = *(char **)((int)uVar25 + 4);
        if (*(char **)(iVar4 + 0xc) < pcVar13) {
          *(char **)(iVar4 + 0xc) = pcVar3;
        }
        return pcVar13;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((char *)0x7 < pcVar3) {
      pcVar13 = (char *)(*(int *)(iVar4 + 8) + 1);
      *(char **)(iVar4 + 8) = pcVar13;
      *(char **)(iVar4 + 0x10) = pcVar3 + *(int *)(iVar4 + 0x10);
      return pcVar13;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar25 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_3 + 0xc);
      cVar22 = SBORROW4((int)unaff_r6,(int)puVar16);
      if (unaff_r6 == puVar16) {
        if (*(uint *)(param_3 + 4) < 4) goto LAB_0ca56e04;
        param_3 = (char *)(*(uint *)(param_3 + 4) & 0xfffffffc);
        cVar22 = SBORROW4((int)param_3,(int)pcVar3);
        if (pcVar3 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar24 = '\0';
      uVar21 = 0xca56e63;
      uVar25 = FUN_0ca3dfe4(0x2ccfdb94);
      ppcVar19 = ppcVar18;
      if (cVar24 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar25 >> 0x20);
      pcVar13 = (char *)uVar25;
      *(undefined4 *)((int)ppcVar19 + -4) = uVar21;
      *(char ***)((int)ppcVar19 + -8) = ppcVar19;
      *(uint **)((int)ppcVar19 + -0xc) = unaff_r6;
      *(uint **)((int)ppcVar19 + -0x10) = puVar16;
      *(char **)((int)ppcVar19 + -0x14) = param_3;
      ppcVar18 = (char **)((int)ppcVar19 + -0x50);
      *(undefined4 *)((int)ppcVar19 + -0x4c) = 0;
      *(undefined4 *)((int)ppcVar19 + -0x48) = 0;
      *(undefined4 *)((int)ppcVar19 + -0x44) = 0;
      *(undefined4 *)((int)ppcVar19 + -0x40) = 0;
      *(undefined4 *)((int)ppcVar19 + -0x3c) = 0;
      *(undefined4 *)((int)ppcVar19 + -0x38) = 0;
      *(undefined4 *)((int)ppcVar19 + -0x50) = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)ppcVar19 + -0x50));
      iVar10 = *(int *)(iVar4 + 0x14);
      *(int *)((int)ppcVar19 + -0x40) = *(int *)((int)ppcVar19 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar4 + 0x18);
      uVar21 = *(undefined4 *)(iVar4 + 0x164);
      *(int *)((int)ppcVar19 + -0x50) = iVar10 + 0x170;
      *(int *)((int)ppcVar19 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppcVar19 + -0x34),uVar21);
      pcVar3 = (char *)(*(int *)((int)ppcVar19 + -0x40) + *(int *)((int)ppcVar19 + -0x3c));
      cVar22 = SBORROW4((int)pcVar3,(int)*(char **)((int)ppcVar19 + -0x50));
      *(int *)((int)ppcVar19 + -0x40) =
           *(int *)((int)ppcVar19 + -0x40) - *(int *)((int)ppcVar19 + -0x20);
      *(int *)((int)ppcVar19 + -0x3c) =
           *(int *)((int)ppcVar19 + -0x20) + *(int *)((int)ppcVar19 + -0x3c);
      if (pcVar3 == *(char **)((int)ppcVar19 + -0x50)) {
        uVar21 = *(undefined4 *)((int)ppcVar19 + -0x4c);
        uVar8 = *(undefined4 *)((int)ppcVar19 + -0x48);
        uVar12 = *(undefined4 *)((int)ppcVar19 + -0x44);
        *(undefined4 *)pcVar13 = *(undefined4 *)((int)ppcVar19 + -0x50);
        *(undefined4 *)(pcVar13 + 4) = uVar21;
        *(undefined4 *)(pcVar13 + 8) = uVar8;
        *(undefined4 *)(pcVar13 + 0xc) = uVar12;
        uVar21 = *(undefined4 *)((int)ppcVar19 + -0x3c);
        uVar8 = *(undefined4 *)((int)ppcVar19 + -0x38);
        *(undefined4 *)(pcVar13 + 0x10) = *(undefined4 *)((int)ppcVar19 + -0x40);
        *(undefined4 *)(pcVar13 + 0x14) = uVar21;
        *(undefined4 *)(pcVar13 + 0x18) = uVar8;
        return pcVar13;
      }
      uVar8 = 0xca56ef3;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar16 = (uint *)0x0;
      param_3 = (char *)0x0;
      if (cVar22 == '\0') {
        *(undefined4 *)((int)ppcVar19 + -0x54) = uVar8;
        *(undefined1 **)((int)ppcVar19 + -0x58) = (undefined1 *)((int)ppcVar19 + -0x50);
        *(undefined4 *)((int)ppcVar19 + -0x5c) = 0;
        FUN_0ca5553c(uVar21,(undefined1 *)((int)ppcVar19 + -0x7c));
        *(undefined4 *)((int)ppcVar19 + -0x88) = *(undefined4 *)((int)ppcVar19 + -0x6c);
        *(undefined4 *)((int)ppcVar19 + -0x8c) = *(undefined4 *)((int)ppcVar19 + -0x78);
        *(undefined4 *)((int)ppcVar19 + -0x90) = *(undefined4 *)((int)ppcVar19 + -0x74);
        *(undefined4 *)((int)ppcVar19 + -0x94) = *(undefined4 *)((int)ppcVar19 + -0x7c);
        *(undefined4 *)((int)ppcVar19 + -0x98) = *(undefined4 *)((int)ppcVar19 + -0x70);
        pcVar13 = (char *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return pcVar13;
      }
    } while( true );
  }
  if ((puVar16[0x59] == 0) || (pcVar3 = (char *)FUN_0ca55ee0(), (int)pcVar3 < 0)) {
    iVar4 = FUN_0ca42594(puVar16);
    if (iVar4 < 0) {
      pcVar6 = (char *)0x0;
      pcVar3 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar16,param_3);
      uVar5 = *(uint *)(param_3 + -4);
      unaff_r6 = (uint *)(uVar5 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        pcVar13 = (char *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     pcStack_28,pcStack_24,puStack_20,uStack_1c);
        iVar4 = FUN_0ca42720(puVar16);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        pcVar13 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return pcVar13;
      }
      *(uint *)(param_3 + -4) = uVar5 & 0xfffffffe;
      pcVar6 = (char *)(uVar5 & 0xfffffffc);
      pcVar3 = param_3 + -8;
      puVar16[7] = puVar16[7] - (int)pcVar6;
      puVar17 = (uint *)(pcVar3 + (int)pcVar6);
      pcVar13 = (char *)puVar17[1];
      if ((int)pcVar13 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)((int)pcVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar17 = (uint)pcVar6;
        puVar17[1] = (uint)pcVar13 | 2;
      }
      else {
        pcVar13 = (char *)((uint)pcVar13 & 0xfffffffc);
        unaff_r6 = (uint *)((int)puVar17 + (int)pcVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(char **)((int)puVar17 + (int)pcVar13) != pcVar13) goto LAB_0ca56cd8;
        uVar5 = puVar17[3];
        if (uVar5 == 0) goto LAB_0ca56d04;
        uVar20 = puVar17[2];
        *(uint *)(uVar5 + 8) = uVar20;
        if (uVar20 != 0) {
          *(uint *)(uVar20 + 0xc) = puVar17[3];
        }
        pcVar6 = pcVar6 + (int)pcVar13;
        *(uint *)(param_3 + -4) = *(uint *)(param_3 + -4) & 3 | (uint)pcVar6;
        *unaff_r6 = (uint)pcVar6;
        puVar17 = unaff_r6;
      }
      if (*(int *)(param_3 + -4) << 0x1e < 0) {
        pcVar3 = pcVar3 + -*(uint *)(param_3 + -8);
        pcVar13 = *(char **)(pcVar3 + 4);
        unaff_r6 = (uint *)((int)pcVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 + -8) != ((uint)pcVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar5 = *(uint *)(pcVar3 + 0xc);
        if (uVar5 == 0) goto LAB_0ca56d0c;
        iVar4 = *(int *)(pcVar3 + 8);
        *(int *)(uVar5 + 8) = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(pcVar3 + 0xc);
        }
        *(uint *)(pcVar3 + 4) =
             *(uint *)(pcVar3 + 4) & 3 | (uint)(pcVar6 + ((uint)pcVar13 & 0xfffffffc));
        *puVar17 = (uint)(pcVar6 + ((uint)pcVar13 & 0xfffffffc));
      }
      pcVar6 = *(char **)(pcVar3 + 4);
      pcVar15 = (char *)((uint)pcVar6 & 0xfffffffc);
      pcVar13 = pcVar6;
      if (pcVar15 < (char *)0x10) goto LAB_0ca56cec;
      pcVar13 = (char *)((int)pcVar6 << 0x1f);
      if ((int)pcVar13 < 0) goto LAB_0ca56cf8;
      if (pcVar15 < (char *)0x400000) {
        iVar10 = (0x1f - LZCOUNT((uint)pcVar6 >> 4)) * 0x10;
        iVar4 = iVar10 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar10 = 0x120;
      }
      pcVar13 = (char *)((int)puVar16 + iVar10);
      uVar25 = CONCAT44((char *)((int)puVar16 + iVar4),pcVar3);
      pcVar7 = (char *)((int)puVar16 + iVar4);
      pcVar2 = *(char **)(pcVar13 + 0x34);
      if (*(char **)(pcVar13 + 0x34) == (char *)0x0) {
        uVar5 = 0;
        goto LAB_0ca56d14;
      }
      do {
        pcVar6 = pcVar2;
        pcVar13 = *(char **)(pcVar6 + 4);
        if ((pcVar13 == (char *)0x0) ||
           (pcVar13 = (char *)((uint)pcVar13 & 0xfffffffc), pcVar15 <= pcVar13)) {
          *(char **)(pcVar7 + 8) = pcVar3;
          *(char **)(pcVar3 + 8) = pcVar6;
          *(char **)(pcVar3 + 0xc) = pcVar7;
          *(char **)(pcVar6 + 0xc) = pcVar3;
          goto LAB_0ca56be2;
        }
        pcVar13 = *(char **)(pcVar6 + 8);
        pcVar7 = pcVar6;
        pcVar2 = pcVar13;
      } while (pcVar13 != (char *)0x0);
    }
    *(char **)(pcVar6 + 8) = pcVar3;
    *(char **)(pcVar3 + 8) = pcVar13;
    *(char **)(pcVar3 + 0xc) = pcVar6;
LAB_0ca56be2:
    while (pcVar3 = (char *)FUN_0ca42720(puVar16), (int)pcVar3 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,unaff_r6);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar5 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar25;
      *(int *)(pcVar13 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar5;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar25 >> 0x20);
    }
  }
  return pcVar3;
joined_r0x0cbae13a:
  if (iVar4 == 0) goto FUN_0ca56d98;
  if (*(undefined4 **)(iVar4 + 8) == puVar14) {
    if (puVar14[1] == 0) {
      FUN_0cbacb6c();
    }
    else {
      FUN_0cbad078();
    }
    goto FUN_0ca56d98;
  }
  iVar4 = *(int *)(iVar4 + -8);
  goto joined_r0x0cbae13a;
}


