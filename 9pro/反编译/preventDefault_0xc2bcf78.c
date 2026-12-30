// preventDefault @ 0xc2bcf78  (thumb)

void preventDefault(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uStack_64;
  undefined *puStack_60;
  undefined *puStack_54;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  uVar1 = uRam200cf888;
  ingore_call_or_msg(uRam200cf888,0x2c6d7994);
  FUN_0c1def2c(uVar1,uRam200cf838);
  FUN_0c1c2fca(uVar1,0);
  iVar3 = 0;
  puVar2 = (undefined4 *)0x200cf83c;
  do {
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + 1;
    FUN_0c1d8710(*puVar2,&UNK_0c33c7c5);
  } while (iVar3 != 8);
  FUN_0c1d9218(&uStack_64);
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0xff;
  uStack_38 = 700;
  puStack_60 = &UNK_0c33c8f1;
  uStack_64 = uVar1;
  puStack_54 = &UNK_0c33ca2d;
  FUN_0c1dbb58(&uStack_64);
  return;
}


