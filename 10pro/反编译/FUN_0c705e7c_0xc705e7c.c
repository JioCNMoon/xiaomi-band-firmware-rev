// FUN_0c705e7c @ 0xc705e7c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c705e7c(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  uint *unaff_r4;
  uint *unaff_r5;
  uint *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  uint *unaff_r9;
  uint *unaff_r10;
  int *in_r12;
  int *in_lr;
  bool bVar8;
  
code_r0x0c705e7c:
  if (param_4 == param_2) {
    param_1 = param_3;
  }
LAB_0c705acc:
  if (param_1 == 0x82a379d9) goto LAB_0c705e5c;
  if (param_1 < 0x82a379da) {
    if (param_1 == 0x43ac94af) {
      uVar1 = *(uint *)(*in_r12 + 4);
      uVar6 = *(uint *)(*in_lr + 4);
      uVar4 = *unaff_r4;
      *unaff_r6 = uVar6;
      iVar7 = uVar6 - uVar1;
      if (iVar7 != 0) {
        iVar7 = 1;
      }
      iVar3 = *unaff_r8;
      *(char *)(unaff_r7 + 5) = (char)iVar7;
      *unaff_r5 = uVar1;
      *(uint *)(iVar3 + 4) = (uVar6 - uVar4) - uVar1;
      param_1 = 0x3b831daf;
      goto LAB_0c705acc;
    }
    if (param_1 < 0x43ac94b0) {
      if (param_1 == 0x1c8164d9) {
        uVar1 = 0x18af0d02;
        bVar8 = (*(byte *)((int)unaff_r7 + 0x15) & 1) == 0;
        param_1 = 0x52912bb9;
        goto LAB_0c705c74;
      }
      if (param_1 < 0x1c8164da) {
        if (param_1 == 0x18af0d02) goto LAB_0c705f86;
        if (param_1 < 0x18af0d03) {
          if (param_1 == 0x973c17a) {
            *unaff_r4 = (uint)(*unaff_r6 < *unaff_r5);
            param_1 = 0x8d347759;
          }
          else if (param_1 == 0x1644378d) {
            uVar1 = *(uint *)*in_r12;
            uVar6 = *(uint *)*in_lr;
            uVar4 = *unaff_r4;
            *unaff_r6 = uVar6;
            iVar7 = uVar6 - uVar1;
            if (iVar7 != 0) {
              iVar7 = 1;
            }
            piVar2 = (int *)*unaff_r8;
            *(char *)((int)unaff_r7 + 0x13) = (char)iVar7;
            *unaff_r5 = uVar1;
            *piVar2 = (uVar6 - uVar4) - uVar1;
            param_1 = 0x5c4bdd73;
          }
        }
        else if (param_1 == 0x19243c69) {
          *unaff_r10 = 0;
          param_1 = 0x5317ff0a;
        }
        goto LAB_0c705acc;
      }
      if (param_1 != 0x3b831daf) {
        if (param_1 < 0x3b831db0) {
          if (param_1 == 0x2396103c) {
            *unaff_r4 = (uint)(*unaff_r6 < *unaff_r5);
            param_1 = 0xc4318b59;
          }
          else if (param_1 == 0x24757899) goto LAB_0c705b76;
        }
        else if (param_1 == 0x3d8a68b5) {
          *in_lr = *in_lr + 4;
          *in_r12 = *in_r12 + 4;
          *unaff_r8 = *unaff_r8 + 4;
          *unaff_r9 = *unaff_r9 - 1;
          goto LAB_0c705baa;
        }
        goto LAB_0c705acc;
      }
      uVar1 = 0xa325ae79;
      bVar8 = (*(byte *)(unaff_r7 + 5) & 1) == 0;
      param_1 = 0x7101f46e;
    }
    else {
      if (param_1 == 0x6f0bf8c3) {
        return *unaff_r10;
      }
      if (0x6f0bf8c3 < param_1) {
        if (param_1 == 0x7101f46e) {
          param_2 = *(uint *)(*in_r12 + 8);
          param_4 = *(uint *)(*in_lr + 8);
          *(uint *)(*unaff_r8 + 8) = (param_4 - *unaff_r4) - param_2;
          *unaff_r6 = param_4;
          param_1 = 0xc03654e8;
          param_3 = 0xfed57feb;
          *unaff_r5 = param_2;
          goto code_r0x0c705e7c;
        }
        if (param_1 == 0x805e1f9a) {
          param_1 = 0x1644378d;
        }
        else if (param_1 == FUN_0c705da6) {
          *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r7[2];
          *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r7[1];
          *(undefined4 *)((int)register0x00000054 + -0x20) = *unaff_r7;
          *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7[3];
          *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
          register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
          param_1 = 0xb5951abc;
        }
        goto LAB_0c705acc;
      }
      if (param_1 != 0x5c4bdd73) {
        if (param_1 < 0x5c4bdd74) {
          if (param_1 == 0x52912bb9) {
LAB_0c705f4a:
            param_1 = 0xddaeb0c6;
          }
          else if (param_1 == 0x5317ff0a) {
LAB_0c705bd6:
            param_1 = 0x6f0bf8c3;
          }
        }
        else if (param_1 == 0x691bc211) goto LAB_0c705be4;
        goto LAB_0c705acc;
      }
      uVar1 = 0x691bc211;
      bVar8 = (*(byte *)((int)unaff_r7 + 0x13) & 1) == 0;
      param_1 = 0x3d8a68b5;
    }
  }
  else {
    if (param_1 == 0xc367f71e) {
LAB_0c705f98:
      param_1 = 0x2396103c;
      goto LAB_0c705acc;
    }
    if (param_1 < 0xc367f71f) {
      if (param_1 == FUN_0c705da6) {
        *unaff_r10 = 0;
LAB_0c705f86:
        param_1 = 0x19243c69;
        goto LAB_0c705acc;
      }
      if (FUN_0c705da6 <= param_1 && param_1 != FUN_0c705da6) {
        if (param_1 == 0xb5951abc) {
          unaff_r10 = (uint *)((int)register0x00000054 + -8);
          unaff_r8 = (int *)((int)register0x00000054 + -0x10);
          in_lr = (int *)((int)register0x00000054 + -0x18);
          in_r12 = (int *)((int)register0x00000054 + -0x20);
          unaff_r9 = (uint *)((int)register0x00000054 + -0x28);
          unaff_r6 = (uint *)((int)register0x00000054 + -0x30);
          *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r7[2];
          *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r7[1];
          unaff_r5 = (uint *)((int)register0x00000054 + -0x38);
          *(undefined4 *)((int)register0x00000054 + -0x20) = *unaff_r7;
          unaff_r4 = (uint *)((int)register0x00000054 + -0x40);
          *(undefined4 *)((int)register0x00000054 + -0x28) = unaff_r7[3];
          *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
          iVar3 = unaff_r7[3];
          iVar7 = iVar3;
          if (0 < iVar3) {
            iVar7 = 0;
          }
          uVar5 = (undefined1)iVar7;
          if (iVar3 < 1) {
            uVar5 = 1;
          }
          *(undefined1 *)((int)unaff_r7 + 0x15) = uVar5;
          register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x40);
          param_1 = 0x1c8164d9;
        }
        else if (param_1 < 0xb5951abd) {
          if (param_1 == 0xab1077ce) {
            *unaff_r10 = *unaff_r4;
            goto LAB_0c705bd6;
          }
          if (param_1 == 0xad043c58) {
            uVar6 = *(uint *)(*in_lr + 4);
            uVar4 = *unaff_r4;
            uVar1 = *(uint *)(*in_r12 + 4);
            *unaff_r6 = uVar6;
            iVar7 = *unaff_r8;
            *unaff_r5 = uVar1;
            *(uint *)(iVar7 + 4) = (uVar6 - uVar4) - uVar1;
LAB_0c705b76:
            param_1 = 0x43ac94af;
          }
        }
        else if (param_1 == 0xc03654e8) {
          *unaff_r4 = (uint)(*unaff_r6 < *unaff_r5);
          param_1 = 0xfed57feb;
        }
        goto LAB_0c705acc;
      }
      if (param_1 == 0x97d07aaa) {
        param_1 = 0x3d8a68b5;
        goto LAB_0c705acc;
      }
      if (0x97d07aaa < param_1) {
        if (param_1 == 0xa325ae79) {
          *unaff_r4 = (uint)(*unaff_r6 < *unaff_r5);
          param_1 = 0x7101f46e;
        }
        goto LAB_0c705acc;
      }
      if (param_1 == 0x8d347759) {
        *in_lr = *in_lr + 0x10;
        *in_r12 = *in_r12 + 0x10;
        *unaff_r8 = *unaff_r8 + 0x10;
        *unaff_r9 = *unaff_r9 - 4;
        goto LAB_0c705f4a;
      }
      if (param_1 != FUN_0c705da6 + 0xed0fa553) goto LAB_0c705acc;
      bVar8 = ((*(byte *)((int)unaff_r7 + 0x17) | *(byte *)((int)unaff_r7 + 0x16)) & 1) == 0;
      uVar1 = 0xb5951abc;
      param_1 = FUN_0c705da6;
    }
    else {
      if (param_1 == 0xe94f5ac0) {
LAB_0c705baa:
        param_1 = 0xe9017463;
        goto LAB_0c705acc;
      }
      if (0xe94f5ac0 < param_1) {
        if (param_1 == 0xed2faf5e) {
          *unaff_r4 = (uint)(*unaff_r6 < *unaff_r5);
          param_1 = 0x97d07aaa;
        }
        else {
          if (param_1 == 0xfed57feb) {
            param_2 = *(uint *)(*in_r12 + 0xc);
            param_4 = *(uint *)(*in_lr + 0xc);
            *(uint *)(*unaff_r8 + 0xc) = (param_4 - *unaff_r4) - param_2;
            *unaff_r6 = param_4;
            param_1 = 0x973c17a;
            param_3 = 0x8d347759;
            *unaff_r5 = param_2;
            goto code_r0x0c705e7c;
          }
          if (param_1 == 0xeac5e14e) {
            *unaff_r4 = (uint)(*unaff_r6 < *unaff_r5);
LAB_0c705be4:
            param_1 = 0xed2faf5e;
          }
        }
        goto LAB_0c705acc;
      }
      if (param_1 == 0xdfbfb45a) {
        *unaff_r4 = (uint)(*unaff_r6 < *unaff_r5);
        goto LAB_0c705f98;
      }
      if (0xdfbfb45a < param_1) {
        if (param_1 == 0xe9017463) {
          if (*unaff_r9 == 0) {
            param_1 = 0xab1077ce;
          }
          else {
            param_1 = 0x805e1f9a;
          }
        }
        goto LAB_0c705acc;
      }
      if (param_1 == 0xc4318b59) {
        param_1 = 0x24757899;
        goto LAB_0c705acc;
      }
      if (param_1 != 0xddaeb0c6) goto LAB_0c705acc;
      uVar1 = 0x82a379d9;
      bVar8 = (*unaff_r9 & 0xfffffffc) == 0;
      param_1 = 0xe94f5ac0;
    }
  }
LAB_0c705c74:
  if (!bVar8) {
    param_1 = uVar1;
  }
  goto LAB_0c705acc;
LAB_0c705e5c:
  param_2 = *(uint *)*in_r12;
  param_4 = *(uint *)*in_lr;
  *(uint *)*unaff_r8 = (param_4 - *unaff_r4) - param_2;
  param_1 = 0xc367f71e;
  param_3 = 0x24757899;
  *unaff_r6 = param_4;
  *unaff_r5 = param_2;
  goto code_r0x0c705e7c;
}


