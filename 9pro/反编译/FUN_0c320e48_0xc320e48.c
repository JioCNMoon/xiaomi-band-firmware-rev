//  @ 0xc320e48  (thumb)

void FUN_0c320e48(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  
  puVar5 = *(uint **)(*piRam200d4eac + 0x20);
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      return;
    }
    if ((*puVar5 & 0xff00) == 0x500) break;
    puVar5 = (uint *)puVar5[-2];
  }
  if (*(int *)puVar5[4] << 0x1f < 0) {
    uVar1 = func_0x0c071170(9);
    func_0x0c4349c0(uVar1,0,9);
    func_0x0c310e54(0,uVar1,0x8914c05);
  }
  if (puVar5[6] == 0) {
    func_0x0c30e9e6();
  }
  else {
    uVar2 = func_0x0c46a6de(*(undefined4 *)*piRam200d4eac);
    if (uVar2 == 0) {
      puVar3 = (uint *)0x0;
    }
    else {
      puVar3 = (uint *)func_0x0c071170((uVar2 + 1) * 4);
      *puVar3 = uVar2;
      uVar2 = 0;
      puVar6 = puVar3;
      do {
        uVar2 = uVar2 + 1;
        uVar4 = func_0x0c30e9ca(*piRam200d4eac);
        puVar6 = puVar6 + 1;
        *puVar6 = uVar4;
      } while (uVar2 < *puVar3);
    }
    (*(code *)puVar5[6])(puVar5[1],param_1,puVar3);
    if (puVar3 != (uint *)0x0) {
      puVar6 = puVar3;
      for (uVar2 = 0; uVar2 < *puVar3; uVar2 = uVar2 + 1) {
        puVar6 = puVar6 + 1;
        func_0x0c070790(*puVar6 - 4);
      }
      func_0x0c070790(puVar3);
    }
  }
  func_0x0c46a6f2(*piRam200d4eac + 0x20,puVar5);
  func_0x0c070790(puVar5[4]);
  func_0x0c070790(puVar5 + -2);
  return;
}


