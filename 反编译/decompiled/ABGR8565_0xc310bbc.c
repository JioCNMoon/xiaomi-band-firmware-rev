/* ABGR8565 @ 0xc310bbc */

/* WARNING: Instruction at (ram,0x0c310bbe) overlaps instruction at (ram,0x0c310bbc)
    */

char * ABGR8565(undefined4 *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  char *extraout_r1;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  char *unaff_r4;
  int iVar8;
  int unaff_r5;
  char *unaff_r6;
  int unaff_r8;
  int unaff_r9;
  char *unaff_r10;
  char *pcVar9;
  undefined4 in_cr11;
  undefined1 auStack_80 [128];
  
  coprocessor_loadlong(1,in_cr11,auStack_80);
  do {
    uVar6 = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
    *param_1 = uRam0c310c08;
    param_1[1] = uVar6;
    do {
      *(undefined4 **)(unaff_r8 + 4) = param_1;
      *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4) = 0;
      puVar3 = (undefined4 *)func_0x0c6896b8(8);
      if (puVar3 == (undefined4 *)0x0) {
        iVar7 = *(int *)(unaff_r5 + 0x24);
      }
      else {
        iVar7 = *(int *)(unaff_r5 + 0x24);
        puVar3[1] = *(undefined4 *)(unaff_r8 + 4);
        *puVar3 = uRam0c310c0c;
      }
      *(undefined4 **)(iVar7 + 4) = puVar3;
      *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(unaff_r8 + 4);
      if ((unaff_r6 == unaff_r4) || (*unaff_r10 != '|')) {
        return unaff_r10;
      }
      pcVar9 = unaff_r10 + 1;
      unaff_r8 = *(int *)(unaff_r5 + 0x24);
      pcVar4 = unaff_r6;
      unaff_r10 = (char *)func_0x0c31087c();
      if (pcVar9 == unaff_r10) {
code_r0x0c310bfe:
        func_0x0c12bd0c();
        iVar7 = iRam00000024;
        pcVar9 = (char *)func_0x0c4c858c(extraout_r1,10,(int)pcVar4 - (int)extraout_r1);
        if (pcVar9 == (char *)0x0) {
          pcVar9 = pcVar4;
          if (extraout_r1 != pcVar4) {
            func_0x0c310b2c(0,extraout_r1,pcVar4);
            return pcVar4;
          }
        }
        else if (extraout_r1 != pcVar9) {
          func_0x0c310b2c(0,extraout_r1,pcVar9);
          goto code_r0x0c310c3e;
        }
        puVar3 = (undefined4 *)func_0x0c6896b8(8);
        iVar8 = iRam00000024;
        if (puVar3 != (undefined4 *)0x0) {
          uVar6 = *(undefined4 *)(iRam00000024 + 4);
          *puVar3 = uRam0c310d24;
          puVar3[1] = uVar6;
        }
        *(undefined4 **)(iVar8 + 4) = puVar3;
        iRam00000024 = *(int *)(iRam00000024 + 4);
code_r0x0c310c3e:
        uVar6 = uRam0c310d24;
        iVar8 = iRam00000024;
        if (pcVar4 == pcVar9) {
          return pcVar4;
        }
        do {
          pcVar1 = pcVar9 + 1;
          if (pcVar4 == pcVar1) {
            iRam00000024 = iVar8;
            return pcVar4;
          }
          iRam00000024 = iVar8;
          pcVar9 = (char *)func_0x0c4c858c(pcVar1,10,(int)pcVar4 - (int)pcVar1);
          if (pcVar9 == (char *)0x0) {
            pcVar9 = pcVar4;
          }
          if (pcVar9 == pcVar1) {
            puVar3 = (undefined4 *)func_0x0c6896b8(8);
            iVar2 = iRam00000024;
            if (puVar3 != (undefined4 *)0x0) {
              uVar5 = *(undefined4 *)(iRam00000024 + 4);
              *puVar3 = uVar6;
              puVar3[1] = uVar5;
            }
            *(undefined4 **)(iVar2 + 4) = puVar3;
            iRam00000024 = *(int *)(iRam00000024 + 4);
          }
          else {
            func_0x0c310b2c(0,pcVar1,pcVar9);
          }
          puVar3 = (undefined4 *)func_0x0c6896b8(0xc);
          if (puVar3 != (undefined4 *)0x0) {
            uVar5 = *(undefined4 *)(iVar8 + 4);
            puVar3[1] = *(undefined4 *)(iVar7 + 4);
            puVar3[2] = uVar5;
            *puVar3 = uRam0c310d1c;
          }
          *(undefined4 **)(iVar7 + 4) = puVar3;
          *(undefined4 *)(iVar8 + 4) = 0;
          puVar3 = (undefined4 *)func_0x0c6896b8(8);
          if (puVar3 != (undefined4 *)0x0) {
            uVar5 = *(undefined4 *)(iRam00000024 + 4);
            *puVar3 = uVar6;
            puVar3[1] = uVar5;
          }
          *(undefined4 **)(iVar8 + 4) = puVar3;
          *(undefined4 *)(iRam00000024 + 4) = 0;
          puVar3 = (undefined4 *)func_0x0c6896b8(8);
          if (puVar3 != (undefined4 *)0x0) {
            uVar5 = *(undefined4 *)(iVar8 + 4);
            *puVar3 = uRam0c310d20;
            puVar3[1] = uVar5;
          }
          *(undefined4 **)(iRam00000024 + 4) = puVar3;
          iVar8 = *(int *)(iVar8 + 4);
        } while (pcVar4 != pcVar9);
        iRam00000024 = iVar8;
        return pcVar9;
      }
      do {
        unaff_r4 = unaff_r10;
        pcVar4 = unaff_r6;
        unaff_r10 = (char *)func_0x0c31087c();
      } while (unaff_r4 != unaff_r10);
      if (pcVar9 == unaff_r10) goto code_r0x0c310bfe;
      puVar3 = (undefined4 *)func_0x0c6896b8(0xc);
      if (puVar3 != (undefined4 *)0x0) {
        uVar6 = *(undefined4 *)(unaff_r8 + 4);
        puVar3[1] = *(undefined4 *)(unaff_r9 + 4);
        puVar3[2] = uVar6;
        *puVar3 = uRam0c310c04;
      }
      *(undefined4 **)(unaff_r9 + 4) = puVar3;
      *(undefined4 *)(unaff_r8 + 4) = 0;
      param_1 = (undefined4 *)func_0x0c6896b8(8);
    } while (param_1 == (undefined4 *)0x0);
  } while( true );
}

