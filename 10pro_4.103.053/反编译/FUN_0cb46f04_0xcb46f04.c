// FUN_0cb46f04 @ 0xcb46f04  (thumb)

uint FUN_0cb46f04(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *unaff_r4;
  uint *unaff_r5;
  uint *unaff_r6;
  int *unaff_r8;
  uint *unaff_r9;
  uint *unaff_r10;
  int *in_r12;
  undefined4 *puVar8;
  int *in_lr;
  bool bVar9;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  byte bStack_2d;
  byte bStack_2c;
  byte bStack_2b;
  byte bStack_2a;
  byte bStack_29;
  
  iStack_34 = param_4;
  uStack_3c = param_2;
  uStack_38 = param_1;
  bStack_29 = 1;
  bStack_2a = 1;
  uStack_40 = param_3;
  puVar8 = &uStack_40;
  uVar1 = 0x92cdcb79;
LAB_0cb46f20:
  while (uVar1 == 0x82a379d9) {
    uVar4 = *(uint *)*in_r12;
    uVar7 = *(uint *)*in_lr;
    *(uint *)*unaff_r8 = (uVar7 - *unaff_r4) - uVar4;
    uVar1 = 0xc367f71e;
    uVar5 = 0x24757899;
    *unaff_r6 = uVar7;
    *unaff_r5 = uVar4;
LAB_0cb472d0:
    if (uVar7 == uVar4) {
      uVar1 = uVar5;
    }
  }
  if (uVar1 < 0x82a379da) {
    if (uVar1 == 0x43ac94af) {
      uVar1 = *(uint *)(*in_r12 + 4);
      uVar5 = *(uint *)(*in_lr + 4);
      uVar4 = *unaff_r4;
      *unaff_r6 = uVar5;
      iVar6 = uVar5 - uVar1;
      if (iVar6 != 0) {
        iVar6 = 1;
      }
      iVar3 = *unaff_r8;
      bStack_2c = (byte)iVar6;
      *unaff_r5 = uVar1;
      *(uint *)(iVar3 + 4) = (uVar5 - uVar4) - uVar1;
      uVar1 = 0x3b831daf;
      goto LAB_0cb46f20;
    }
    if (uVar1 < 0x43ac94b0) {
      if (uVar1 == 0x1c8164d9) {
        uVar4 = 0x18af0d02;
        bVar9 = (bStack_2b & 1) == 0;
        uVar1 = 0x52912bb9;
        goto LAB_0cb470c8;
      }
      if (uVar1 < 0x1c8164da) {
        if (uVar1 == 0x18af0d02) goto LAB_0cb473da;
        if (uVar1 < 0x18af0d03) {
          if (uVar1 == 0x973c17a) {
            *unaff_r4 = (uint)(*unaff_r6 < *unaff_r5);
            uVar1 = 0x8d347759;
          }
          else if (uVar1 == 0x1644378d) {
            uVar1 = *(uint *)*in_r12;
            uVar5 = *(uint *)*in_lr;
            uVar4 = *unaff_r4;
            *unaff_r6 = uVar5;
            iVar6 = uVar5 - uVar1;
            if (iVar6 != 0) {
              iVar6 = 1;
            }
            piVar2 = (int *)*unaff_r8;
            bStack_2d = (byte)iVar6;
            *unaff_r5 = uVar1;
            *piVar2 = (uVar5 - uVar4) - uVar1;
            uVar1 = 0x5c4bdd73;
          }
        }
        else if (uVar1 == 0x19243c69) {
          *unaff_r10 = 0;
          uVar1 = 0x5317ff0a;
        }
        goto LAB_0cb46f20;
      }
      if (uVar1 != 0x3b831daf) {
        if (uVar1 < 0x3b831db0) {
          if (uVar1 == 0x2396103c) {
            *unaff_r4 = (uint)(*unaff_r6 < *unaff_r5);
            uVar1 = 0xc4318b59;
          }
          else if (uVar1 == 0x24757899) goto LAB_0cb46fca;
        }
        else if (uVar1 == 0x3d8a68b5) {
          *in_lr = *in_lr + 4;
          *in_r12 = *in_r12 + 4;
          *unaff_r8 = *unaff_r8 + 4;
          *unaff_r9 = *unaff_r9 - 1;
          goto LAB_0cb46ffe;
        }
        goto LAB_0cb46f20;
      }
      uVar4 = 0xa325ae79;
      bVar9 = (bStack_2c & 1) == 0;
      uVar1 = 0x7101f46e;
    }
    else {
      if (uVar1 == 0x6f0bf8c3) {
        return *unaff_r10;
      }
      if (0x6f0bf8c3 < uVar1) {
        if (uVar1 == 0x7101f46e) {
          uVar4 = *(uint *)(*in_r12 + 8);
          uVar7 = *(uint *)(*in_lr + 8);
          *(uint *)(*unaff_r8 + 8) = (uVar7 - *unaff_r4) - uVar4;
          *unaff_r6 = uVar7;
          uVar1 = 0xc03654e8;
          uVar5 = 0xfed57feb;
          *unaff_r5 = uVar4;
          goto LAB_0cb472d0;
        }
        if (uVar1 == 0x805e1f9a) {
          uVar1 = 0x1644378d;
        }
        else if (uVar1 == 0x6f6a80d1) {
          *(undefined4 *)((int)puVar8 + -0x10) = uStack_38;
          *(undefined4 *)((int)puVar8 + -0x18) = uStack_3c;
          *(undefined4 *)((int)puVar8 + -0x20) = uStack_40;
          *(int *)((int)puVar8 + -8) = iStack_34;
          *(undefined4 *)((int)puVar8 + -0x28) = 0;
          puVar8 = (undefined4 *)((int)puVar8 + -0x28);
          uVar1 = 0xb5951abc;
        }
        goto LAB_0cb46f20;
      }
      if (uVar1 != 0x5c4bdd73) {
        if (uVar1 < 0x5c4bdd74) {
          if (uVar1 == 0x52912bb9) {
LAB_0cb4739e:
            uVar1 = 0xddaeb0c6;
          }
          else if (uVar1 == 0x5317ff0a) {
LAB_0cb4702a:
            uVar1 = 0x6f0bf8c3;
          }
        }
        else if (uVar1 == 0x691bc211) {
LAB_0cb47038:
          uVar1 = 0xed2faf5e;
        }
        goto LAB_0cb46f20;
      }
      uVar4 = 0x691bc211;
      bVar9 = (bStack_2d & 1) == 0;
      uVar1 = 0x3d8a68b5;
    }
  }
  else {
    if (uVar1 == 0xc367f71e) {
LAB_0cb473ec:
      uVar1 = 0x2396103c;
      goto LAB_0cb46f20;
    }
    if (uVar1 < 0xc367f71f) {
      if (uVar1 == 0xa5be2626) {
        *unaff_r10 = 0;
LAB_0cb473da:
        uVar1 = 0x19243c69;
        goto LAB_0cb46f20;
      }
      if (0xa5be2626 < uVar1) {
        if (uVar1 == 0xb5951abc) {
          unaff_r10 = (uint *)((int)puVar8 + -8);
          unaff_r8 = (int *)((int)puVar8 + -0x10);
          in_lr = (int *)((int)puVar8 + -0x18);
          in_r12 = (int *)((int)puVar8 + -0x20);
          unaff_r9 = (uint *)((int)puVar8 + -0x28);
          unaff_r6 = (uint *)((int)puVar8 + -0x30);
          *(undefined4 *)((int)puVar8 + -0x10) = uStack_38;
          *(undefined4 *)((int)puVar8 + -0x18) = uStack_3c;
          unaff_r5 = (uint *)((int)puVar8 + -0x38);
          *(undefined4 *)((int)puVar8 + -0x20) = uStack_40;
          unaff_r4 = (uint *)((int)puVar8 + -0x40);
          *(int *)((int)puVar8 + -0x28) = iStack_34;
          *(undefined4 *)((int)puVar8 + -0x40) = 0;
          iVar6 = iStack_34;
          if (0 < iStack_34) {
            iVar6 = 0;
          }
          bStack_2b = (byte)iVar6;
          if (iStack_34 < 1) {
            bStack_2b = 1;
          }
          puVar8 = (undefined4 *)((int)puVar8 + -0x40);
          uVar1 = 0x1c8164d9;
        }
        else if (uVar1 < 0xb5951abd) {
          if (uVar1 == 0xab1077ce) {
            *unaff_r10 = *unaff_r4;
            goto LAB_0cb4702a;
          }
          if (uVar1 == 0xad043c58) {
            uVar5 = *(uint *)(*in_lr + 4);
            uVar4 = *unaff_r4;
            uVar1 = *(uint *)(*in_r12 + 4);
            *unaff_r6 = uVar5;
            iVar6 = *unaff_r8;
            *unaff_r5 = uVar1;
            *(uint *)(iVar6 + 4) = (uVar5 - uVar4) - uVar1;
LAB_0cb46fca:
            uVar1 = 0x43ac94af;
          }
        }
        else if (uVar1 == 0xc03654e8) {
          *unaff_r4 = (uint)(*unaff_r6 < *unaff_r5);
          uVar1 = 0xfed57feb;
        }
        goto LAB_0cb46f20;
      }
      if (uVar1 == 0x97d07aaa) {
        uVar1 = 0x3d8a68b5;
        goto LAB_0cb46f20;
      }
      if (0x97d07aaa < uVar1) {
        if (uVar1 == 0xa325ae79) {
          *unaff_r4 = (uint)(*unaff_r6 < *unaff_r5);
          uVar1 = 0x7101f46e;
        }
        goto LAB_0cb46f20;
      }
      if (uVar1 == 0x8d347759) {
        *in_lr = *in_lr + 0x10;
        *in_r12 = *in_r12 + 0x10;
        *unaff_r8 = *unaff_r8 + 0x10;
        *unaff_r9 = *unaff_r9 - 4;
        goto LAB_0cb4739e;
      }
      if (uVar1 != 0x92cdcb79) goto LAB_0cb46f20;
      bVar9 = ((bStack_29 | bStack_2a) & 1) == 0;
      uVar4 = 0xb5951abc;
      uVar1 = 0x6f6a80d1;
    }
    else {
      if (uVar1 == 0xe94f5ac0) {
LAB_0cb46ffe:
        uVar1 = 0xe9017463;
        goto LAB_0cb46f20;
      }
      if (0xe94f5ac0 < uVar1) {
        if (uVar1 == 0xed2faf5e) {
          *unaff_r4 = (uint)(*unaff_r6 < *unaff_r5);
          uVar1 = 0x97d07aaa;
        }
        else {
          if (uVar1 == 0xfed57feb) {
            uVar4 = *(uint *)(*in_r12 + 0xc);
            uVar7 = *(uint *)(*in_lr + 0xc);
            *(uint *)(*unaff_r8 + 0xc) = (uVar7 - *unaff_r4) - uVar4;
            *unaff_r6 = uVar7;
            uVar1 = 0x973c17a;
            uVar5 = 0x8d347759;
            *unaff_r5 = uVar4;
            goto LAB_0cb472d0;
          }
          if (uVar1 == 0xeac5e14e) {
            *unaff_r4 = (uint)(*unaff_r6 < *unaff_r5);
            goto LAB_0cb47038;
          }
        }
        goto LAB_0cb46f20;
      }
      if (uVar1 == 0xdfbfb45a) {
        *unaff_r4 = (uint)(*unaff_r6 < *unaff_r5);
        goto LAB_0cb473ec;
      }
      if (0xdfbfb45a < uVar1) {
        if (uVar1 == 0xe9017463) {
          if (*unaff_r9 == 0) {
            uVar1 = 0xab1077ce;
          }
          else {
            uVar1 = 0x805e1f9a;
          }
        }
        goto LAB_0cb46f20;
      }
      if (uVar1 == 0xc4318b59) {
        uVar1 = 0x24757899;
        goto LAB_0cb46f20;
      }
      if (uVar1 != 0xddaeb0c6) goto LAB_0cb46f20;
      uVar4 = 0x82a379d9;
      bVar9 = (*unaff_r9 & 0xfffffffc) == 0;
      uVar1 = 0xe94f5ac0;
    }
  }
LAB_0cb470c8:
  if (!bVar9) {
    uVar1 = uVar4;
  }
  goto LAB_0cb46f20;
}


