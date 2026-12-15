// FUN_0c95ed0c @ 0xc95ed0c  (thumb)

int FUN_0c95ed0c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined1 auStack_38 [36];
  
  uStack_4c = 0;
  uStack_48 = 0;
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cceabf4,0x2ce0e118,0x2cbd75b8);
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0ca28204(auStack_38,0x2cbd3c64,3);
    if (iVar1 < 0) {
      iVar2 = iVar1;
      FUN_0ca4ef40(3,0,0x2ccec868,0x2ce0e0f8,0x2cbd75b8,iVar1);
    }
    else {
      uStack_40 = 0;
      auStack_44[0] = 2;
      iVar1 = FUN_0ca279bc(auStack_38,0xe08,auStack_44);
      if (-1 < iVar1) {
        FUN_0ca545cc(200000);
        FUN_0c95ec60(&uStack_4c);
        FUN_0ca265b8(auStack_38);
        iVar1 = FUN_0c95eae4(param_1,param_1 + 0x58);
        if (-1 < iVar1) {
          *(undefined4 *)(param_1 + 0x5c) = uStack_4c;
          FUN_0c95e804(param_1,uStack_4c,&uStack_48);
          *(undefined4 *)(param_1 + 0x60) = uStack_48;
          FUN_0ca4ef40(6,0,0x2ccec918,0x2ce0e118,0x2cbd75b8,uStack_48,
                       *(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58));
          return iVar1;
        }
        FUN_0ca4ef40(3,0,0x2ccec8fc,0x2ce0e118,0x2cbd75b8);
        goto LAB_0c95edc2;
      }
      iVar2 = iVar1;
      FUN_0ca4ef40(3,0,0x2ccec8ac,0x2ce0e0f8,0x2cbd75b8,iVar1);
      FUN_0ca265b8(auStack_38);
    }
    FUN_0ca4ef40(3,0,0x2ccec8e0,0x2ce0e118,0x2cbd75b8,iVar2);
  }
LAB_0c95edc2:
  FUN_0ca4ef40(3,0,0x2ccec940,0x2ce0e118,0x2cbd75b8,iVar1);
  return iVar1;
}


