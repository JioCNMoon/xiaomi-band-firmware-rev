// FUN_0c701a24 @ 0xc701a24  (thumb)

undefined4 FUN_0c701a24(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  int iVar4;
  uint in_r12;
  uint in_lr;
  undefined1 in_ZR;
  undefined1 in_CY;
  
code_r0x0c701a24:
  if ((bool)in_CY && !(bool)in_ZR) {
    if (param_4 != 0x3c4548b1) goto LAB_0c701a0e;
    goto LAB_0c701a42;
  }
  if (param_4 == 0x23f592) {
    iVar4 = *unaff_r8;
    iVar3 = FUN_0c701810(*(undefined4 *)(*(int *)*unaff_r6 + iVar4 * 4));
    *unaff_r5 = iVar3 + iVar4 * 0x20;
    param_4 = 0xcc2035ba;
    goto LAB_0c7019fe;
  }
  if (param_4 != 0x76a785f) goto LAB_0c701a0e;
LAB_0c701a36:
  param_4 = 0xb17ccce5;
LAB_0c7019fe:
  do {
    param_2 = 0xf06b503e;
    param_1 = 0xea440d23;
    in_r12 = 0x4f75355d;
    in_lr = 0x9d5ba907;
    unaff_r10 = 0x7cc2c079;
LAB_0c701a0e:
    if (param_4 != 0xb14a922c) {
      if (0xb14a922c < param_4) {
        if (param_4 == 0xdedf7780) {
          *unaff_r5 = 0;
        }
        else {
          if (0xdedf7780 < param_4) {
            if (param_4 == 0xef815343) break;
            if (param_4 == param_2) {
              iVar3 = *(int *)(unaff_r4 + 4);
              *(int *)((int)register0x00000054 + -8) = unaff_r4;
              *(int *)((int)register0x00000054 + -0x10) = iVar3 + -1;
              param_4 = 0x4f75355d;
              register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
              goto LAB_0c7019fe;
            }
            if (param_4 == param_1) {
              *(int *)(unaff_r7 + 4) = *unaff_r5;
              param_4 = unaff_r9;
              goto LAB_0c7019fe;
            }
            goto LAB_0c701a0e;
          }
          if (param_4 == unaff_r9) {
            return *(undefined4 *)(unaff_r7 + 4);
          }
          if (unaff_r9 <= param_4 && param_4 != unaff_r9) {
            if (param_4 == 0xd71634c2) {
              bVar1 = *(byte *)(unaff_r7 + 1);
              uVar2 = 0x9d5ba907;
              param_4 = 0x76a785f;
LAB_0c701abc:
              if ((bVar1 & 1) == 0) {
                param_4 = uVar2;
              }
              goto LAB_0c7019fe;
            }
            goto LAB_0c701a0e;
          }
          if (param_4 == 0xb17ccce5) {
            iVar3 = FUN_0c70187c(*unaff_r6);
            *unaff_r5 = iVar3;
            param_4 = 0x9f1f67e8;
            goto LAB_0c7019fe;
          }
          uVar2 = 0xcc2035ba;
LAB_0c701a60:
          if (param_4 != uVar2) goto LAB_0c701a0e;
        }
        param_4 = 0x8f347551;
        goto LAB_0c7019fe;
      }
      if (param_4 == in_r12) {
        unaff_r5 = (int *)((int)register0x00000054 + -8);
        unaff_r6 = (undefined4 *)((int)register0x00000054 + -0x10);
        unaff_r8 = (int *)((int)register0x00000054 + -0x18);
        iVar3 = *(int *)(unaff_r4 + 4);
        *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
        *(int *)((int)register0x00000054 + -0x18) = iVar3 + -1;
        *(byte *)(unaff_r7 + 1) = (byte)((uint)(*(int *)(unaff_r4 + 0x10) << 0x1d) >> 0x1f);
        param_4 = 0xd71634c2;
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
        goto LAB_0c7019fe;
      }
      if (param_4 <= in_r12) {
        in_CY = 0x2eca7b34 < param_4;
        in_ZR = param_4 == 0x2eca7b35;
        if ((bool)in_ZR) {
          uVar2 = 0xf06b503e;
          bVar1 = *(byte *)(unaff_r7 + 3) | *(byte *)(unaff_r7 + 2);
          param_4 = 0x4f75355d;
          goto LAB_0c701abc;
        }
        goto code_r0x0c701a24;
      }
      if (param_4 == in_lr) {
        iVar3 = FUN_0c7019dc(*unaff_r6);
        param_4 = 0x3c4548b1;
        if (iVar3 != 0) {
          param_4 = 0xdedf7780;
        }
        goto LAB_0c7019fe;
      }
      if (in_lr <= param_4 && param_4 != in_lr) {
        uVar2 = 0x9f1f67e8;
        goto LAB_0c701a60;
      }
      if (param_4 == unaff_r10) {
        iVar3 = FUN_0c70187c(*unaff_r6);
        *unaff_r5 = iVar3;
        goto LAB_0c701a36;
      }
      if (param_4 == 0x8f347551) break;
      goto LAB_0c701a0e;
    }
    iVar4 = *unaff_r8;
    iVar3 = FUN_0c701810(*(undefined4 *)(*(int *)*unaff_r6 + iVar4 * 4));
    *unaff_r5 = iVar3 + iVar4 * 0x20;
LAB_0c701a42:
    param_4 = 0x23f592;
  } while( true );
  param_4 = 0xea440d23;
  goto LAB_0c7019fe;
}


