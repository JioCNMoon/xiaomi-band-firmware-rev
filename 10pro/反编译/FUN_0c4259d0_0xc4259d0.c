// FUN_0c4259d0 @ 0xc4259d0  (thumb)

undefined4 FUN_0c4259d0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int iVar5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar6;
  uint uVar7;
  int unaff_r10;
  int unaff_r11;
  int iVar8;
  
  do {
    FUN_0c12a8bc(param_1 + 0x1e + param_4,0xe,param_3,*(undefined4 *)(unaff_r7 + 0x14));
    unaff_r11 = unaff_r11 + 1;
    FUN_0c130d20(6,0x2cb933e0,0x2cb9406c,0x2cd1d858);
    if (unaff_r11 == 2) {
      return 0x2010ea10;
    }
    do {
      unaff_r4 = unaff_r4 + 1;
      if (unaff_r8 < unaff_r4) {
        uVar6 = *(uint *)(unaff_r7 + 8);
        iVar1 = *(int *)(unaff_r7 + 4);
        if (uVar6 < 0xc) {
          uVar7 = 1 << (uVar6 & 0xff);
          if ((uVar7 & 0xad5) == 0) {
            if ((uVar7 & 2) == 0) {
              iVar8 = 0x1e - unaff_r10;
            }
            else if ((unaff_r6 & 3) == 0) {
              iVar8 = 0x1d - unaff_r10;
            }
            else {
              iVar8 = 0x1c - unaff_r10;
            }
          }
          else {
            iVar8 = 0x1f - unaff_r10;
            if (*(int *)(unaff_r7 + 0x14) == 0xc) {
              iVar4 = 1;
              unaff_r6 = *(int *)(unaff_r7 + 0xc) + 0x76d;
              goto LAB_0c425a46;
            }
          }
          iVar4 = uVar6 + 2;
          if (uVar6 == 0) {
            for (iVar1 = 1; iVar4 = FUN_0c42c958(), iVar1 <= (iVar4 + 0x1c) - iVar8;
                iVar1 = iVar1 + 1) {
              iVar4 = codePointAt();
              if (iVar4 == 1) {
                iVar4 = close_fast_dnd_mode();
                *(int *)(unaff_r7 + 0x14) = iVar4;
                if (iVar4 != 0) {
                  FUN_0c130d20(6,0x2cb93424,0x2cb9406c,0x2cd1d858);
                  uVar2 = *(undefined4 *)((*(int *)(unaff_r7 + 0x14) + -1) * 4 + 0x2cd1a764);
                  *(int *)(unaff_r11 * 0x30 + 0x2010ea3c) = iVar8 + iVar1;
                  uVar2 = FUN_0c125c38(uVar2);
                  FUN_0c12a8bc(unaff_r11 * 0x30 + 0x2010ea10,0x1e,0x2cb417c4,uVar2);
                  uVar2 = FUN_0c125c38(0x2cb931f0);
                  FUN_0c12a8bc(unaff_r11 * 0x30 + 0x2010ea2e,0xe,uVar2,2);
                  unaff_r11 = unaff_r11 + 1;
                  FUN_0c130d20(6,0x2cb93448,0x2cb9406c,0x2cd1d858);
                  if (unaff_r11 == 2) {
                    return 0x2010ea10;
                  }
                }
              }
            }
            goto LAB_0c425be0;
          }
          iVar1 = 0x2cd1d87c;
        }
        else {
          iVar8 = 0x1e - unaff_r10;
          iVar4 = uVar6 + 2;
        }
LAB_0c425a46:
        iVar1 = *(int *)(iVar1 + (iVar4 + -1) * 4);
        *(uint *)(unaff_r7 + 0x14) = unaff_r6;
        *(int *)(unaff_r7 + 0xc) = iVar8;
        for (iVar5 = 1; iVar5 <= iVar1 - iVar8; iVar5 = iVar5 + 1) {
          iVar3 = codePointAt();
          if ((iVar3 == 1) &&
             (iVar3 = close_fast_dnd_mode(*(undefined4 *)(unaff_r7 + 0x14),iVar4,iVar5), iVar3 != 0)
             ) {
            FUN_0c130d20(6,0x2cb93424,0x2cb9406c,0x2cd1d858);
            uVar2 = *(undefined4 *)((iVar3 + -1) * 4 + 0x2cd1a764);
            *(int *)(unaff_r7 + 0x10) = unaff_r11 * 0x30;
            *(int *)(unaff_r11 * 0x30 + 0x2010ea3c) = *(int *)(unaff_r7 + 0xc) + iVar5;
            uVar2 = FUN_0c125c38(uVar2);
            FUN_0c12a8bc(unaff_r11 * 0x30 + 0x2010ea10,0x1e,0x2cb417c4,uVar2);
            uVar2 = FUN_0c125c38(0x2cb931f0);
            FUN_0c12a8bc(*(int *)(unaff_r7 + 0x10) + 0x2010ea2e,0xe,uVar2,iVar4);
            unaff_r11 = unaff_r11 + 1;
            FUN_0c130d20(6,0x2cb93448,0x2cb9406c,0x2cd1d858);
            if (unaff_r11 == 2) {
              return 0x2010ea10;
            }
          }
        }
LAB_0c425be0:
        if (unaff_r11 != 0) {
          return 0x2010ea10;
        }
        return 0;
      }
      iVar1 = codePointAt();
    } while ((iVar1 != 1) || (iVar1 = close_fast_dnd_mode(), iVar1 == 0));
    FUN_0c130d20(6,0x2cb933b8,0x2cb9406c,0x2cd1d858);
    uVar2 = *(undefined4 *)((iVar1 + -1) * 4 + 0x2cd1a764);
    *(int *)(unaff_r7 + 0x10) = unaff_r11 * 0x30;
    *(int *)(unaff_r11 * 0x30 + 0x2010ea3c) = unaff_r4 - unaff_r10;
    uVar2 = FUN_0c125c38(uVar2);
    FUN_0c12a8bc(unaff_r11 * 0x30 + 0x2010ea10,0x1e,0x2cb417c4,uVar2);
    param_3 = FUN_0c125c38(0x2cb931f0);
    param_1 = *(int *)(unaff_r7 + 0x10);
    param_4 = 0x2010ea10;
  } while( true );
}


