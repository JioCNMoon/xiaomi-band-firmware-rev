// FUN_0c29f314 @ 0xc29f314  (thumb)

int FUN_0c29f314(uint param_1,uint *param_2,uint *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  uint unaff_r4;
  int iVar7;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  uint in_r12;
  uint in_lr;
  undefined1 in_ZR;
  undefined1 in_CY;
  
code_r0x0c29f314:
  if (!(bool)in_CY || (bool)in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x0c29f318. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (*(code *)((uint)*(byte *)(param_4 + 0xc29f31c) * 2 + 0xc29f31c))();
    return iVar2;
  }
  if (*(ushort *)(unaff_r6 + 0x232) < 2) goto LAB_0c29f348;
  puVar6 = *(undefined2 **)(unaff_r6 + 0x234);
  if (puVar6 == (undefined2 *)0x0) goto LAB_0c29f348;
LAB_0c29f342:
  *(undefined2 *)(param_3 + 2) = *puVar6;
LAB_0c29f348:
  param_3 = param_3 + 3;
  if (param_3 < param_2) {
    param_4 = *param_3;
    if (param_4 == param_1) {
      puVar6 = (undefined2 *)(unaff_r6 + 0x182);
      goto LAB_0c29f342;
    }
    if (param_4 <= param_1) {
      if (param_4 < 0x6773703a) {
        if (unaff_r10 < param_4) {
          param_4 = param_4 + unaff_r11;
          in_CY = 7 < param_4;
          in_ZR = param_4 == 8;
          goto code_r0x0c29f314;
        }
        if (param_4 == 0x63706874) {
          puVar6 = (undefined2 *)(unaff_r6 + 0x1ce);
          goto LAB_0c29f342;
        }
      }
      else {
        if (param_4 == unaff_r9) {
          puVar6 = (undefined2 *)(unaff_r6 + 0xec);
          goto LAB_0c29f342;
        }
        if (param_4 < unaff_r9 || param_4 == unaff_r9) {
          if (param_4 == 0x68636c64) {
            puVar6 = (undefined2 *)(unaff_r6 + 0x1c2);
            goto LAB_0c29f342;
          }
          if (param_4 < 0x68636c65) {
            if (param_4 == 0x68617363) {
              puVar6 = (undefined2 *)(unaff_r6 + 0x1ba);
              goto LAB_0c29f342;
            }
            if (param_4 == 0x68636c61) {
              puVar6 = (undefined2 *)(unaff_r6 + 0x1c0);
              goto LAB_0c29f342;
            }
          }
          else if (param_4 == 0x68636f66) {
            puVar6 = (undefined2 *)(unaff_r6 + 0xee);
            goto LAB_0c29f342;
          }
        }
        else {
          if (param_4 == 0x68647363) {
            puVar6 = (undefined2 *)(unaff_r6 + 0x1bc);
            goto LAB_0c29f342;
          }
          if (param_4 == 0x686c6770) {
            puVar6 = (undefined2 *)(unaff_r6 + 0x1be);
            goto LAB_0c29f342;
          }
          if (param_4 == 0x68637273) {
            puVar6 = (undefined2 *)(unaff_r6 + 0xea);
            goto LAB_0c29f342;
          }
        }
      }
      goto LAB_0c29f348;
    }
    if (param_4 == unaff_r4) {
      puVar6 = (undefined2 *)(unaff_r6 + 0x1e4);
      goto LAB_0c29f342;
    }
    if (param_4 <= unaff_r4) {
      if (param_4 == in_lr) {
        puVar6 = (undefined2 *)(unaff_r6 + 0x186);
        goto LAB_0c29f342;
      }
      if (param_4 < in_lr || param_4 == in_lr) {
        if (param_4 == 0x73627973) {
          puVar6 = (undefined2 *)(unaff_r6 + 0x180);
          goto LAB_0c29f342;
        }
        if (param_4 < 0x73627974) {
          if (param_4 == 0x73627873) {
            puVar6 = (undefined2 *)(unaff_r6 + 0x17e);
            goto LAB_0c29f342;
          }
          if (param_4 == 0x7362796f) {
            puVar6 = (undefined2 *)(unaff_r6 + 0x184);
            goto LAB_0c29f342;
          }
        }
        else if (param_4 == 0x7370786f) {
          puVar6 = (undefined2 *)(unaff_r6 + 0x18a);
          goto LAB_0c29f342;
        }
      }
      else {
        if (param_4 == 0x7374726f) {
          puVar6 = (undefined2 *)(unaff_r6 + 400);
          goto LAB_0c29f342;
        }
        if (param_4 < 0x73747270) {
          if (param_4 == 0x7370796f) {
            puVar6 = (undefined2 *)(unaff_r6 + 0x18c);
            goto LAB_0c29f342;
          }
          if (param_4 == 0x73707973) {
            puVar6 = (undefined2 *)(unaff_r6 + 0x188);
            goto LAB_0c29f342;
          }
        }
        else if (param_4 == 0x73747273) {
          puVar6 = (undefined2 *)(unaff_r6 + 0x18e);
          goto LAB_0c29f342;
        }
      }
      goto LAB_0c29f348;
    }
    if (param_4 == in_r12) {
      puVar6 = (undefined2 *)(unaff_r6 + 0x13a);
      goto LAB_0c29f342;
    }
    if (param_4 <= in_r12) {
      if (param_4 == 0x76636f66) {
        puVar6 = (undefined2 *)(unaff_r6 + 0x13e);
        goto LAB_0c29f342;
      }
      if (param_4 < 0x76636f67) {
        if (param_4 == 0x756e6473) {
          puVar6 = (undefined2 *)(unaff_r6 + 0x1e6);
          goto LAB_0c29f342;
        }
        if (param_4 == 0x76617363) {
          puVar6 = (undefined2 *)(unaff_r6 + 300);
          goto LAB_0c29f342;
        }
      }
      else if (param_4 == 0x7663726e) {
        puVar6 = (undefined2 *)(unaff_r6 + 0x13c);
        goto LAB_0c29f342;
      }
      goto LAB_0c29f348;
    }
    if (param_4 == 0x766c6770) {
      puVar6 = (undefined2 *)(unaff_r6 + 0x130);
      goto LAB_0c29f342;
    }
    if (param_4 == 0x78686774) {
      puVar6 = (undefined2 *)(unaff_r6 + 0x1cc);
      goto LAB_0c29f342;
    }
    if (param_4 != 0x76647363) goto LAB_0c29f348;
    puVar6 = (undefined2 *)(unaff_r6 + 0x12e);
    goto LAB_0c29f342;
  }
  *(uint *)(unaff_r6 + 0x2e4) = *(uint *)(unaff_r6 + 0x2e4) | 0x100;
  if (*(int *)(unaff_r7 + 0x30) == 0) {
    iVar2 = *(int *)(unaff_r7 + 0x3c);
  }
  else {
    iVar1 = FUN_0c280d98(*(undefined4 *)(unaff_r7 + 0x2c),
                         *(undefined4 *)(*(int *)(unaff_r6 + 0x2e0) + 0x10),unaff_r7 + 0x3c);
    iVar2 = *(int *)(unaff_r7 + 0x3c);
    if (iVar2 == 0) {
      func_0x0c4c8db0(iVar1,*(undefined4 *)(*(int *)(unaff_r6 + 0x2e0) + 0xc),
                      *(undefined4 *)(*(int *)(unaff_r6 + 0x2e0) + 0x10));
      iVar7 = *(int *)(unaff_r7 + 0x28);
      iVar5 = *(int *)(unaff_r7 + 0x20) + 0x14 + iVar1;
      iVar2 = *(int *)(unaff_r7 + 0x24);
      iVar3 = iVar5 + iVar7;
      *(int *)(iVar1 + 0xc) = iVar5;
      *(int *)(iVar1 + 0x10) = iVar3;
      iVar2 = iVar3 + iVar2;
      if (*(int *)(iVar1 + 8) != 0) {
        *(int *)(iVar5 + iVar7) = iVar2;
        iVar2 = iVar2 + unaff_r8 * 4;
        if (1 < *(uint *)(iVar1 + 8)) {
          iVar3 = 0xc;
          uVar4 = 1;
          do {
            uVar4 = uVar4 + 1;
            *(int *)(*(int *)(iVar1 + 0x10) + iVar3) = iVar2;
            iVar2 = iVar2 + unaff_r8 * 4;
            iVar3 = iVar3 + 0xc;
          } while (uVar4 < *(uint *)(iVar1 + 8));
        }
        iVar5 = *(int *)(iVar1 + 0xc);
        iVar3 = *(int *)(iVar1 + 0x10);
      }
      iVar3 = iVar3 + *(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 0x1c);
      if (unaff_r8 != 0) {
        iVar5 = iVar5 + 0x18;
        iVar2 = unaff_r8 * 5 + iVar3;
        do {
          while( true ) {
            iVar7 = *(int *)(iVar5 + -8);
            *(int *)(iVar5 + -0x18) = iVar3;
            if (iVar7 != 0x77676874) break;
            iVar3 = iVar3 + 5;
            *(undefined4 *)(iVar5 + -0x18) = 0x2cc9d258;
            iVar5 = iVar5 + 0x18;
            if (iVar3 == iVar2) goto LAB_0c29ecd0;
          }
          if (iVar7 == 0x77647468) {
            *(undefined4 *)(iVar5 + -0x18) = 0x2cc9d0ac;
          }
          else if (iVar7 == 0x6f70737a) {
            *(undefined4 *)(iVar5 + -0x18) = 0x2cb4d574;
          }
          else if (iVar7 == 0x736c6e74) {
            *(undefined4 *)(iVar5 + -0x18) = 0x2cb4d580;
          }
          iVar3 = iVar3 + 5;
          iVar5 = iVar5 + 0x18;
        } while (iVar3 != iVar2);
      }
LAB_0c29ecd0:
      iVar2 = *(int *)(unaff_r7 + 0x3c);
      **(int **)(unaff_r7 + 0x30) = iVar1;
      return iVar2;
    }
  }
  return iVar2;
}


