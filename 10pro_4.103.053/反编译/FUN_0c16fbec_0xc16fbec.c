// FUN_0c16fbec @ 0xc16fbec  (thumb)

undefined1 FUN_0c16fbec(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uStack_34;
  uint uStack_30;
  undefined2 auStack_2c [2];
  undefined2 auStack_28 [2];
  undefined4 auStack_24 [2];
  
  if (*(char *)(param_2 + 0x10) != '\x01') {
    return 0;
  }
  uStack_34 = 0;
  uVar5 = *(undefined4 *)(param_2 + 0xc);
  FUN_0c174f6c(param_2 + 0x14,&uStack_34,4,&uStack_30);
  if (uStack_30 == 4) {
    uVar1 = FUN_0c1755d0(uVar5);
    iVar2 = FUN_0c17a280(uVar1,0x2cbdf8d0);
    if ((iVar2 == 0) || (iVar2 = FUN_0c17a280(uVar1,0x2cbdf8d4), iVar2 == 0)) {
      if ((uStack_34 & 0xffffff) != 0xffd8ff) {
        uVar1 = 0x97;
        uVar4 = 0x2cbdf8dc;
        uStack_30 = uStack_34;
        goto LAB_0c16fc4e;
      }
    }
    else if ((uStack_34 & 0xffffff) != 0xffd8ff) {
      return 0;
    }
    iVar2 = FUN_0c175394(uVar5,auStack_24);
    if (iVar2 != 0) {
      iVar3 = FUN_0c16fb00(iVar2,auStack_24[0],auStack_2c,auStack_28);
      if (iVar3 == 0) {
        FUN_0c175ce8(2,0x2cbdf830,0x1ae,0x2cd860ec,0x2cbdf900);
      }
      FUN_0c17a334(iVar2);
      *(undefined2 *)(param_3 + 4) = auStack_2c[0];
      *(undefined1 *)(param_3 + 1) = 0x10;
      *(undefined2 *)(param_3 + 6) = auStack_28[0];
      if (*(char *)(param_2 + 9) == '\0') {
        uVar5 = FUN_0c14b6d8();
        FUN_0c14b6b0(param_3,uVar5);
        return 1;
      }
      return 1;
    }
  }
  else {
    uVar1 = 0x8d;
    uVar4 = 0x2cbdf8ac;
LAB_0c16fc4e:
    FUN_0c175ce8(2,0x2cbdf830,uVar1,0x2cd86100,uVar4,uVar5,uStack_30);
  }
  return 0;
}


