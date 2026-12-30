// FUN_0c5cd612 @ 0xc5cd612  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5cd612(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  char acStack_bc [2];
  undefined2 uStack_ba;
  undefined2 uStack_b8;
  undefined2 uStack_b6;
  undefined1 uStack_b4;
  undefined2 uStack_4a;
  undefined1 uStack_48;
  undefined4 uStack_47;
  undefined1 uStack_43;
  
  FUN_0c5c4e38(param_2);
  piVar1 = piRam20121f08;
  if ((piRam20121f08 == (int *)0x0) && (piVar1 = (int *)FUN_0c689664(8), piVar1 != (int *)0x0)) {
    FUN_0c5cd42c();
  }
  piRam20121f08 = piVar1;
  if (*(code **)(*piRam20121f08 + 0x50) == (code *)&UNK_0c68c705) {
    readjust_scroll(acStack_bc,1);
    if (acStack_bc[0] == '\x02') {
LAB_0c5cd674:
      iVar2 = FUN_0c3fe560();
      if ((iVar2 == 2) && (cRam20121f99 == '\0')) {
        FUN_0c130d20(6,0x2cbf4404);
        func_0x0c4c8980(acStack_bc,0,0xa4);
        uStack_ba = 0xb;
        uStack_4a = 0x101;
        acStack_bc[0] = '\t';
        uStack_b8 = 0x801;
        uStack_47 = uRam2cbf1f90;
        uStack_43 = uRam2cbf1f94;
        uStack_48 = 1;
        FUN_0c130d20(6,0x2cbf4060,1);
        FUN_0c9e52dc(acStack_bc,0,0);
        uRam20121f98 = 1;
        FUN_0c223b84(0x20121f10,_FUN_0c5cd790,7000,0,0);
        return;
      }
      FUN_0c130d20(7,0x2cbf3c78);
      func_0x0c4c8980(acStack_bc,0,0xa4);
      uStack_b4 = uRam20121fb0;
      acStack_bc[0] = '\x06';
      uStack_ba = 8;
      uStack_b6 = 2;
      FUN_0c5c4e38(1,0);
      FUN_0c9e52dc(acStack_bc,0);
      if (piRam20121f08 == (int *)0x0) {
        return;
      }
      (**(code **)(*piRam20121f08 + 8))();
      return;
    }
  }
  else {
    iVar2 = (**(code **)(*piRam20121f08 + 0x50))(piRam20121f08);
    if (iVar2 != 0) goto LAB_0c5cd674;
  }
  if (piRam20121f08 != (int *)0x0) {
    if (*(code **)(*piRam20121f08 + 0x24) == (code *)&UNK_0c68d23d) {
      piVar1 = (int *)piRam20121f08[1];
      if (*(code **)(*piVar1 + 0x24) == (code *)&UNK_0c68d23d) {
        (**(code **)(*(int *)piVar1[1] + 0x24))((int *)piVar1[1],0xc);
      }
      else {
        (**(code **)(*piVar1 + 0x24))(piVar1,0xc);
      }
    }
    else {
      (**(code **)(*piRam20121f08 + 0x24))(piRam20121f08,0xc);
    }
  }
  return;
}


