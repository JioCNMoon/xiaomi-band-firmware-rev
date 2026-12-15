// FUN_0c5c062c @ 0xc5c062c  (thumb)

void FUN_0c5c062c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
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
  undefined4 *apuStack_24 [2];
  undefined4 uStack_4;
  
  iVar5 = *(int *)(param_1 + 0x28);
  if (iVar5 == 0) {
    uStack_4 = 0x2cc397c8;
    iVar5 = FUN_0ca4efc4();
    if (iVar5 != 0) {
      apuStack_24[0] = &uStack_4;
      FUN_0c9fbb04(3,0,0x2cc39978,apuStack_24);
    }
    return;
  }
  if (param_2 == 0) {
    iVar1 = *(int *)(iVar5 + 0x168);
    uVar3 = *(uint *)(iVar5 + 0x16c);
    iVar2 = *(int *)(iVar5 + 0x170);
    if (uVar3 < (uint)(iVar2 + iVar1)) {
      if (uVar3 - iVar2 != -1) {
        iVar2 = (uVar3 + 1) - iVar2;
        goto LAB_0c5c096c;
      }
    }
    else if (uVar3 == 0xffffffff) {
      if (iVar2 != 0) {
        iVar2 = -iVar2;
        goto LAB_0c5c096c;
      }
    }
    else {
      *(uint *)(iVar5 + 0x170) = (uVar3 + 1) - iVar1;
      if (iVar1 != 0) {
        iVar6 = *(int *)(param_1 + 0x28);
        iVar1 = *(int *)(iVar6 + 0x170);
        iVar2 = *(int *)(iVar6 + 0x168);
        uVar3 = *(uint *)(iVar6 + 0x16c);
        iVar5 = uVar3 + 1;
        if (uVar3 < (uint)(iVar1 + iVar2)) {
          iVar2 = iVar5 - iVar1;
        }
        else {
          if (uVar3 != 0xffffffff) {
            iVar5 = iVar5 - iVar2;
          }
          else {
            iVar2 = -iVar1;
          }
          if (uVar3 != 0xffffffff) {
            *(int *)(iVar6 + 0x170) = iVar5;
          }
        }
LAB_0c5c096c:
        FUN_0ca4ef40(4,0,0x2cc399c8,0x2cc397c8,iVar2);
LAB_0c5c097a:
        iVar5 = *(int *)(param_1 + 0x28);
        uVar4 = *(uint *)(iVar5 + 0x170);
        uVar3 = *(uint *)(iVar5 + 0x168);
        uVar8 = *(uint *)(iVar5 + 0x16c);
        if (uVar8 < uVar4 + uVar3) {
          if (uVar8 - uVar4 == -1) goto LAB_0c5c068e;
LAB_0c5c0a1e:
          iVar5 = *(int *)(iVar5 + 0x164);
LAB_0c5c0a22:
          iVar5 = iVar5 + (uVar4 - uVar3 * (uVar4 / uVar3)) * 0x20;
        }
        else {
          if (uVar8 == 0xffffffff) {
            if (uVar4 != 0) goto LAB_0c5c0a1e;
            goto LAB_0c5c068e;
          }
          *(uint *)(iVar5 + 0x170) = (uVar8 + 1) - uVar3;
          if (uVar3 == 0) goto LAB_0c5c068e;
          iVar5 = *(int *)(param_1 + 0x28);
          uVar4 = *(uint *)(iVar5 + 0x170);
          uVar3 = *(uint *)(iVar5 + 0x168);
          uVar8 = *(uint *)(iVar5 + 0x16c);
          if (uVar8 < uVar4 + uVar3) {
            uVar8 = uVar8 - uVar4;
          }
          else if (uVar8 == 0xffffffff) {
            uVar8 = ~uVar4;
          }
          else {
            uVar4 = (uVar8 + 1) - uVar3;
            uVar8 = uVar8 + (uVar3 - (uVar8 + 1));
            *(uint *)(iVar5 + 0x170) = uVar4;
          }
          iVar5 = *(int *)(iVar5 + 0x164);
          if (uVar8 != 0xffffffff) goto LAB_0c5c0a22;
        }
        FUN_0c5c0534(param_1,iVar5);
        iVar5 = *(int *)(param_1 + 0x28);
        iVar2 = *(int *)(iVar5 + 0x170);
        iVar1 = *(int *)(iVar5 + 0x168);
        uVar4 = *(uint *)(iVar5 + 0x16c);
        uVar3 = iVar2 + iVar1;
        if ((uVar3 <= uVar4) && (uVar4 != 0xffffffff)) {
          uVar3 = uVar4 + 1;
          iVar2 = uVar3 - iVar1;
          *(int *)(iVar5 + 0x170) = iVar2;
        }
        if (uVar4 - iVar2 != -1) {
          if ((uVar3 <= uVar4) && (uVar4 != 0xffffffff)) {
            iVar2 = (uVar4 + 1) - iVar1;
          }
          *(int *)(iVar5 + 0x170) = iVar2 + 1;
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
    iVar5 = iStack_c4 +
            ((((iStack_c4 << 5 | uStack_c8 >> 0x1b) - iStack_c4) -
             (uint)(uStack_c8 * 0x20 < uStack_c8)) * 0x200 | uStack_c8 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_c8 * 0x3e00,uStack_c8);
    uVar3 = iStack_c0 / 1000;
    iStack_b8 = uStack_c8 * 1000000 + uVar3;
    iStack_b4 = iStack_c4 +
                (((iVar5 * 0x40 | uStack_c8 * 0x3e01 >> 0x1a) - iVar5) -
                (uint)(uStack_c8 * 0xf8040 < uStack_c8 * 0x3e01)) +
                (uint)CARRY4(uStack_c8 * 999999,uStack_c8) +
                ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_c8 * 1000000,uVar3);
    FUN_0c287554(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xf8),&iStack_b8,uRam2cdbc290);
    FUN_0ca4ef40(6,0,0x2cc399a4,0x2cc397c8);
    iVar5 = *(int *)(param_1 + 0x28);
  }
  FUN_0c2874e0(*(undefined4 *)(iVar5 + 0xf4));
  FUN_0c2874e0(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xf8));
  FUN_0c2874e0(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xfc));
  FUN_0c54f0fc(param_1,0x2cdbc2dc,0);
  FUN_0c54f3e8(param_1,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xf0));
  FUN_0cad3e22(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x100));
  iVar5 = *(int *)(param_1 + 0x28);
  iVar2 = *(int *)(iVar5 + 0x174);
  if (iVar2 != 0) {
    if (*(char *)(iVar2 + 0x144) != '\0') {
      iVar5 = FUN_0ca2a488(iVar2 + 0x44);
      if (iVar5 != 0) {
        FUN_0ca4ef40(3,0,0x2cc399fc,0x2cc397c8,iVar2 + 0x44);
      }
      *(undefined1 *)(iVar2 + 0x144) = 0;
      *(undefined4 *)(iVar2 + 0x148) = 0;
    }
    iVar5 = *(int *)(iVar2 + 4);
    if (iVar5 != 0) {
      *(int *)(iVar2 + 8) = iVar5;
      FUN_0c9c1eac(iVar5,*(int *)(iVar2 + 0xc) - iVar5);
    }
    FUN_0c9c1eac(iVar2,0x150);
    *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x174) = 0;
    iVar5 = *(int *)(param_1 + 0x28);
    if (iVar5 == 0) {
      iVar5 = *(int *)(param_1 + 100);
      *(undefined4 *)(param_1 + 0x28) = 0;
      goto joined_r0x0c5c0938;
    }
  }
  uVar4 = *(uint *)(iVar5 + 0x16c);
  *(undefined4 *)(iVar5 + 0x160) = 0x2cdbee64;
  iVar2 = *(int *)(iVar5 + 0x168);
  uVar3 = *(uint *)(iVar5 + 0x170);
  if (uVar4 == 0xffffffff) {
    while (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      *(uint *)(iVar5 + 0x170) = uVar3;
    }
  }
  else {
    uVar8 = (uVar4 + 1) - iVar2;
    if (iVar2 == 0) {
      while (uVar4 < uVar3) {
        bVar9 = uVar3 == uVar4 + 1;
        uVar3 = uVar3 + 1;
        if (bVar9) goto LAB_0c5c081c;
        *(uint *)(iVar5 + 0x170) = uVar3;
      }
      *(uint *)(iVar5 + 0x170) = uVar8;
    }
    else {
      while ((uVar7 = uVar8, iVar2 + uVar3 <= uVar4 || (uVar7 = uVar3, uVar4 - uVar3 != -1))) {
        uVar3 = uVar7 + 1;
        *(uint *)(iVar5 + 0x170) = uVar3;
      }
    }
  }
LAB_0c5c081c:
  FUN_0c9c1e9c(*(undefined4 *)(iVar5 + 0x164));
  uVar4 = *(uint *)(iVar5 + 0x38);
  *(undefined4 *)(iVar5 + 0x2c) = 0x2cdbee34;
  iVar2 = *(int *)(iVar5 + 0x34);
  uVar3 = *(uint *)(iVar5 + 0x3c);
  if (uVar4 == 0xffffffff) {
    while (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      *(uint *)(iVar5 + 0x3c) = uVar3;
    }
  }
  else {
    uVar8 = (uVar4 + 1) - iVar2;
    if (iVar2 == 0) {
      while (uVar4 < uVar3) {
        bVar9 = uVar3 == uVar4 + 1;
        uVar3 = uVar3 + 1;
        if (bVar9) goto LAB_0c5c0874;
        *(uint *)(iVar5 + 0x3c) = uVar3;
      }
      *(uint *)(iVar5 + 0x3c) = uVar8;
    }
    else {
      while ((uVar7 = uVar8, uVar3 + iVar2 <= uVar4 || (uVar7 = uVar3, uVar4 - uVar3 != -1))) {
        uVar3 = uVar7 + 1;
        *(uint *)(iVar5 + 0x3c) = uVar3;
      }
    }
  }
LAB_0c5c0874:
  FUN_0c9c1e9c(*(undefined4 *)(iVar5 + 0x30));
  uVar4 = *(uint *)(iVar5 + 0x24);
  *(undefined4 *)(iVar5 + 0x18) = 0x2cd77f74;
  iVar2 = *(int *)(iVar5 + 0x20);
  uVar3 = *(uint *)(iVar5 + 0x28);
  if (uVar4 == 0xffffffff) {
    while (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      *(uint *)(iVar5 + 0x28) = uVar3;
    }
  }
  else {
    uVar8 = (uVar4 + 1) - iVar2;
    if (iVar2 == 0) {
      while (uVar4 < uVar3) {
        bVar9 = uVar4 + 1 == uVar3;
        uVar3 = uVar3 + 1;
        if (bVar9) goto LAB_0c5c08ca;
        *(uint *)(iVar5 + 0x28) = uVar3;
      }
      *(uint *)(iVar5 + 0x28) = uVar8;
    }
    else {
      while ((uVar7 = uVar8, iVar2 + uVar3 <= uVar4 || (uVar7 = uVar3, uVar4 - uVar3 != -1))) {
        uVar3 = uVar7 + 1;
        *(uint *)(iVar5 + 0x28) = uVar3;
      }
    }
  }
LAB_0c5c08ca:
  FUN_0c9c1e9c(*(undefined4 *)(iVar5 + 0x1c));
  uVar4 = *(uint *)(iVar5 + 0x10);
  *(undefined4 *)(iVar5 + 4) = 0x2cd77f44;
  iVar2 = *(int *)(iVar5 + 0xc);
  uVar3 = *(uint *)(iVar5 + 0x14);
  if (uVar4 == 0xffffffff) {
    while (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      *(uint *)(iVar5 + 0x14) = uVar3;
    }
  }
  else {
    uVar8 = (uVar4 + 1) - iVar2;
    if (iVar2 == 0) {
      while (uVar4 < uVar3) {
        bVar9 = uVar4 + 1 == uVar3;
        uVar3 = uVar3 + 1;
        if (bVar9) goto LAB_0c5c0920;
        *(uint *)(iVar5 + 0x14) = uVar3;
      }
      *(uint *)(iVar5 + 0x14) = uVar8;
    }
    else {
      while ((uVar7 = uVar8, iVar2 + uVar3 <= uVar4 || (uVar7 = uVar3, uVar4 - uVar3 != -1))) {
        uVar3 = uVar7 + 1;
        *(uint *)(iVar5 + 0x14) = uVar3;
      }
    }
  }
LAB_0c5c0920:
  FUN_0c9c1e9c(*(undefined4 *)(iVar5 + 8));
  FUN_0c9c1eac(iVar5,0x1f0);
  iVar5 = *(int *)(param_1 + 100);
  *(undefined4 *)(param_1 + 0x28) = 0;
joined_r0x0c5c0938:
  if ((iVar5 != 0) && (*(code **)(iVar5 + 4) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c5c07bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar5 + 4))(param_1);
    return;
  }
  return;
}


