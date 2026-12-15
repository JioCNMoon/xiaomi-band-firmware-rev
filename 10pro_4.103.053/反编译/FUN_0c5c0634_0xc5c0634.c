// FUN_0c5c0634 @ 0xc5c0634  (thumb)

void FUN_0c5c0634(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint uStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined1 uStack_b0;
  
  if (param_2 == 0) {
    iVar1 = *(int *)(param_4 + 0x168);
    uVar4 = *(uint *)(param_4 + 0x16c);
    iVar3 = *(int *)(param_4 + 0x170);
    if (uVar4 < (uint)(iVar3 + iVar1)) {
      if (uVar4 - iVar3 != -1) {
        iVar3 = (uVar4 + 1) - iVar3;
        goto LAB_0c5c096c;
      }
    }
    else if (uVar4 == 0xffffffff) {
      if (iVar3 != 0) {
        iVar3 = -iVar3;
        goto LAB_0c5c096c;
      }
    }
    else {
      *(uint *)(param_4 + 0x170) = (uVar4 + 1) - iVar1;
      if (iVar1 != 0) {
        iVar6 = *(int *)(param_1 + 0x28);
        iVar2 = *(int *)(iVar6 + 0x170);
        iVar3 = *(int *)(iVar6 + 0x168);
        uVar4 = *(uint *)(iVar6 + 0x16c);
        iVar1 = uVar4 + 1;
        if (uVar4 < (uint)(iVar2 + iVar3)) {
          iVar3 = iVar1 - iVar2;
        }
        else {
          if (uVar4 != 0xffffffff) {
            iVar1 = iVar1 - iVar3;
          }
          else {
            iVar3 = -iVar2;
          }
          if (uVar4 != 0xffffffff) {
            *(int *)(iVar6 + 0x170) = iVar1;
          }
        }
LAB_0c5c096c:
        FUN_0ca4ef40(4,0,0x2cc399c8,0x2cc397c8,iVar3);
LAB_0c5c097a:
        iVar3 = *(int *)(param_1 + 0x28);
        uVar5 = *(uint *)(iVar3 + 0x170);
        uVar4 = *(uint *)(iVar3 + 0x168);
        uVar8 = *(uint *)(iVar3 + 0x16c);
        if (uVar8 < uVar5 + uVar4) {
          if (uVar8 - uVar5 == -1) goto LAB_0c5c068e;
LAB_0c5c0a1e:
          iVar3 = *(int *)(iVar3 + 0x164);
LAB_0c5c0a22:
          iVar3 = iVar3 + (uVar5 - uVar4 * (uVar5 / uVar4)) * 0x20;
        }
        else {
          if (uVar8 == 0xffffffff) {
            if (uVar5 != 0) goto LAB_0c5c0a1e;
            goto LAB_0c5c068e;
          }
          *(uint *)(iVar3 + 0x170) = (uVar8 + 1) - uVar4;
          if (uVar4 == 0) goto LAB_0c5c068e;
          iVar3 = *(int *)(param_1 + 0x28);
          uVar5 = *(uint *)(iVar3 + 0x170);
          uVar4 = *(uint *)(iVar3 + 0x168);
          uVar8 = *(uint *)(iVar3 + 0x16c);
          if (uVar8 < uVar5 + uVar4) {
            uVar8 = uVar8 - uVar5;
          }
          else if (uVar8 == 0xffffffff) {
            uVar8 = ~uVar5;
          }
          else {
            uVar5 = (uVar8 + 1) - uVar4;
            uVar8 = uVar8 + (uVar4 - (uVar8 + 1));
            *(uint *)(iVar3 + 0x170) = uVar5;
          }
          iVar3 = *(int *)(iVar3 + 0x164);
          if (uVar8 != 0xffffffff) goto LAB_0c5c0a22;
        }
        FUN_0c5c0534(param_1,iVar3);
        iVar3 = *(int *)(param_1 + 0x28);
        iVar1 = *(int *)(iVar3 + 0x170);
        iVar2 = *(int *)(iVar3 + 0x168);
        uVar5 = *(uint *)(iVar3 + 0x16c);
        uVar4 = iVar1 + iVar2;
        if ((uVar4 <= uVar5) && (uVar5 != 0xffffffff)) {
          uVar4 = uVar5 + 1;
          iVar1 = uVar4 - iVar2;
          *(int *)(iVar3 + 0x170) = iVar1;
        }
        if (uVar5 - iVar1 != -1) {
          if ((uVar4 <= uVar5) && (uVar5 != 0xffffffff)) {
            iVar1 = (uVar5 + 1) - iVar2;
          }
          *(int *)(iVar3 + 0x170) = iVar1 + 1;
        }
        goto LAB_0c5c097a;
      }
    }
LAB_0c5c068e:
    func_0x0c596e18(&iStack_b8,0,0xa0);
    uStack_c8 = 0;
    iStack_c4 = 0;
    iStack_c0 = 0;
    uStack_bc = 0;
    FUN_0ca61a5c(1,&uStack_c8);
    uStack_b0 = 1;
    iVar3 = iStack_c4 +
            ((((iStack_c4 << 5 | uStack_c8 >> 0x1b) - iStack_c4) -
             (uint)(uStack_c8 * 0x20 < uStack_c8)) * 0x200 | uStack_c8 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_c8 * 0x3e00,uStack_c8);
    uVar4 = iStack_c0 / 1000;
    iStack_b8 = uStack_c8 * 1000000 + uVar4;
    iStack_b4 = iStack_c4 +
                (((iVar3 * 0x40 | uStack_c8 * 0x3e01 >> 0x1a) - iVar3) -
                (uint)(uStack_c8 * 0xf8040 < uStack_c8 * 0x3e01)) +
                (uint)CARRY4(uStack_c8 * 999999,uStack_c8) +
                ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_c8 * 1000000,uVar4);
    FUN_0c287554(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xf8),&iStack_b8,uRam2cdbc290);
    FUN_0ca4ef40(6,0,0x2cc399a4,0x2cc397c8);
    param_4 = *(int *)(param_1 + 0x28);
  }
  FUN_0c2874e0(*(undefined4 *)(param_4 + 0xf4));
  FUN_0c2874e0(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xf8));
  FUN_0c2874e0(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xfc));
  FUN_0c54f0fc(param_1,0x2cdbc2dc,0);
  FUN_0c54f3e8(param_1,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xf0));
  FUN_0cad3e22(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x100));
  iVar3 = *(int *)(param_1 + 0x28);
  iVar1 = *(int *)(iVar3 + 0x174);
  if (iVar1 != 0) {
    if (*(char *)(iVar1 + 0x144) != '\0') {
      iVar3 = FUN_0ca2a488(iVar1 + 0x44);
      if (iVar3 != 0) {
        FUN_0ca4ef40(3,0,0x2cc399fc,0x2cc397c8,iVar1 + 0x44);
      }
      *(undefined1 *)(iVar1 + 0x144) = 0;
      *(undefined4 *)(iVar1 + 0x148) = 0;
    }
    iVar3 = *(int *)(iVar1 + 4);
    if (iVar3 != 0) {
      *(int *)(iVar1 + 8) = iVar3;
      FUN_0c9c1eac(iVar3,*(int *)(iVar1 + 0xc) - iVar3);
    }
    FUN_0c9c1eac(iVar1,0x150);
    *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x174) = 0;
    iVar3 = *(int *)(param_1 + 0x28);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 100);
      *(undefined4 *)(param_1 + 0x28) = 0;
      goto joined_r0x0c5c0938;
    }
  }
  uVar5 = *(uint *)(iVar3 + 0x16c);
  *(undefined4 *)(iVar3 + 0x160) = 0x2cdbee64;
  iVar1 = *(int *)(iVar3 + 0x168);
  uVar4 = *(uint *)(iVar3 + 0x170);
  if (uVar5 == 0xffffffff) {
    while (uVar4 != 0) {
      uVar4 = uVar4 + 1;
      *(uint *)(iVar3 + 0x170) = uVar4;
    }
  }
  else {
    uVar8 = (uVar5 + 1) - iVar1;
    if (iVar1 == 0) {
      while (uVar5 < uVar4) {
        bVar9 = uVar4 == uVar5 + 1;
        uVar4 = uVar4 + 1;
        if (bVar9) goto LAB_0c5c081c;
        *(uint *)(iVar3 + 0x170) = uVar4;
      }
      *(uint *)(iVar3 + 0x170) = uVar8;
    }
    else {
      while ((uVar7 = uVar8, iVar1 + uVar4 <= uVar5 || (uVar7 = uVar4, uVar5 - uVar4 != -1))) {
        uVar4 = uVar7 + 1;
        *(uint *)(iVar3 + 0x170) = uVar4;
      }
    }
  }
LAB_0c5c081c:
  FUN_0c9c1e9c(*(undefined4 *)(iVar3 + 0x164));
  uVar5 = *(uint *)(iVar3 + 0x38);
  *(undefined4 *)(iVar3 + 0x2c) = 0x2cdbee34;
  iVar1 = *(int *)(iVar3 + 0x34);
  uVar4 = *(uint *)(iVar3 + 0x3c);
  if (uVar5 == 0xffffffff) {
    while (uVar4 != 0) {
      uVar4 = uVar4 + 1;
      *(uint *)(iVar3 + 0x3c) = uVar4;
    }
  }
  else {
    uVar8 = (uVar5 + 1) - iVar1;
    if (iVar1 == 0) {
      while (uVar5 < uVar4) {
        bVar9 = uVar4 == uVar5 + 1;
        uVar4 = uVar4 + 1;
        if (bVar9) goto LAB_0c5c0874;
        *(uint *)(iVar3 + 0x3c) = uVar4;
      }
      *(uint *)(iVar3 + 0x3c) = uVar8;
    }
    else {
      while ((uVar7 = uVar8, uVar4 + iVar1 <= uVar5 || (uVar7 = uVar4, uVar5 - uVar4 != -1))) {
        uVar4 = uVar7 + 1;
        *(uint *)(iVar3 + 0x3c) = uVar4;
      }
    }
  }
LAB_0c5c0874:
  FUN_0c9c1e9c(*(undefined4 *)(iVar3 + 0x30));
  uVar5 = *(uint *)(iVar3 + 0x24);
  *(undefined4 *)(iVar3 + 0x18) = 0x2cd77f74;
  iVar1 = *(int *)(iVar3 + 0x20);
  uVar4 = *(uint *)(iVar3 + 0x28);
  if (uVar5 == 0xffffffff) {
    while (uVar4 != 0) {
      uVar4 = uVar4 + 1;
      *(uint *)(iVar3 + 0x28) = uVar4;
    }
  }
  else {
    uVar8 = (uVar5 + 1) - iVar1;
    if (iVar1 == 0) {
      while (uVar5 < uVar4) {
        bVar9 = uVar5 + 1 == uVar4;
        uVar4 = uVar4 + 1;
        if (bVar9) goto LAB_0c5c08ca;
        *(uint *)(iVar3 + 0x28) = uVar4;
      }
      *(uint *)(iVar3 + 0x28) = uVar8;
    }
    else {
      while ((uVar7 = uVar8, iVar1 + uVar4 <= uVar5 || (uVar7 = uVar4, uVar5 - uVar4 != -1))) {
        uVar4 = uVar7 + 1;
        *(uint *)(iVar3 + 0x28) = uVar4;
      }
    }
  }
LAB_0c5c08ca:
  FUN_0c9c1e9c(*(undefined4 *)(iVar3 + 0x1c));
  uVar5 = *(uint *)(iVar3 + 0x10);
  *(undefined4 *)(iVar3 + 4) = 0x2cd77f44;
  iVar1 = *(int *)(iVar3 + 0xc);
  uVar4 = *(uint *)(iVar3 + 0x14);
  if (uVar5 == 0xffffffff) {
    while (uVar4 != 0) {
      uVar4 = uVar4 + 1;
      *(uint *)(iVar3 + 0x14) = uVar4;
    }
  }
  else {
    uVar8 = (uVar5 + 1) - iVar1;
    if (iVar1 == 0) {
      while (uVar5 < uVar4) {
        bVar9 = uVar5 + 1 == uVar4;
        uVar4 = uVar4 + 1;
        if (bVar9) goto LAB_0c5c0920;
        *(uint *)(iVar3 + 0x14) = uVar4;
      }
      *(uint *)(iVar3 + 0x14) = uVar8;
    }
    else {
      while ((uVar7 = uVar8, iVar1 + uVar4 <= uVar5 || (uVar7 = uVar4, uVar5 - uVar4 != -1))) {
        uVar4 = uVar7 + 1;
        *(uint *)(iVar3 + 0x14) = uVar4;
      }
    }
  }
LAB_0c5c0920:
  FUN_0c9c1e9c(*(undefined4 *)(iVar3 + 8));
  FUN_0c9c1eac(iVar3,0x1f0);
  iVar3 = *(int *)(param_1 + 100);
  *(undefined4 *)(param_1 + 0x28) = 0;
joined_r0x0c5c0938:
  if ((iVar3 != 0) && (*(code **)(iVar3 + 4) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c5c07bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar3 + 4))(param_1);
    return;
  }
  return;
}


