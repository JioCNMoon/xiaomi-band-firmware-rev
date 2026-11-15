/* breath_heartrate_process @ 0xc81d69a */

/* WARNING: Control flow encountered bad instruction data */

void breath_heartrate_process(uint param_1,int param_2,int param_3,uint *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint *puVar7;
  int *unaff_r4;
  int unaff_r5;
  uint *puVar8;
  int unaff_r6;
  uint *puVar9;
  int unaff_r7;
  int unaff_r8;
  uint *puVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  
  do {
    uVar4 = unaff_r8 * param_3 + 1;
    if (param_1 < uVar4) {
      func_0x0c12bd0c();
      *(char *)(uVar4 + unaff_r5) = (char)unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar3 = unaff_r8 * ((int)param_4 - param_2 >> 2);
    if (uRam0c81d814 < (uint)((int)param_4 - param_2)) {
      iVar12 = -4;
code_r0x0c81d6c2:
      iVar2 = func_0x0c6896b8(iVar12);
      iVar12 = iVar12 + iVar2;
    }
    else {
      if (uVar3 * 2 < uVar4) {
        iVar12 = unaff_r6 + 0xc;
        goto code_r0x0c81d6c2;
      }
      if ((uVar3 & 0x7fffffff) != 0) {
        iVar12 = uVar3 * 0x18;
        goto code_r0x0c81d6c2;
      }
      iVar2 = 0;
      iVar12 = 0;
    }
    puVar10 = (uint *)(iVar2 + unaff_r6);
    if (puVar10 != (uint *)0x0) {
      uVar4 = func_0x0c4c8604(unaff_r5);
      if (uVar4 < 0xb) {
        puVar6 = (undefined1 *)((int)puVar10 + 1);
        *(char *)puVar10 = (char)(uVar4 << 1);
        if (uVar4 != 0) goto code_r0x0c81d7de;
      }
      else {
        uVar3 = uVar4 + 0x10 & 0xfffffff0;
        puVar6 = (undefined1 *)func_0x0c6896b8(uVar3);
        puVar10[1] = uVar4;
        puVar10[2] = (uint)puVar6;
        *puVar10 = uVar3 | 1;
code_r0x0c81d7de:
        puVar6 = (undefined1 *)func_0x0c4c7dd4(puVar6,unaff_r5,uVar4);
      }
      puVar6[uVar4] = 0;
    }
    puVar13 = (uint *)*unaff_r4;
    puVar8 = (uint *)unaff_r4[1];
    if (puVar8 == puVar13) {
      *unaff_r4 = (int)puVar10;
      unaff_r4[1] = (int)(puVar10 + 3);
      iVar2 = unaff_r4[2];
      unaff_r4[2] = iVar12;
code_r0x0c81d7f6:
      if (puVar13 != (uint *)0x0) goto code_r0x0c81d764;
    }
    else {
      *(uint **)(unaff_r7 + 4) = puVar10 + 3;
      *(uint **)(unaff_r7 + 8) = puVar10;
      puVar9 = puVar8;
      do {
        puVar7 = puVar9 + -3;
        uVar4 = *puVar7;
        uVar3 = puVar9[-2];
        uVar5 = puVar9[-1];
        puVar9[-3] = 0;
        puVar10[-3] = uVar4;
        puVar10[-2] = uVar3;
        puVar10[-1] = uVar5;
        puVar9[-2] = 0;
        puVar9[-1] = 0;
        puVar9 = puVar7;
        puVar10 = puVar10 + -3;
      } while (puVar13 != puVar7);
      iVar11 = *(int *)(unaff_r7 + 8);
      uVar4 = iRam0c81d818 * ((uint)((int)puVar8 + (-0xc - (int)puVar13)) >> 2);
      puVar13 = (uint *)*unaff_r4;
      puVar10 = (uint *)unaff_r4[1];
      iVar2 = unaff_r4[2];
      unaff_r4[1] = *(int *)(unaff_r7 + 4);
      *unaff_r4 = iVar11 + ((uVar4 & 0x3fffffff) + 1) * -0xc;
      unaff_r4[2] = iVar12;
      if (puVar13 == puVar10) goto code_r0x0c81d7f6;
      do {
        while (puVar8 = puVar10 + -3, (int)((uint)(byte)*puVar8 << 0x1f) < 0) {
          func_0x0c6888b8(puVar10[-1],*puVar8 & 0xfffffffe);
          puVar10 = puVar8;
          if (puVar13 == puVar8) {
            func_0x0c6888b8(puVar13,iVar2 - (int)puVar13);
            goto code_r0x0c81d638;
          }
        }
        puVar10 = puVar8;
      } while (puVar13 != puVar8);
code_r0x0c81d764:
      func_0x0c6888b8(puVar13,iVar2 - (int)puVar13);
    }
code_r0x0c81d638:
    iVar12 = func_0x0c1245e4(*(undefined4 *)(unaff_r7 + 0xc));
    param_1 = uRam0c81d810;
    while( true ) {
      uRam0c81d810 = param_1;
      if (iVar12 == 0) {
        func_0x0c1245b8(*(undefined4 *)(unaff_r7 + 0xc));
        return;
      }
      puVar10 = (uint *)unaff_r4[1];
      param_4 = (uint *)unaff_r4[2];
      unaff_r5 = iVar12 + 1;
      if (param_4 <= puVar10) break;
      if (puVar10 != (uint *)0x0) {
        uVar4 = func_0x0c4c8604(unaff_r5);
        if (uVar4 < 0xb) {
          puVar6 = (undefined1 *)((int)puVar10 + 1);
          *(char *)puVar10 = (char)(uVar4 << 1);
          if (uVar4 != 0) goto code_r0x0c81d7b4;
        }
        else {
          uVar3 = uVar4 + 0x10 & 0xfffffff0;
          puVar6 = (undefined1 *)func_0x0c6896b8(uVar3);
          puVar10[1] = uVar4;
          puVar10[2] = (uint)puVar6;
          *puVar10 = uVar3 | 1;
code_r0x0c81d7b4:
          puVar6 = (undefined1 *)func_0x0c4c7dd4(puVar6,unaff_r5,uVar4);
        }
        puVar6[uVar4] = 0;
      }
      uVar1 = *(undefined4 *)(unaff_r7 + 0xc);
      unaff_r4[1] = (int)(puVar10 + 3);
      iVar12 = func_0x0c1245e4(uVar1);
      param_1 = uRam0c81d810;
    }
    param_2 = *unaff_r4;
    unaff_r6 = (int)puVar10 - param_2;
    param_3 = unaff_r6 >> 2;
  } while( true );
}

