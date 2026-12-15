// FUN_0cb44b24 @ 0xcb44b24  (thumb)

int FUN_0cb44b24(int *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  int unaff_r5;
  int unaff_r6;
  int iVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  uint in_r12;
  uint in_lr;
  byte bStack_2e;
  byte bStack_2d;
  
  iVar6 = param_1[1];
  puVar4 = (undefined *)0x1c8ed403;
  iVar3 = iVar6 - param_2[1];
  iVar2 = 0;
LAB_0cb44b42:
  do {
    while (puVar8 = puVar4, puVar7 = (undefined *)0x7e97aaa5, puVar8 == (undefined *)0x7e97aaa5) {
      iVar2 = iVar3;
      puVar4 = (undefined *)0xe09786dc;
    }
    iVar5 = iVar2;
    puVar4 = puVar8;
    if (puVar8 < (undefined *)0x7e97aaa6) {
      if (puVar8 == (undefined *)0x3ef6c0d0) {
        puVar8 = (undefined *)0x52137445;
        puVar4 = (undefined *)0xe6f31e4d;
        bVar1 = bStack_2d;
LAB_0cb44cec:
        if ((bVar1 & 1) != 0) {
          puVar4 = puVar8;
        }
      }
      else if (puVar8 < (undefined *)0x3ef6c0d1) {
        if (puVar8 != (undefined *)0x1c8ed403) {
          if (puVar8 < (undefined *)0x1c8ed404) {
            if (puVar8 == &UNK_0cb9815a) {
LAB_0cb44d28:
              puVar4 = (undefined *)0x6de74de5;
              goto LAB_0cb44b42;
            }
            if (puVar8 == (undefined *)0xe82e8d7) goto LAB_0cb44b92;
            puVar9 = &UNK_0c7ad6f0;
          }
          else {
            puVar7 = (undefined *)0x336b3bc0;
            puVar4 = (undefined *)0x36f45b6f;
            if (puVar8 == (undefined *)0x336b3bc0) goto LAB_0cb44b42;
            if (puVar8 == (undefined *)0x36f45b6f) {
              puVar4 = (undefined *)0xc81e4b68;
              goto LAB_0cb44b42;
            }
            puVar9 = (undefined *)0x209799d4;
          }
          puVar4 = puVar8;
          if (puVar8 == puVar9) goto LAB_0cb44c4c;
          goto LAB_0cb44b42;
        }
        puVar4 = &UNK_0cb9815a;
        if (iVar6 - param_2[1] != 0) {
          puVar4 = &UNK_0c7ad6f0;
        }
      }
      else if (puVar8 == (undefined *)0x52137445) {
LAB_0cb44d34:
        puVar4 = (undefined *)0x4b76e3f4;
      }
      else if (puVar8 < (undefined *)0x52137446) {
        if (puVar8 == (undefined *)0x42621f13) {
          puVar4 = (undefined *)0x8d98dad7;
LAB_0cb44b8a:
          iVar2 = 0;
        }
        else if (puVar8 == (undefined *)0x4b76e3f4) {
          in_lr = *(uint *)(unaff_r5 + iVar3 * 4);
          in_r12 = *(uint *)(unaff_r6 + iVar3 * 4);
          iVar5 = in_lr - in_r12;
          if (iVar5 != 0) {
            iVar5 = 1;
          }
          bStack_2e = (byte)iVar5;
          puVar4 = (undefined *)0xf8b6ae0a;
        }
        else if (puVar8 == (undefined *)0x405a304d) {
          puVar4 = (undefined *)0x336b3bc0;
        }
      }
      else if (puVar8 == (undefined *)0x6de74de5) {
        unaff_r5 = *param_1;
        unaff_r6 = *param_2;
        iVar3 = iVar6 + -1;
        puVar4 = (undefined *)0xc6111ddc;
      }
      else if (puVar8 == (undefined *)0x6ecb7fb6) {
        bStack_2d = (byte)~(byte)((uint)iVar3 >> 0x18) >> 7;
        puVar4 = (undefined *)0x3ef6c0d0;
      }
      else if (puVar8 == (undefined *)0x5d2d1a11) {
        if (in_r12 < in_lr) {
          iVar2 = 1;
        }
        else {
          iVar2 = -1;
        }
        puVar4 = (undefined *)0xb96f1653;
      }
      goto LAB_0cb44b42;
    }
    if (puVar8 != (undefined *)0xc81e4b68) {
      if (puVar8 < (undefined *)0xc81e4b69) {
        if (puVar8 == (undefined *)0x9d70e78a) {
          in_lr = *(uint *)(unaff_r5 + iVar3 * 4);
          in_r12 = *(uint *)(unaff_r6 + iVar3 * 4);
          goto LAB_0cb44d34;
        }
        if (puVar8 < (undefined *)0x9d70e78b) {
          if (puVar8 == (undefined *)0x8d98dad7) goto LAB_0cb44b96;
          if (puVar8 == (undefined *)0x981c1b91) {
            unaff_r5 = *param_1;
            unaff_r6 = *param_2;
            iVar3 = iVar6 + -1;
            goto LAB_0cb44d28;
          }
          iVar5 = iVar3;
          if (puVar8 == (undefined *)0x86a3ecf4) goto LAB_0cb44c4c;
          goto LAB_0cb44b42;
        }
        if (puVar8 == (undefined *)0xb96f1653) {
          return iVar2;
        }
        if (puVar8 == (undefined *)0xc6111ddc) {
LAB_0cb44b92:
          puVar4 = (undefined *)0xa86be79e;
          goto LAB_0cb44b42;
        }
        if (puVar8 != (undefined *)0xa86be79e) goto LAB_0cb44b42;
      }
      else {
        if (puVar8 == (undefined *)0xe09786dc) {
LAB_0cb44b96:
          puVar4 = (undefined *)0xb96f1653;
          goto LAB_0cb44b42;
        }
        if (puVar8 < (undefined *)0xe09786dd) {
          puVar7 = (undefined *)0xce94269f;
          if (puVar8 == (undefined *)0xce94269f) {
            iVar3 = iVar3 + -1;
            puVar4 = (undefined *)0xe82e8d7;
          }
          else {
            if (puVar8 == (undefined *)0xd7fcc87e) {
              puVar4 = (undefined *)0x42621f13;
              goto LAB_0cb44b8a;
            }
            if (puVar8 == (undefined *)0xcd021a8d) {
              iVar3 = iVar3 + -1;
LAB_0cb44c4c:
              puVar4 = puVar7;
              iVar2 = iVar5;
            }
          }
          goto LAB_0cb44b42;
        }
        if (puVar8 != (undefined *)0xf8b6568f) {
          if (puVar8 == (undefined *)0xf8b6ae0a) {
            puVar8 = (undefined *)0x5d2d1a11;
            puVar4 = (undefined *)0x209799d4;
            bVar1 = bStack_2e;
            goto LAB_0cb44cec;
          }
          if (puVar8 == (undefined *)0xe6f31e4d) {
            puVar4 = (undefined *)0x42621f13;
          }
          goto LAB_0cb44b42;
        }
      }
      puVar4 = (undefined *)0x6ecb7fb6;
      goto LAB_0cb44b42;
    }
    puVar4 = (undefined *)0xce94269f;
  } while( true );
}


