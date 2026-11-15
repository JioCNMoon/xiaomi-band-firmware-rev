//  @ 0xc233c24  (thumb)

void FUN_0c233c24(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uStack_98;
  undefined1 auStack_94 [60];
  undefined4 uStack_58;
  undefined1 auStack_54 [64];
  
  uRam200a42d8 = 5;
  uRam200a42dc = 0;
  uStack_98 = 0;
  func_0x0c4349c0(auStack_94,0,0x3c);
  func_0x0c068300(&uStack_98,0x2c6a31c5,0x2c640d0a);
  func_0x0c06b0e8(6,0x2c6a3634,0x2c6b6236,0x2c6a417c,&uStack_98);
  iVar1 = func_0x0c06e7a6(&uStack_98,0);
  if ((-1 < iVar1) && (iVar1 = func_0x0c064138(&uStack_98), iVar1 != 0)) {
    do {
      pcVar5 = (char *)func_0x0c064198(iVar1);
      if (pcVar5 == (char *)0x0) goto LAB_0c233d36;
    } while (*pcVar5 != '\b');
    func_0x0c06b0e8(6,0x2c6a364c,0x2c6b6236,0x2c6a417c,pcVar5 + 1);
    uStack_58 = 0;
    func_0x0c4349c0(auStack_54,0,0x3c);
    func_0x0c0669b4(&uStack_58,&uStack_98);
    func_0x0c0665b6(&uStack_58,pcVar5 + 1);
    func_0x0c06b0e8(6,0x2c6a3675,0x2c6b6236,0x2c6a417c,&uStack_58);
    iVar2 = func_0x0c2fe248(0x2c6a3451,0x1b6);
    if (iVar2 < 0) {
      puVar3 = (undefined4 *)func_0x0c064120();
      uVar6 = *puVar3;
      puVar3 = (undefined4 *)func_0x0c064120();
      uVar4 = func_0x0c068494(*puVar3);
      func_0x0c06b0e8(6,0x2c6a368d,0x2c6b6236,0x2c6a417c,uVar6,uVar4);
    }
    iVar2 = func_0x0c2ff490(&uStack_58,0x2c7d0917);
    if (iVar2 < 0) {
      puVar3 = (undefined4 *)func_0x0c064120();
      uVar6 = *puVar3;
      puVar3 = (undefined4 *)func_0x0c064120();
      uVar4 = func_0x0c068494(*puVar3);
      func_0x0c06b0e8(6,0x2c6a36b2,0x2c6b6236,0x2c6a417c,uVar6,uVar4);
    }
    func_0x0c3b4314(&uStack_98);
    if (cRam200bd29c == '\0') {
      func_0x0c3cb03c(0x2c6a36e4);
    }
LAB_0c233d36:
    func_0x0c064170(iVar1);
  }
  return;
}


