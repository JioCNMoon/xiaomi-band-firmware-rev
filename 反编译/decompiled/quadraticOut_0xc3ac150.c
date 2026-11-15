/* quadraticOut @ 0xc3ac150 */

/* WARNING: Control flow encountered bad instruction data */

undefined4 quadraticOut(undefined4 param_1,uint param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int extraout_r1;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *unaff_r4;
  undefined4 *puVar7;
  undefined4 *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int iVar8;
  undefined4 *puVar9;
  int unaff_r8;
  uint uVar10;
  int unaff_r9;
  uint unaff_r10;
  undefined4 *puVar11;
  int unaff_r11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  
  param_2 = param_2 >> 0xf;
LAB_0c3ac0ca:
  *(uint *)(unaff_r7 + 0x10) = param_2;
  iVar2 = func_0x0c6896b8(unaff_r11);
  param_2 = *(uint *)(unaff_r7 + 0x10);
  puVar11 = (undefined4 *)(unaff_r11 + iVar2);
  puVar7 = unaff_r5;
  do {
    puVar9 = (undefined4 *)(iVar2 + unaff_r8);
    if (puVar9 != (undefined4 *)0x0) {
      uVar4 = *(undefined4 *)(unaff_r9 + 0x28);
      uVar5 = *(undefined4 *)(unaff_r9 + 0x2c);
      *puVar9 = *(undefined4 *)(unaff_r9 + 0x24);
      puVar9[1] = uVar4;
      puVar9[2] = uVar5;
    }
    unaff_r5 = puVar9;
    if (unaff_r4 != puVar7) {
      *(uint *)(unaff_r7 + 0x10) = unaff_r6;
      puVar12 = unaff_r4;
      puVar13 = puVar9;
      do {
        puVar6 = puVar12 + -3;
        uVar4 = puVar12[-2];
        uVar5 = puVar12[-1];
        puVar13[-3] = *puVar6;
        puVar13[-2] = uVar4;
        puVar13[-1] = uVar5;
        puVar12 = puVar6;
        puVar13 = puVar13 + -3;
      } while (puVar7 != puVar6);
      unaff_r6 = *(uint *)(unaff_r7 + 0x10);
      unaff_r5 = puVar9 + ((iRam0c3ac19c * ((uint)((int)unaff_r4 + (-0xc - (int)puVar7)) >> 2) &
                           0x3fffffff) + 1) * -3;
    }
    if (puVar7 != (undefined4 *)0x0) {
      func_0x0c6888b8(puVar7,param_2);
    }
    unaff_r4 = puVar9 + 3;
code_r0x0c3abf78:
    unaff_r6 = unaff_r6 + 1;
    if (unaff_r10 == unaff_r6) goto code_r0x0c3abfa2;
    while (unaff_r9 = unaff_r9 + 0xc, puVar11 != unaff_r4) {
      while( true ) {
        unaff_r6 = unaff_r6 + 1;
        uVar4 = *(undefined4 *)(unaff_r9 + 0x28);
        uVar5 = *(undefined4 *)(unaff_r9 + 0x2c);
        *unaff_r4 = *(undefined4 *)(unaff_r9 + 0x24);
        unaff_r4[1] = uVar4;
        unaff_r4[2] = uVar5;
        unaff_r4 = unaff_r4 + 3;
        if (unaff_r10 != unaff_r6) break;
code_r0x0c3abfa2:
        do {
          *(uint *)(unaff_r7 + 0xc) = unaff_r10 + *(int *)(unaff_r7 + 0xc) & 0xff;
          iVar2 = *(int *)(unaff_r7 + 0x14) + 0x3c;
          *(int *)(unaff_r7 + 0x14) = iVar2;
          if (iVar2 == *(int *)(unaff_r7 + 8)) {
            iVar2 = *(int *)(unaff_r7 + 4);
            uVar10 = (int)unaff_r4 - (int)unaff_r5;
            func_0x0c130d74(6,uRam0c3ac188,uRam0c3ac184,*(undefined4 *)(unaff_r7 + 0xc));
            iVar8 = iRam0c3ac190 * ((int)uVar10 >> 2);
            *(undefined4 *)(unaff_r7 + 0x1c) = uRam0c3ac18c;
            if (unaff_r4 == unaff_r5) {
              func_0x0c3aa55c(unaff_r5,unaff_r5,unaff_r7 + 0x1c,0);
              *(undefined4 *)(unaff_r7 + 0x1c) = uRam0c3ac194;
              func_0x0c3aa55c(unaff_r5,unaff_r5,unaff_r7 + 0x1c,0);
              if (unaff_r5 == (undefined4 *)0x0) {
                return 0;
              }
            }
            else {
              *(int *)(unaff_r7 + 0x14) = (0x1f - LZCOUNT(iVar8)) * 2;
              func_0x0c3aa55c(unaff_r5,unaff_r4,unaff_r7 + 0x1c);
              *(undefined4 *)(unaff_r7 + 0x1c) = uRam0c3ac194;
              func_0x0c3aa55c(unaff_r5,unaff_r4,unaff_r7 + 0x1c,*(undefined4 *)(unaff_r7 + 0x14));
              *(undefined2 *)(*(int *)(iVar2 + 0xc) + 0x106) = *(undefined2 *)(unaff_r5 + 1);
              *(undefined4 *)(*(int *)(iVar2 + 0xc) + 0x110) = unaff_r5[2];
              if (iVar8 != 1) {
                *(undefined2 *)(*(int *)(iVar2 + 0xc) + 0x108) = *(undefined2 *)(unaff_r5 + 4);
                *(undefined4 *)(*(int *)(iVar2 + 0xc) + 0x114) = unaff_r5[5];
                if (0x18 < uVar10) {
                  *(undefined2 *)(*(int *)(iVar2 + 0xc) + 0x10a) = *(undefined2 *)(unaff_r5 + 7);
                  *(undefined4 *)(*(int *)(iVar2 + 0xc) + 0x118) = unaff_r5[8];
                  if (0x24 < uVar10) {
                    *(undefined2 *)(*(int *)(iVar2 + 0xc) + 0x10c) = *(undefined2 *)(unaff_r5 + 10);
                    *(undefined4 *)(*(int *)(iVar2 + 0xc) + 0x11c) = unaff_r5[0xb];
                    if (0x30 < uVar10) {
                      *(undefined2 *)(*(int *)(iVar2 + 0xc) + 0x10e) =
                           *(undefined2 *)(unaff_r5 + 0xd);
                      *(undefined4 *)(*(int *)(iVar2 + 0xc) + 0x120) = unaff_r5[0xe];
                    }
                  }
                }
              }
            }
            func_0x0c6888b8(unaff_r5,(int)puVar11 - (int)unaff_r5);
            return 0;
          }
          unaff_r9 = *(int *)(unaff_r7 + 0x14);
          unaff_r10 = (uint)*(byte *)(unaff_r9 + 0x26);
        } while (unaff_r10 == 0);
        if (puVar11 == unaff_r4) {
          unaff_r6 = 0;
          goto code_r0x0c3ac092;
        }
        if (unaff_r4 == (undefined4 *)0x0) {
          unaff_r4 = (undefined4 *)0xc;
          unaff_r6 = 0;
          goto code_r0x0c3abf78;
        }
        unaff_r6 = 0;
      }
    }
code_r0x0c3ac092:
    unaff_r8 = (int)unaff_r4 - (int)unaff_r5;
    uVar10 = iRam0c3ac190 * (unaff_r8 >> 2) + 1;
    if (uRam0c3ac198 < uVar10) {
      uVar1 = func_0x0c12bd0c();
      *(undefined2 *)(extraout_r1 + 0x18) = uVar1;
      (&stack0x000002a8)[(int)unaff_r5] = (char)unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    param_2 = (int)puVar11 - (int)unaff_r5;
    uVar3 = iRam0c3ac190 * ((int)param_2 >> 2);
    if (uRam0c3ac1a0 < param_2) {
      unaff_r11 = -4;
      goto LAB_0c3ac0ca;
    }
    if (uVar3 * 2 < uVar10) {
      unaff_r11 = unaff_r8 + 0xc;
      goto LAB_0c3ac0ca;
    }
    if ((uVar3 & 0x7fffffff) != 0) break;
    iVar2 = 0;
    puVar11 = (undefined4 *)0x0;
    puVar7 = unaff_r5;
  } while( true );
  unaff_r11 = uVar3 * 0x18;
  goto LAB_0c3ac0ca;
}

