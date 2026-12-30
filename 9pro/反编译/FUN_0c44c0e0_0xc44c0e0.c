// FUN_0c44c0e0 @ 0xc44c0e0  (thumb)

undefined4 FUN_0c44c0e0(int param_1,int *param_2,int param_3,uint param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int in_lr;
  
code_r0x0c44c0e0:
  unaff_r5 = unaff_r5 + param_1;
  *(int *)(in_lr + 4) = param_1;
  do {
    if (((*(int *)(unaff_r7 + 4) >> (param_4 + 0x10 & 0xff) & 1U) == 0) || (*param_2 < 0)) {
      if (param_3 != -1) goto LAB_0c44c114;
LAB_0c44bfc2:
      unaff_r11 = *(int *)(unaff_r11 + 4);
      if (unaff_r11 == 0) {
        if (unaff_r6[0x37] != -1) {
          *(int *)(unaff_r4 + unaff_r5 * 0x18) = unaff_r6[0x37];
          *(undefined4 *)(unaff_r4 + unaff_r5 * 0x18 + 4) = 1;
          unaff_r5 = unaff_r5 + 1;
        }
        if (unaff_r5 == 0) {
          if (unaff_r10 != 0) goto LAB_0c44c034;
          goto LAB_0c44c152;
        }
        iVar3 = FUN_0c135848();
        if (iVar3 < 0) {
          uVar2 = 0xc;
        }
        else {
          if (((iVar3 != 0) && (unaff_r6[0x37] != -1)) &&
             (*(int *)(unaff_r8 * 0x18 + unaff_r4 + 8) << 0x1f < 0)) {
            do {
              do {
                iVar3 = FUN_0c45f2c0(unaff_r6[0x37],unaff_r7 + 0x20,0x40);
              } while (0 < iVar3);
            } while ((iVar3 != 0) && (piVar1 = (int *)nfc_app_bridge_sem_timedwait(), *piVar1 == 4))
            ;
          }
          if (unaff_r10 != 0) {
LAB_0c44c034:
            (*pcRam200a19cc)();
            if (unaff_r5 == 0) {
LAB_0c44c152:
              iVar3 = *unaff_r6;
              *(undefined4 *)(unaff_r7 + 0x20) = 0;
              if (((iVar3 == 0xbab1e) && (*(char *)((int)unaff_r6 + 0xe6) == '\0')) &&
                 ((iVar3 = FUN_0c124fec(), iVar3 == 0 &&
                  (iVar3 = *(int *)(unaff_r7 + 0x20), iVar3 != 0)))) {
                if ((unaff_r9 < iVar3) || (iVar3 < 0)) {
                  *(int *)(unaff_r7 + 0x20) = unaff_r9;
                }
                FUN_0c134bd0(*(int *)(unaff_r7 + 0x20),*(int *)(unaff_r7 + 0x20) >> 0x1f);
              }
            }
          }
          uVar2 = 0;
        }
        return uVar2;
      }
      uVar2 = FUN_0c1254a8(unaff_r11,unaff_r7 + 0xc);
      param_4 = 0;
      *(undefined4 *)(unaff_r7 + 4) = uVar2;
      param_2 = (int *)(unaff_r7 + 0xc);
    }
    else {
      iVar3 = unaff_r5 * 0x18;
      *(int *)(unaff_r4 + iVar3) = *param_2;
      unaff_r5 = unaff_r5 + 1;
      *(undefined4 *)(unaff_r4 + iVar3 + 4) = 4;
LAB_0c44c114:
      param_4 = param_4 + 1;
      param_2 = param_2 + 1;
      if (param_4 == 5) goto LAB_0c44bfc2;
    }
    if (((*(int *)(unaff_r7 + 4) >> (param_4 & 0xff)) << 0x1f < 0) &&
       (param_3 = *param_2, -1 < param_3)) break;
    param_3 = -1;
  } while( true );
  param_1 = 1;
  in_lr = unaff_r4 + unaff_r5 * 0x18;
  *(int *)(unaff_r4 + unaff_r5 * 0x18) = param_3;
  goto code_r0x0c44c0e0;
}


