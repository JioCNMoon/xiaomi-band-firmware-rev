// FUN_0c70387c @ 0xc70387c  (thumb)

int FUN_0c70387c(int param_1,undefined4 param_2,int param_3,undefined *param_4,undefined4 param_5,
                int *param_6,undefined4 param_7,int param_8)

{
  byte bVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined *unaff_r8;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint in_r12;
  uint in_lr;
  
LAB_0c7036ee:
  do {
    while (puVar4 = param_4, puVar3 = (undefined *)0x7e97aaa5, puVar4 == (undefined *)0x7e97aaa5) {
      param_1 = param_3;
      param_4 = (undefined *)0xe09786dc;
    }
    iVar2 = param_1;
    param_4 = unaff_r8;
    if (puVar4 < (undefined *)0x7e97aaa6) {
      if (puVar4 == (undefined *)0x3ef6c0d0) {
        puVar4 = (undefined *)0x52137445;
        param_4 = (undefined *)0xe6f31e4d;
        bVar1 = param_7._3_1_;
LAB_0c703898:
        if ((bVar1 & 1) != 0) {
          param_4 = puVar4;
        }
      }
      else if (puVar4 < (undefined *)0x3ef6c0d1) {
        if (puVar4 != (undefined *)0x1c8ed403) {
          if (puVar4 < (undefined *)0x1c8ed404) {
            if (puVar4 == &UNK_0cb9815a) {
LAB_0c7038d4:
              param_4 = (undefined *)0x6de74de5;
              goto LAB_0c7036ee;
            }
            if (puVar4 == (undefined *)0xe82e8d7) goto LAB_0c7036ee;
            puVar5 = &UNK_0c7ad6f0;
          }
          else {
            puVar3 = (undefined *)0x336b3bc0;
            param_4 = (undefined *)0x36f45b6f;
            if (puVar4 == (undefined *)0x336b3bc0) goto LAB_0c7036ee;
            if (puVar4 == (undefined *)0x36f45b6f) {
              param_4 = (undefined *)0xc81e4b68;
              goto LAB_0c7036ee;
            }
            puVar5 = (undefined *)0x209799d4;
          }
          param_4 = puVar4;
          if (puVar4 == puVar5) goto LAB_0c7037f8;
          goto LAB_0c7036ee;
        }
        param_4 = &UNK_0cb9815a;
        if (param_8 != 0) {
          param_4 = &UNK_0c7ad6f0;
        }
      }
      else if (puVar4 == (undefined *)0x52137445) {
LAB_0c7038e0:
        param_4 = (undefined *)0x4b76e3f4;
      }
      else if (puVar4 < (undefined *)0x52137446) {
        if (puVar4 == (undefined *)0x42621f13) {
          param_4 = (undefined *)0x8d98dad7;
LAB_0c703736:
          param_1 = 0;
        }
        else if (puVar4 == (undefined *)0x4b76e3f4) {
          in_lr = *(uint *)(unaff_r5 + param_3 * 4);
          in_r12 = *(uint *)(unaff_r6 + param_3 * 4);
          iVar2 = in_lr - in_r12;
          if (iVar2 != 0) {
            iVar2 = 1;
          }
          param_7._2_1_ = (byte)iVar2;
          param_4 = (undefined *)0xf8b6ae0a;
        }
        else {
          param_4 = puVar4;
          if (puVar4 == (undefined *)0x405a304d) {
            param_4 = (undefined *)0x336b3bc0;
          }
        }
      }
      else if (puVar4 == (undefined *)0x6de74de5) {
        unaff_r5 = *unaff_r4;
        unaff_r6 = *param_6;
        param_3 = unaff_r7 + -1;
        param_4 = (undefined *)0xc6111ddc;
      }
      else if (puVar4 == (undefined *)0x6ecb7fb6) {
        param_7._3_1_ = (byte)~(byte)((uint)param_3 >> 0x18) >> 7;
        param_4 = (undefined *)0x3ef6c0d0;
      }
      else {
        param_4 = puVar4;
        if (puVar4 == (undefined *)0x5d2d1a11) {
          if (in_r12 < in_lr) {
            param_1 = 1;
          }
          else {
            param_1 = -1;
          }
          param_4 = (undefined *)0xb96f1653;
        }
      }
      goto LAB_0c7036ee;
    }
    if (puVar4 != (undefined *)0xc81e4b68) {
      if (puVar4 < (undefined *)0xc81e4b69) {
        if (puVar4 == (undefined *)0x9d70e78a) {
          in_lr = *(uint *)(unaff_r5 + param_3 * 4);
          in_r12 = *(uint *)(unaff_r6 + param_3 * 4);
          goto LAB_0c7038e0;
        }
        if (puVar4 < (undefined *)0x9d70e78b) {
          if (puVar4 == (undefined *)0x8d98dad7) goto LAB_0c703742;
          if (puVar4 == (undefined *)0x981c1b91) {
            unaff_r5 = *unaff_r4;
            unaff_r6 = *param_6;
            param_3 = unaff_r7 + -1;
            goto LAB_0c7038d4;
          }
          iVar2 = param_3;
          param_4 = puVar4;
          if (puVar4 == (undefined *)0x86a3ecf4) goto LAB_0c7037f8;
          goto LAB_0c7036ee;
        }
        if (puVar4 == (undefined *)0xb96f1653) {
          return param_1;
        }
        if ((puVar4 == (undefined *)0xc6111ddc) || (param_4 = puVar4, puVar4 != unaff_r8))
        goto LAB_0c7036ee;
      }
      else {
        if (puVar4 == (undefined *)0xe09786dc) {
LAB_0c703742:
          param_4 = (undefined *)0xb96f1653;
          goto LAB_0c7036ee;
        }
        if (puVar4 < (undefined *)0xe09786dd) {
          puVar3 = (undefined *)0xce94269f;
          if (puVar4 == (undefined *)0xce94269f) {
            param_3 = param_3 + -1;
            param_4 = (undefined *)0xe82e8d7;
          }
          else {
            if (puVar4 == (undefined *)0xd7fcc87e) {
              param_4 = (undefined *)0x42621f13;
              goto LAB_0c703736;
            }
            param_4 = puVar4;
            if (puVar4 == (undefined *)0xcd021a8d) {
              param_3 = param_3 + -1;
LAB_0c7037f8:
              param_4 = puVar3;
              param_1 = iVar2;
            }
          }
          goto LAB_0c7036ee;
        }
        if (puVar4 != (undefined *)0xf8b6568f) {
          if (puVar4 == (undefined *)0xf8b6ae0a) {
            puVar4 = (undefined *)0x5d2d1a11;
            param_4 = (undefined *)0x209799d4;
            bVar1 = param_7._2_1_;
            goto LAB_0c703898;
          }
          param_4 = puVar4;
          if (puVar4 == (undefined *)0xe6f31e4d) {
            param_4 = (undefined *)0x42621f13;
          }
          goto LAB_0c7036ee;
        }
      }
      param_4 = (undefined *)0x6ecb7fb6;
      goto LAB_0c7036ee;
    }
    param_4 = (undefined *)0xce94269f;
  } while( true );
}


