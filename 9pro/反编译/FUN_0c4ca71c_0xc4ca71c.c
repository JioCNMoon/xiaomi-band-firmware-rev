// FUN_0c4ca71c @ 0xc4ca71c  (thumb)

void FUN_0c4ca71c(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  uVar1 = FUN_0c4ca1c8(0x2c7b13ec);
  if (3 < uVar1) {
    draw_alipay_select_list(0x2c7b141c);
  }
  if ((param_1 != (int *)0x0) && (piVar3 = (int *)param_1[10], piVar3 != (int *)0x0)) {
    if (*param_1 != 0) {
      FUN_0c0ec354();
      piVar3 = (int *)param_1[10];
    }
    while (piVar2 = (int *)piVar3[1], piVar2 != piVar3) {
      if (piVar2 == (int *)0x0) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      iVar4 = *piVar2;
      *(int *)piVar2[1] = iVar4;
      *(int *)(iVar4 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
      FUN_0c0e0aa0();
      piVar3 = (int *)param_1[10];
    }
    if (*param_1 != 0) {
      if (*param_1 == 0) {
        FUN_0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
      }
      else {
        FUN_0c03cc28();
      }
      return;
    }
  }
  return;
}


