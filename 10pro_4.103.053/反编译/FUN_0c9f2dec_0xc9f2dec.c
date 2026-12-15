// FUN_0c9f2dec @ 0xc9f2dec  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c9f2dec(uint param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  undefined2 uVar1;
  int *piVar2;
  uint *puVar3;
  int extraout_r1;
  undefined4 *puVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  uint unaff_r4;
  uint *puVar8;
  uint unaff_r5;
  int unaff_r6;
  int iVar9;
  uint uVar10;
  undefined4 unaff_r7;
  int unaff_r8;
  int unaff_r11;
  int in_r12;
  undefined4 in_lr;
  char cVar11;
  bool bVar12;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_2c;
  
  if (1 < param_1) {
    puVar4 = (undefined4 *)0x0;
    cVar11 = '\0';
    puVar8 = param_4;
    FUN_0ca3dfe4(0x2ccf76d4);
    if (cVar11 == '\0') {
      *puVar4 = param_4;
    }
    else {
      *(uint **)((unaff_r8 + unaff_r5 * 0x20) * 8 + 0x200ee2d4) = param_4;
    }
    if (param_4 == (uint *)0x0) {
      *(undefined4 **)((unaff_r8 + unaff_r5 * 0x20) * 8 + 0x200ee2d8) = puVar4;
    }
    else {
      param_4[1] = (uint)puVar4;
    }
    *(undefined4 *)(unaff_r4 + 0x6c) = 0;
    *(undefined4 *)(unaff_r4 + 0x70) = 0;
    *(undefined4 *)(unaff_r4 + 0x68) = 0;
    if (unaff_r5 == 0) {
      FUN_0ca6c034(unaff_r4 + 0x78);
      piVar2 = *(int **)(unaff_r4 + 0x94);
      iVar9 = *(int *)(unaff_r4 + 0x60);
      iVar7 = *(int *)(unaff_r4 + 0x90);
    }
    else {
      FUN_0ca6c348(0,unaff_r4 + 0x78);
      piVar2 = *(int **)(unaff_r4 + 0x94);
      iVar9 = *(int *)(unaff_r4 + 0x60);
      iVar7 = *(int *)(unaff_r4 + 0x90);
    }
    if (piVar2 == (int *)0x0) {
      *(int *)(iVar9 * 0x100 + 0x200ee2f4) = iVar7;
    }
    else {
      *piVar2 = iVar7;
    }
    if (iVar7 == 0) {
      *(int **)(iVar9 * 0x100 + 0x200ee2f8) = piVar2;
    }
    else {
      *(int **)(iVar7 + 4) = piVar2;
    }
    *(undefined4 *)(unaff_r4 + 0x90) = 0;
    *(undefined4 *)(unaff_r4 + 0x94) = 0;
    if (unaff_r5 == 0) {
      bVar12 = (bool)isCurrentModePrivileged();
      if (bVar12) {
        setBasePriority(unaff_r6);
      }
      return unaff_r5;
    }
    iVar9 = unaff_r5 * 0x100;
    puVar3 = (uint *)(iVar9 + 0x200ee3b4);
    uVar5 = *puVar3 & 0x7fffffff;
    if (uVar5 == 0x7fffffff) {
      uVar5 = 0xffffffff;
    }
    if (*(uint *)(iRam200b8060 + 0x34) == uVar5) {
      puVar8 = puVar3;
      if (*(int *)(iVar9 + 0x200ee3c4) != 0) {
        iVar7 = *(int *)(iVar9 + 0x200ee3c4) + -1;
        *(int *)(iVar9 + 0x200ee3c4) = iVar7;
        if (iVar7 == 0) {
          ExclusiveAccess(puVar3);
          bVar12 = *puVar3 == (*puVar3 & 0x7fffffff);
          if (bVar12) {
            *puVar3 = 0x7fffffff;
            in_r12 = 0;
          }
          if (!bVar12 || in_r12 != 0) {
            uVar5 = FUN_0ca67ffc();
            if ((int)uVar5 < 0) {
              *(int *)(iVar9 + 0x200ee3c4) = *(int *)(iVar9 + 0x200ee3c4) + 1;
              return uVar5;
            }
            return uVar5;
          }
        }
        return 0;
      }
    }
    else {
      FUN_0ca3dfe4(0x2ccfc984,0x24e,0,uVar5,0x200ee3b4,puVar8);
    }
    uVar1 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
    *(undefined2 *)((int)puVar8 + 2) = uVar1;
    puVar4 = (undefined4 *)(extraout_r1 + 8);
    *puVar4 = 0;
    uVar5 = uRam0000000b & 0x7fffffff;
    if (uVar5 == 0x7fffffff) {
      uVar5 = 0xffffffff;
    }
    uVar10 = *(uint *)(iRam200b8060 + 0x34);
    if (uVar10 == uVar5) {
      *puVar4 = uRam0000001b;
      uRam0000001b = 0;
      ExclusiveAccess(0xb);
      bVar12 = uRam0000000b == (uRam0000000b & 0x7fffffff);
      if (bVar12) {
        uRam0000000b = 0x7fffffff;
        uVar10 = 0;
      }
      if (!bVar12 || uVar10 != 0) {
        uVar5 = FUN_0ca67ffc();
        if ((int)uVar5 < 0) {
          uRam0000001b = *puVar4;
          return uVar5;
        }
        return uVar5;
      }
    }
    return 0;
  }
  pcVar6 = *(code **)(*(int *)(param_1 * 0x100 + 0x200ee3b0) + 0x10);
  if (pcVar6 != (code *)0x0) {
    (*pcVar6)();
  }
  if (*(char *)(param_1 * 0x100 + 0x200ee391) == '\0') {
    return param_1;
  }
  uVar5 = 0;
  bVar12 = (bool)isCurrentModePrivileged();
  if (bVar12) {
    uVar5 = getCurrentExceptionNumber();
    uVar5 = uVar5 & 0x1f;
  }
  if (uVar5 != 0) {
    uVar5 = FUN_0ca6c144(0,param_1 * 0x100 + 0x200ee398,&UNK_0c9f3ef9,param_1,0,unaff_r7,in_lr);
    return uVar5;
  }
  if (param_1 < 2) {
    uStack_38 = FUN_0c9f3fd4();
    unaff_r11 = 0x200ee2c8;
    iVar9 = param_1 * 0x100 + 0x200ee2c8;
    pcVar6 = *(code **)(*(int *)(param_1 * 0x100 + 0x200ee3b0) + 0xc);
    iStack_2c = param_1 << 8;
    if (pcVar6 == (code *)0x0) {
      uStack_34 = FUN_0c9f395c(param_1,0);
      if (uStack_34 == 0) {
        FUN_0c9f37a0(iVar9,*(undefined1 *)(param_1 * 0x100 + 0x200ee2c8),0);
        unaff_r5 = 0;
        goto LAB_0c9f3cc8;
      }
LAB_0c9f3d30:
      unaff_r5 = (uint)*(char *)(param_1 * 0x100 + 0x200ee2c8);
      FUN_0c9f395c(param_1,unaff_r5,1);
    }
    else {
      unaff_r5 = (*pcVar6)(param_1);
      if (unaff_r5 == 0xffffffff) {
        FUN_0c9f37a0(iVar9,*(undefined1 *)(param_1 * 0x100 + 0x200ee2c8),0xffffffff);
        uStack_34 = 0;
        goto LAB_0c9f3cc8;
      }
      uStack_34 = FUN_0c9f395c(param_1,unaff_r5,0);
      if (uStack_34 != 0) goto LAB_0c9f3d30;
    }
    iStack_2c = param_1 * 0x100;
    unaff_r6 = iStack_2c + 0x200ee2c8;
    FUN_0c9f37a0(iVar9,*(undefined1 *)(iStack_2c + 0x200ee2c8),unaff_r5);
    if ((int)unaff_r5 <= (int)(uint)*(byte *)(iStack_2c + 0x200ee2c8)) {
LAB_0c9f3cc8:
      piVar2 = *(int **)(iStack_2c + 0x200ee2cc);
joined_r0x0c9f3cce:
      if (piVar2 != (int *)0x0) {
        do {
          if ((code *)piVar2[5] == (code *)0x0) {
            if ((code *)piVar2[4] != (code *)0x0) goto code_r0x0c9f3cf8;
          }
          else {
            (*(code *)piVar2[5])(piVar2,param_1,unaff_r5,0,0,0);
          }
          piVar2 = (int *)*piVar2;
          if (piVar2 == (int *)0x0) break;
        } while( true );
      }
      pcVar6 = *(code **)(*(int *)(iStack_2c + 0x200ee3b0) + 8);
      if (pcVar6 != (code *)0x0) {
        (*pcVar6)(param_1,unaff_r5);
      }
      if (unaff_r5 == 0xffffffff) goto LAB_0c9f3d1e;
      goto LAB_0c9f3cae;
    }
    iVar9 = *(int *)(iStack_2c + 0x200ee2d0);
    unaff_r4 = param_1;
    if (iVar9 != 0) {
LAB_0c9f3c80:
      do {
        if (*(code **)(iVar9 + 0x14) == (code *)0x0) {
          if (*(code **)(iVar9 + 0x10) != (code *)0x0) {
            (**(code **)(iVar9 + 0x10))(iVar9,param_1,unaff_r5);
            iVar9 = *(int *)(iVar9 + 4);
            if (iVar9 == 0) break;
            goto LAB_0c9f3c80;
          }
        }
        else {
          (**(code **)(iVar9 + 0x14))(iVar9,param_1,unaff_r5,0,0,0);
        }
        iVar9 = *(int *)(iVar9 + 4);
      } while (iVar9 != 0);
      pcVar6 = *(code **)(*(int *)(iStack_2c + 0x200ee3b0) + 8);
      goto joined_r0x0c9f3d78;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccf7700,0x1e0,0);
  }
  pcVar6 = *(code **)(*(int *)(unaff_r6 + 0xe8) + 8);
  param_1 = unaff_r4;
joined_r0x0c9f3d78:
  if (pcVar6 != (code *)0x0) {
    (*pcVar6)(param_1,unaff_r5);
  }
LAB_0c9f3cae:
  *(char *)(unaff_r11 + iStack_2c) = (char)unaff_r5;
LAB_0c9f3d1e:
  FUN_0c9f3ffc(param_1,uStack_38);
  return uStack_34;
code_r0x0c9f3cf8:
  (*(code *)piVar2[4])(piVar2,param_1,unaff_r5);
  piVar2 = (int *)*piVar2;
  goto joined_r0x0c9f3cce;
}


