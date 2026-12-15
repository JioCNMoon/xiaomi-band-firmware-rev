// zinitix_gtw631_enter_upgrade @ 0xc8e5e74  (thumb)

undefined4
zinitix_gtw631_enter_upgrade
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_84 [4];
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  iVar2 = FUN_0c19d6c0(param_1,1);
  if (iVar2 < 1) {
    iVar2 = 1;
    uVar4 = 0x2cccf3d0;
  }
  else {
    iVar2 = FUN_0c19d6c0(param_1,2);
    if (iVar2 == 5) {
      puVar3 = (undefined4 *)FUN_0c19f3ec(param_1,0x94,1);
      FUN_0c19e420(param_1,0xfff0b9d8,0x2cccf0a0);
      FUN_0c19ed58(param_1,0xfffffffe);
      FUN_0c19d650(param_1,1);
      uVar4 = FUN_0c1a08ac(param_1,0xfff0b9d8);
      puVar3[0x20] = uVar4;
      puVar3[0x21] = 0xfffffffe;
      puVar3[1] = 0;
      *(undefined1 *)(puVar3 + 0x24) = 0;
      puVar3[0x22] = 0xfffffffe;
      puVar3[0x23] = 0xfffffffe;
      *puVar3 = param_1;
      func_0x0c595d30(puVar3 + 2);
      puVar3[3] = &UNK_0c8e6499;
      puVar3[7] = &UNK_0c8e651d;
      puVar3[2] = puVar3;
      FUN_0c19d430(param_1,1,0xffffffff);
      FUN_0c19d3c4(param_1,0xfffffffe);
      FUN_0c19d430(param_1,1);
      nfc_check_chipinfo_process_2(param_1);
      FUN_0c19d3c4(param_1,0xfffffffe);
      return 1;
    }
    iVar2 = 2;
    uVar4 = 0x2cccf3f4;
  }
  iVar1 = FUN_0c1a5a10(param_1,0,auStack_84,uStack_18);
  if (iVar1 == 0) {
    uVar4 = FUN_0c19fbac(param_1,0x2cbbcca0,iVar2,uVar4);
    return uVar4;
  }
  FUN_0c1a5c80(param_1,0x2cc0909c,auStack_84);
  iVar1 = func_0x0c597140(uStack_7c,0x2cbf74bc);
  if ((iVar1 == 0) && (iVar2 = iVar2 + -1, iVar2 == 0)) {
    uVar4 = FUN_0c19fbac(param_1,0x2cbbccb8,iStack_80,uVar4);
  }
  else {
    if (iStack_80 == 0) {
      iVar1 = FUN_0c19fa08(param_1,auStack_84);
      if (iVar1 == 0) {
        iStack_80 = 0x2cd72bec;
      }
      else {
        iStack_80 = FUN_0c19dd60(param_1,0xffffffff,0);
      }
    }
    uVar4 = FUN_0c19fbac(param_1,0x2cbbccd8,iVar2,iStack_80,uVar4);
  }
  return uVar4;
}


