// FUN_0c4a659c @ 0xc4a659c  (thumb)

void FUN_0c4a659c(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint extraout_r1;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 *puVar3;
  
  uVar4 = 0x18;
  func_0x0c4349c0(0x200e9c7a,0);
  if (param_1 != (undefined4 *)0x0) {
    puVar2 = param_1;
    puVar5 = (undefined4 *)0x200e9c7a;
    do {
      puVar3 = puVar2 + 1;
      *puVar5 = *puVar2;
      puVar2 = puVar3;
      puVar5 = puVar5 + 1;
    } while (puVar3 != param_1 + 6);
    return;
  }
  uStack_14 = extraout_r1 & 0xffff;
  uStack_10 = uVar4;
  iVar1 = FUN_0c0bcae0((int)&uStack_14 + 2);
  if (iVar1 == 0) {
    if (uStack_14._2_2_ != 0) {
      sRam200e9c7c = uStack_14._2_2_;
      uRam200e9c7a = 1;
    }
  }
  else {
    uRam200e9c7a = 0;
    sRam200e9c7c = 0;
  }
  uRam200e9c7b = 1;
  FUN_0c0cea7a();
  uRam200e9c80 = 7;
  uRam200e9c8a = 0xd0d;
  uRam200e9c8c = 0x909;
  uRam200e9c8e = 0x404;
  uRam200e9c90 = 0;
  uRam200ae4fc = 0;
  uRam200ae4fd = 4;
  uRam200ae4fe = 9;
  uRam200ae4ff = 0xd;
  uRam200ae500 = uRam200e9c85;
  uRam200ae501 = uRam200e9c85;
  uRam200ae502 = uRam200e9c85;
  uRam200ae503 = uRam200e9c85;
  return;
}


