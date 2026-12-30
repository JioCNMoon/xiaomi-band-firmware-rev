// FUN_0c7019ea @ 0xc7019ea  (thumb)

int FUN_0c7019ea(int param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *unaff_r5;
  undefined4 *unaff_r6;
  int *unaff_r8;
  int iVar5;
  undefined1 *puVar6;
  undefined1 uStack_30;
  byte bStack_2f;
  byte bStack_2e;
  byte bStack_2d;
  int iStack_2c;
  
  bStack_2d = param_4;
  bStack_2e = param_4;
  puVar6 = &uStack_30;
  uVar4 = 0x2eca7b35;
LAB_0c701a0e:
  do {
    while (uVar4 == 0xb14a922c) {
      iVar5 = *unaff_r8;
      iVar3 = FUN_0c701810(*(undefined4 *)(*(int *)*unaff_r6 + iVar5 * 4));
      *unaff_r5 = iVar3 + iVar5 * 0x20;
LAB_0c701a42:
      uVar4 = 0x23f592;
    }
    if (0xb14a922c < uVar4) {
      if (uVar4 == 0xdedf7780) {
        *unaff_r5 = 0;
      }
      else {
        if (0xdedf7780 < uVar4) {
          if (uVar4 == 0xef815343) {
LAB_0c701a58:
            uVar4 = 0xea440d23;
          }
          else if (uVar4 == 0xf06b503e) {
            iVar3 = *(int *)(param_1 + 4);
            *(int *)(puVar6 + -8) = param_1;
            *(int *)(puVar6 + -0x10) = iVar3 + -1;
            puVar6 = puVar6 + -0x10;
            uVar4 = 0x4f75355d;
          }
          else if (uVar4 == 0xea440d23) {
            iStack_2c = *unaff_r5;
            uVar4 = 0xcdd816f1;
          }
          goto LAB_0c701a0e;
        }
        if (uVar4 == 0xcdd816f1) {
          return iStack_2c;
        }
        if (0xcdd816f1 < uVar4) {
          if (uVar4 == 0xd71634c2) {
            uVar2 = 0x9d5ba907;
            uVar4 = 0x76a785f;
            bVar1 = bStack_2f;
LAB_0c701abc:
            if ((bVar1 & 1) == 0) {
              uVar4 = uVar2;
            }
          }
          goto LAB_0c701a0e;
        }
        if (uVar4 == 0xb17ccce5) {
          iVar3 = FUN_0c70187c(*unaff_r6);
          *unaff_r5 = iVar3;
          uVar4 = 0x9f1f67e8;
          goto LAB_0c701a0e;
        }
        uVar2 = 0xcc2035ba;
LAB_0c701a60:
        if (uVar4 != uVar2) goto LAB_0c701a0e;
      }
      uVar4 = 0x8f347551;
      goto LAB_0c701a0e;
    }
    if (uVar4 != 0x4f75355d) {
      if (uVar4 < 0x4f75355e) {
        if (uVar4 == 0x2eca7b35) {
          uVar2 = 0xf06b503e;
          uVar4 = 0x4f75355d;
          bVar1 = bStack_2d | bStack_2e;
          goto LAB_0c701abc;
        }
        if (0x2eca7b35 < uVar4) {
          if (uVar4 == 0x3c4548b1) goto LAB_0c701a42;
          goto LAB_0c701a0e;
        }
        if (uVar4 == 0x23f592) {
          iVar5 = *unaff_r8;
          iVar3 = FUN_0c701810(*(undefined4 *)(*(int *)*unaff_r6 + iVar5 * 4));
          *unaff_r5 = iVar3 + iVar5 * 0x20;
          uVar4 = 0xcc2035ba;
          goto LAB_0c701a0e;
        }
        if (uVar4 != 0x76a785f) goto LAB_0c701a0e;
      }
      else {
        if (uVar4 == 0x9d5ba907) {
          iVar3 = FUN_0c7019dc(*unaff_r6);
          uVar4 = 0x3c4548b1;
          if (iVar3 != 0) {
            uVar4 = 0xdedf7780;
          }
          goto LAB_0c701a0e;
        }
        if (0x9d5ba907 < uVar4) {
          uVar2 = 0x9f1f67e8;
          goto LAB_0c701a60;
        }
        if (uVar4 != 0x7cc2c079) {
          if (uVar4 == 0x8f347551) goto LAB_0c701a58;
          goto LAB_0c701a0e;
        }
        iVar3 = FUN_0c70187c(*unaff_r6);
        *unaff_r5 = iVar3;
      }
      uVar4 = 0xb17ccce5;
      goto LAB_0c701a0e;
    }
    unaff_r5 = (int *)(puVar6 + -8);
    unaff_r6 = (undefined4 *)(puVar6 + -0x10);
    unaff_r8 = (int *)(puVar6 + -0x18);
    iVar3 = *(int *)(param_1 + 4);
    *(int *)(puVar6 + -0x10) = param_1;
    *(int *)(puVar6 + -0x18) = iVar3 + -1;
    bStack_2f = (byte)((uint)(*(int *)(param_1 + 0x10) << 0x1d) >> 0x1f);
    puVar6 = puVar6 + -0x18;
    uVar4 = 0xd71634c2;
  } while( true );
}


