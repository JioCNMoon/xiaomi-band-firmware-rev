// FUN_0c35ed80 @ 0xc35ed80  (thumb)

undefined4 FUN_0c35ed80(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [16];
  undefined1 auStack_2c [32];
  
  if (cRam20102c74 != '\0') {
    return 0;
  }
  iRam200d3450 = FUN_0c35d644();
  if (-1 < iRam200d3450) {
    FUN_0cb8b5bc();
    FUN_0cb8b688(0x2cda0b4c);
    FUN_0c279ae4(auStack_3c,0);
    FUN_0ca45004(auStack_2c);
    FUN_0ca450cc(auStack_2c,&uStack_40);
    uStack_40 = 0x67;
    FUN_0ca450a0(auStack_2c,&uStack_40);
    FUN_0ca45074(auStack_2c,0x2000);
    iVar1 = FUN_0ca45480(&uStack_44,auStack_2c,&UNK_0c35dfcd,auStack_3c);
    if (iVar1 == 0) {
      FUN_0ca454fc(uStack_44,0x2cbfe4cc);
      FUN_0c279b38(auStack_3c);
      FUN_0c3532d0(&UNK_0c35df65);
      uVar3 = 0;
    }
    else {
      FUN_0cb8b614();
      FUN_0c35d80c();
      iVar1 = FUN_0c367338(3);
      if (iVar1 == 0) {
        uVar3 = 1;
      }
      else {
        puVar2 = (undefined4 *)FUN_0ca40254();
        uVar3 = FUN_0ca4e8c0(*puVar2);
        FUN_0ca4ef40(3,0,0x2cbfe4a4,0x2cda0b38,uVar3);
        uVar3 = 1;
      }
    }
    FUN_0ca45040(auStack_2c);
    FUN_0c279b00(auStack_3c);
    cRam20102c74 = 1;
    return uVar3;
  }
  return 1;
}


