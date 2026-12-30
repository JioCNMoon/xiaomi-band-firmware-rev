// FUN_0c5eeac4 @ 0xc5eeac4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5eeac4(char *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iStack_c0;
  int iStack_bc;
  undefined4 auStack_b8 [4];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [64];
  undefined1 auStack_60 [68];
  
  cVar1 = *param_1;
  if (((cVar1 == 'A') && (param_1[1] == 'P')) && (param_1[2] == 'P')) {
    uVar2 = FUN_0c14ad94();
    FUN_0c5ed29c(0x2cbfb45c,uVar2);
    return 1;
  }
  iVar3 = FUN_0c130c48(param_1,0x2cbfc6f4,7);
  if (iVar3 == 0) {
    uVar2 = FUN_0c14adbc();
    FUN_0c5ed29c(0x2cbfb45c,uVar2);
    return 1;
  }
  if (((cVar1 == 'S') && (param_1[1] == 'M')) && (param_1[2] == 'T')) {
    auStack_b8[0] = uRam2cd450d8;
    auStack_b8[1] = uRam2cd450dc;
    auStack_b8[2] = uRam2cd450e0;
    auStack_b8[3] = uRam2cd450e4;
    uStack_a8 = uRam2cd450e8;
    uStack_a4 = uRam2cd450ec;
    iVar3 = 0;
    iStack_c0 = 0;
    iStack_bc = 0;
    puVar5 = auStack_b8;
    do {
      uVar2 = *puVar5;
      iVar4 = FUN_0c5f98b4(uVar2,0,&iStack_c0,&iStack_bc);
      if (iVar4 < 0) {
        puVar5 = (undefined4 *)FUN_0c1245bc();
        FUN_0c5ed29c(0x2cbfb46c,iVar3,*puVar5);
        return 1;
      }
      iVar3 = iVar3 + 1;
      FUN_0c130d20(6,0x2cbfb484,0x2cbfc1cc,uVar2,iStack_c0,iStack_bc);
      puVar5 = puVar5 + 1;
    } while (iVar3 != 6);
    iVar3 = FUN_0c5f9b0c(0x2cbfb4a0,0,0x2cb5d41c,auStack_a0,0x40);
    if (iVar3 < 0) {
      FUN_0c5ed29c(0x2cbfb4b8);
    }
    else {
      func_0x0c4c8980(auStack_60,0,0x40);
      iVar3 = FUN_0c5f9b0c(0x2cbfb4a0,0,0x2cbfb4cc,auStack_60,0x40);
      if (iVar3 < 0) {
        FUN_0c5ed29c(0x2cbfb4e4);
      }
      else {
        iVar3 = FUN_0c12bcd8(auStack_60);
        func_0x0c4c8980(auStack_60,0,0x40);
        iVar4 = FUN_0c5f9b0c(0x2cbfb4a0,0,0x2cbfb4f8,auStack_60,0x40);
        if (iVar4 < 0) {
          FUN_0c5ed29c(_FUN_0c5eec70);
        }
        else {
          iVar4 = FUN_0c12bcd8(auStack_60);
          if ((iVar3 == iStack_c0) && (iVar4 == iStack_bc)) {
            FUN_0c5ed29c(0x2cbfb45c,auStack_a0);
          }
          else {
            FUN_0c5ed29c(_brightness_set_auto_brightness_value_by_light,iStack_c0,iVar3,iStack_bc,
                         iVar4);
          }
        }
      }
    }
  }
  else {
    FUN_0c5ed29c(_FUN_0c5eec48);
  }
  return 1;
}


