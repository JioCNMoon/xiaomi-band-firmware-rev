// FUN_0c5799fc @ 0xc5799fc  (thumb)

undefined4 FUN_0c5799fc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  
  uVar1 = uRam2ce07f0c;
  iVar2 = FUN_0ca53f70(uRam2ce07f0c,0);
  if (iVar2 == 0) {
    iVar3 = FUN_0c565878(uVar1,uRam200eb89c);
    if (iVar3 < 0) {
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc33ae8,0x2cc331a8,*puVar4);
      return 0xffffffff;
    }
    iVar3 = FUN_0ca284b8(uRam200eb89c,0x403);
    if (iVar3 < 0) {
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc33b04,0x2cc331a8,*puVar4);
      return 0xffffffff;
    }
    uStack_120 = 0x2cdbcc0c;
    iStack_118 = param_1 + 0x1e0;
    uStack_fc = uRam2cdbcc54;
    uStack_f8 = uRam2cdbcc58;
    uStack_f4 = uRam2cdbcc5c;
    uStack_11c = param_2;
    iStack_114 = iVar2;
    iStack_110 = iVar2;
    iStack_10c = iVar2;
    iStack_108 = iVar2;
    iStack_104 = iVar2;
    iStack_100 = iVar2;
    iVar2 = FUN_0c578404(iVar3,&uStack_120);
    if (iVar2 == -1) {
      FUN_0ca4ef40(3,0,0x2cc33b1c,0x2cc331a8);
LAB_0c579c48:
      FUN_0ca2661c(iVar3);
      return 0xffffffff;
    }
    FUN_0c579640(&iStack_12c,&uStack_120);
    if (iStack_12c != iStack_128) {
      FUN_0ca4ef40(4,0,0x2cc33b30,0x2cc331a8);
      iVar2 = FUN_0c579394(iVar3,&iStack_12c);
      if (iVar2 < 0) {
        FUN_0ca4ef40(3,0,0x2cc33b4c,0x2cc331a8);
        if (iStack_12c != 0) {
          FUN_0c9c1eac(iStack_12c,iStack_124 - iStack_12c);
        }
        goto LAB_0c579c48;
      }
    }
    FUN_0ca2661c(iVar3);
    iVar2 = FUN_0ca28f60(uRam200eb89c,uVar1);
    if (iVar2 < 0) {
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc33b68,0x2cc331a8,*puVar4);
      if (iStack_12c == 0) {
        return 0xffffffff;
      }
      FUN_0c9c1eac(iStack_12c,iStack_124 - iStack_12c);
      return 0xffffffff;
    }
    if (iStack_12c != 0) {
      FUN_0c9c1eac(iStack_12c,iStack_124 - iStack_12c);
    }
  }
  uVar1 = uRam2ce07f10;
  iVar2 = FUN_0ca53f70(uRam2ce07f10,0);
  if (iVar2 == 0) {
    iVar3 = FUN_0c565878(uVar1,uRam200eb898);
    if (iVar3 < 0) {
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc33b88,0x2cc331a8,*puVar4);
      return 0xffffffff;
    }
    iVar3 = FUN_0ca284b8(uRam200eb898,0x407,0x1b6);
    if (iVar3 < 0) goto LAB_0c579c0c;
    iStack_118 = param_1 + 0x1e0;
    uStack_120 = 0x2cdbcc0c;
    uStack_fc = uRam2cdbcc54;
    uStack_f8 = uRam2cdbcc58;
    uStack_f4 = uRam2cdbcc5c;
    uStack_11c = param_2;
    iStack_114 = iVar2;
    iStack_110 = iVar2;
    iStack_10c = iVar2;
    iStack_108 = iVar2;
    iStack_104 = iVar2;
    iStack_100 = iVar2;
    iVar2 = FUN_0c578404(iVar3,&uStack_120);
    if (iVar2 == -1) {
      FUN_0ca4ef40(3,0,0x2cc33bbc,0x2cc331a8);
      FUN_0ca2661c(iVar3);
      return 0xffffffff;
    }
  }
  else {
    iVar3 = FUN_0ca284b8(uRam200eb898,0x407,0x1b6);
    if (iVar3 < 0) {
LAB_0c579c0c:
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc33ba4,0x2cc331a8,*puVar4);
      return 0xffffffff;
    }
  }
  FUN_0ca2661c(iVar3);
  iVar2 = FUN_0ca28f60(uRam200eb898,uVar1);
  if (iVar2 < 0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc33bd0,0x2cc331a8,*puVar4);
    return 0xffffffff;
  }
  if (*(char *)(param_1 + 0x1e0) != '\0') {
    func_0x0c596e18(&uStack_120,0,0xff);
    FUN_0ca46938(&uStack_120,0xff,0x2cc33bf0,*(undefined4 *)(param_1 + 0x1e4),
                 *(undefined1 *)(param_1 + 0x1e8),*(undefined1 *)(param_1 + 0x1e9));
    iVar2 = FUN_0c54c4dc(0x2cc33c04,&uStack_120);
    if (iVar2 < 0) {
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc33c18,0x2cc331a8,*puVar4);
    }
  }
  return 0;
}


