// zinitix_gtw631_enter_upgrade @ 0xc8e5e75  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
zinitix_gtw631_enter_upgrade
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_84 [4];
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  iVar3 = func_0x0c19d6c0(param_1,1);
  if (iVar3 < 1) {
    iVar3 = 1;
    uVar2 = _DAT_0c8e5f4c;
  }
  else {
    iVar3 = func_0x0c19d6c0(param_1,2);
    if (iVar3 == 5) {
      puVar4 = (undefined4 *)func_0x0c19f3ec(param_1,0x94,1);
      func_0x0c19e420(param_1,_DAT_0c8e5f40,_DAT_0c8e5f3c);
      func_0x0c19ed58(param_1,0xfffffffe);
      func_0x0c19d650(param_1,1);
      uVar2 = func_0x0c1a08ac(param_1,_DAT_0c8e5f40);
      puVar4[0x20] = uVar2;
      puVar4[0x21] = 0xfffffffe;
      puVar4[1] = 0;
      *(undefined1 *)(puVar4 + 0x24) = 0;
      puVar4[0x22] = 0xfffffffe;
      puVar4[0x23] = 0xfffffffe;
      *puVar4 = param_1;
      func_0x0c595d30(puVar4 + 2);
      uVar2 = _DAT_0c8e5f48;
      puVar4[3] = _DAT_0c8e5f44;
      puVar4[7] = uVar2;
      puVar4[2] = puVar4;
      func_0x0c19d430(param_1,1,0xffffffff);
      func_0x0c19d3c4(param_1,0xfffffffe);
      func_0x0c19d430(param_1,1);
      nfc_check_chipinfo_process(param_1);
      func_0x0c19d3c4(param_1,0xfffffffe);
      return 1;
    }
    iVar3 = 2;
    uVar2 = _DAT_0c8e5f38;
  }
  iVar1 = func_0x0c1a5a10(param_1,0,auStack_84,uStack_18);
  if (iVar1 == 0) {
    uVar2 = func_0x0c19fbac(param_1,_DAT_0c19fcbc,iVar3,uVar2);
    return uVar2;
  }
  func_0x0c1a5c80(param_1,_DAT_0c19fcb0,auStack_84);
  iVar1 = func_0x0c597140(uStack_7c,_DAT_0c19fcb4);
  if ((iVar1 == 0) && (iVar3 = iVar3 + -1, iVar3 == 0)) {
    uVar2 = func_0x0c19fbac(param_1,_DAT_0c19fcc4,iStack_80,uVar2);
  }
  else {
    if (iStack_80 == 0) {
      iVar1 = func_0x0c19fa08(param_1,auStack_84);
      if (iVar1 == 0) {
        iStack_80 = _DAT_0c19fcc0;
      }
      else {
        iStack_80 = func_0x0c19dd60(param_1,0xffffffff,0);
      }
    }
    uVar2 = func_0x0c19fbac(param_1,_DAT_0c19fcb8,iVar3,iStack_80,uVar2);
  }
  return uVar2;
}


