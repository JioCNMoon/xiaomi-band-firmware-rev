// FUN_0c247ccc @ 0xc247ccc  (thumb)

void FUN_0c247ccc(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puStack_d8;
  undefined1 auStack_d4 [16];
  undefined *puStack_c4;
  undefined4 uStack_b0;
  undefined1 auStack_ac [160];
  
  if (iRam200ccae8 != 0) {
    FUN_0c1c2784();
    iRam200ccae8 = FUN_0c3be6a0(uRam200cc8e8);
  }
  FUN_0c1bba44(uRam200ccadc,1);
  FUN_0c1bbaba(iRam200ccae8,1);
  uVar1 = FUN_0c1f1d60(iRam200ccae8,0x200a55b0);
  func_0x0c4349c0(auStack_d4,0,0x24);
  puStack_d8 = &UNK_0c2cad0d;
  puStack_c4 = &UNK_0c2cae29;
  uStack_b0 = 0;
  func_0x0c4349c0(auStack_ac,0,0x9c);
  if (iRam200cc948 - 2U < 3) {
    iVar2 = iRam200cc948 * 5;
  }
  else {
    iVar2 = 5;
  }
  FUN_0c068350(&uStack_b0,0xa0,uRam200cc48c,iVar2);
  wrist_wear_status_init(uVar1,5,0,&uStack_b0,0,&puStack_d8,2);
  return;
}


