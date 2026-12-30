// FUN_0c685014 @ 0xc685014  (thumb)

undefined8 FUN_0c685014(uint param_1,uint param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  uint uVar4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int in_r12;
  int in_lr;
  undefined8 uVar5;
  
  uVar2 = uRam2cd53434;
  uVar1 = uRam2cd53430;
  do {
    param_3 = param_3 - param_1;
    unaff_r5 = unaff_r5 + param_2;
    do {
      unaff_r4 = unaff_r4 + -1;
      param_2 = param_2 >> 1;
      param_4 = param_4 * 2 - ((int)param_3 >> 0x1f);
      param_3 = param_3 * 2;
      if (unaff_r4 == 0) {
        if (param_4 != 0 || param_3 != 0) {
          uVar5 = FUN_0c67db3c(uRam2cd53430,uRam2cd53434,uRam2cd53428,uRam2cd5342c);
          iVar3 = FUN_0c67e3a4(uVar1,uVar2,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
          if (iVar3 != 0) {
            if (unaff_r5 == 0xffffffff) {
              unaff_r6 = unaff_r6 + 1;
              uVar4 = 0;
              goto LAB_0c6850c2;
            }
            uVar5 = fusion_center_subscribe_all(uRam2cd53430,uRam2cd53434,uRam2cd53428,uRam2cd5342c)
            ;
            iVar3 = FUN_0c67e390(uRam2cd53430,uRam2cd53434,(int)uVar5,
                                 (int)((ulonglong)uVar5 >> 0x20));
            if (iVar3 != 0) {
              if (unaff_r5 == 0xfffffffe) {
                unaff_r6 = unaff_r6 + 1;
              }
              uVar4 = unaff_r5 + 2 >> 1;
              goto LAB_0c6850c2;
            }
            unaff_r5 = unaff_r5 + 1;
          }
        }
        uVar4 = unaff_r5 >> 1;
LAB_0c6850c2:
        return CONCAT44((unaff_r6 >> 1) + 0x3fe00000 + unaff_r7 * 0x100000,uVar4 | unaff_r6 << 0x1f)
        ;
      }
      param_1 = in_r12 + param_2;
      if (in_lr < param_4) {
        iVar3 = in_lr;
        if ((-1 < (int)param_1) || ((int)(param_1 + param_2) < 0)) goto joined_r0x0c68505a;
        goto LAB_0c685050;
      }
    } while ((param_3 < param_1) || (in_lr != param_4));
    in_r12 = param_1 + param_2;
    if (((int)param_1 < 0) && (-1 < in_r12)) {
LAB_0c685050:
      iVar3 = in_lr + 1;
joined_r0x0c68505a:
      param_4 = param_4 - in_lr;
      in_lr = iVar3;
      if (param_3 < param_1) {
        in_r12 = param_1 + param_2;
        param_4 = param_4 + -1;
      }
      else {
        in_r12 = param_1 + param_2;
      }
    }
    else {
      param_4 = 0;
    }
  } while( true );
}


