//  @ 0xc0d3eac  (thumb)

undefined4 FUN_0c0d3eac(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uStack_50;
  undefined1 auStack_4c [60];
  
  uVar1 = func_0x0c065b16();
  if (iRam200ba280 == 0) {
    FUN_0c0d2228(0x2c63b393);
    return 0;
  }
  uStack_50 = 0;
  func_0x0c4349c0(auStack_4c,0,0x3c);
  puVar2 = (undefined1 *)func_0x0c220f4c();
  switch(uVar1) {
  case 1:
    puVar2 = puVar2 + 1;
    break;
  case 3:
    func_0x0c0675c0(puVar2 + 1,&uStack_50,0x40);
  case 2:
    puVar2 = puVar2 + 0x41;
    break;
  case 4:
    iVar3 = func_0x0c2e6b90();
    if (iVar3 == 2) {
      uVar1 = 0;
    }
    else {
      uVar1 = 6;
    }
    *puVar2 = uVar1;
  default:
    goto LAB_0c0d3ef8;
  }
  func_0x0c0675c0(puVar2,&uStack_50,0x40);
LAB_0c0d3ef8:
  func_0x0c2259d8();
  FUN_0c0d2228(0x2c63ba22);
  return 1;
}


