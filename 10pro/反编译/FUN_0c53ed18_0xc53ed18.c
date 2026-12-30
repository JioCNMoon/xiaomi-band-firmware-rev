// FUN_0c53ed18 @ 0xc53ed18  (thumb)

void FUN_0c53ed18(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = iRam20119ce0;
  if (iRam20119ce0 == 0) {
    return;
  }
  iVar4 = *(int *)(iRam20119ce0 + 0x30);
  uStack_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  while( true ) {
    if (iVar4 == 0) {
      return;
    }
    iVar1 = func_0x0c4c9518(&uStack_10,iVar4);
    if (iVar1 == 0) break;
    iVar4 = *(int *)(iVar4 + 0x30);
  }
  iVar1 = 0x2cd34b48;
  FUN_0c53eb84(iVar2,iVar4);
  FUN_0c53e638();
  while( true ) {
    iVar2 = func_0x0c4c9518(&uStack_10,iVar1);
    iVar1 = iVar1 + 0x30;
    if (iVar2 == 0) break;
    if (iVar1 == 0x2cd34fc8) {
      return;
    }
  }
  iVar2 = 0x2cd2fb24;
  do {
    iVar4 = func_0x0c4c9518(&uStack_10,iVar2);
    if (iVar4 == 0) {
      FUN_0c53e8f0(0,&uStack_10,*(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x18),
                   *(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(iVar2 + 0x40),
                   *(undefined4 *)(iVar2 + 0x44),*(undefined4 *)(iVar2 + 0x48));
      break;
    }
    iVar2 = iVar2 + 100;
  } while (iVar2 != 0x2cd30fd8);
  puVar3 = (undefined4 *)report_screen_on_count_power_event(0x34);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0c53e8d0();
  }
  else {
    puVar3[0xc] = 0;
  }
  iVar2 = iRam20119ce4;
  *puVar3 = uStack_10;
  puVar3[1] = uStack_c;
  puVar3[2] = uStack_8;
  puVar3[3] = uStack_4;
  puVar3[4] = param_5;
  puVar3[5] = param_6;
  puVar3[6] = param_7;
  puVar3[7] = param_8;
  puVar3[8] = param_9;
  puVar3[9] = param_10;
  puVar3[10] = param_11;
  puVar3[0xb] = param_12;
  if (iVar2 == 0) {
    FUN_0c130d20(6,0x2cbcd770,0x2cbcdc44,0x2cd2fae0);
  }
  else {
    puVar3[0xc] = *(undefined4 *)(iVar2 + 0x30);
    *(undefined4 **)(iVar2 + 0x30) = puVar3;
  }
  return;
}


