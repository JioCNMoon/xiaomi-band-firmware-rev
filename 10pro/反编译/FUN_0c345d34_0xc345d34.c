// FUN_0c345d34 @ 0xc345d34  (thumb)

int FUN_0c345d34(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *unaff_r4;
  undefined4 unaff_r6;
  short sStack_22;
  
  if (param_2 == 0) {
    FUN_0c124180(0x2cb6c210,0x521,0);
LAB_0c345e46:
    FUN_0c0ee7f0(8000);
LAB_0c345dfa:
    iVar1 = FUN_0c0e9c78(unaff_r4,unaff_r6);
    if (-1 < iVar1) {
      FUN_0c130d20(6,0x2cb6c46c);
      return iVar1;
    }
  }
  else {
    unaff_r4 = (undefined4 *)screen_init(0x60);
    if (unaff_r4 == (undefined4 *)0x0) {
      return -0xc;
    }
    *unaff_r4 = 2;
    unaff_r4[1] = 10;
    *(undefined1 *)(unaff_r4 + 0xc) = 0x48;
    unaff_r4[3] = 0x2cd08edc;
    unaff_r4[9] = param_2;
    *(undefined1 *)(unaff_r4 + 2) = 0;
    unaff_r4[0xb] = 10000;
    FUN_0c130d20(6,0x2cb6c44c);
    FUN_0c130d20(0,0x2cb6c370);
    iVar1 = FUN_0c34563c(unaff_r4,0,&sStack_22,2);
    FUN_0c135d0c(10000);
    if (iVar1 < 0) goto LAB_0c345e20;
    FUN_0c130d20(3,0x2cb6c390,sStack_22);
    if (sStack_22 != 0xe48) {
      FUN_0c130d20(6,0x2cb6c3b4);
      iVar1 = -0x13;
      goto LAB_0c345e20;
    }
    iVar1 = FUN_0c345590(unaff_r4,0x32,1);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb6c3dc);
      goto LAB_0c345e20;
    }
    FUN_0c0ee7f0(1000);
    iVar1 = FUN_0c34563c(unaff_r4,0x30,&sStack_22,1);
    if (-1 < iVar1) {
      sStack_22 = CONCAT11(sStack_22._1_1_,0x60);
      iVar1 = FUN_0c345590(unaff_r4,0x30);
      if (-1 < iVar1) {
        iVar1 = FUN_0c345590(unaff_r4,0x31,0);
        unaff_r6 = param_1;
        if (iVar1 == 0) goto LAB_0c345e46;
        if (iVar1 < 0) goto LAB_0c345e20;
        goto LAB_0c345dfa;
      }
    }
    FUN_0c130d20(3,0x2cb6c420);
  }
LAB_0c345e20:
  aod_alarm_cb(unaff_r4);
  return iVar1;
}


