// FUN_0c164140 @ 0xc164140  (thumb)

void FUN_0c164140(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_68 [68];
  
  func_0x0c196374(auStack_68,&uStack_88,&uStack_84);
  func_0x0c195be4(0x30,&uStack_80);
  FUN_0c175ce8(4,0x2cbdd238,0x51,0x2cd82290,0x2cbdd27c,auStack_68,uStack_88,uStack_84,uStack_80);
  func_0x0c196344(&uStack_78);
  FUN_0c175ce8(4,0x2cbdd238,0x59,0x2cd82290,0x2cbdd2c0,uStack_78);
  FUN_0c175ce8(4,0x2cbdd238,0x5a,0x2cd82290,0x2cbdd2dc,uStack_74);
  FUN_0c175ce8(4,0x2cbdd238,0x5b,0x2cd82290,0x2cbdd300,uStack_70);
  puVar4 = (undefined4 *)0x2cd8200c;
  uVar3 = 0;
  do {
    iVar1 = func_0x0c1961dc(uVar3 & 0xff);
    puVar4 = puVar4 + 1;
    uVar5 = *puVar4;
    if (iVar1 == 0) {
      uVar6 = 0x2cbbf688;
    }
    else {
      uVar6 = 0x2cbbf684;
    }
    uVar2 = uVar3 + 1;
    FUN_0c175ce8(4,0x2cbdd238,0x60,0x2cd82290,0x2cbdd320,uVar3,uVar5,uVar6);
    uVar3 = uVar2;
  } while (uVar2 != 0x2e);
  uStack_7c = 0;
  func_0x0c195c6c(&uStack_7c);
  FUN_0c175ce8(4,0x2cbdd238,0x67,0x2cd82290,0x2cbdd338,uStack_7c,uVar5,uVar6);
  return;
}


