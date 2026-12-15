// FUN_0c66e548 @ 0xc66e548  (thumb)

void FUN_0c66e548(void)

{
  int iVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (iRam20107ac8 == 0) {
    puRam20107abc = &UNK_0c67dec5;
    puRam20107ac0 = &UNK_0c67dec5;
    puRam20107ac4 = &UNK_0c67dedd;
    uStack_24 = uRam2cdccc0c;
    uStack_20 = uRam2cdccc10;
    uStack_1c = uRam2cdccc14;
    iVar1 = FUN_0c5f5674(&uStack_24,0x20107abc);
    iRam20107ac8 = iVar1;
    if (iVar1 != 0) {
      *(undefined **)(iVar1 + 0x1c) = &UNK_0c672375;
      *(undefined **)(iVar1 + 0x20) = &UNK_0c672361;
      *(undefined **)(iVar1 + 0x24) = &UNK_0c67234d;
      *(undefined **)(iVar1 + 0x28) = &UNK_0c672339;
      *(undefined **)(iVar1 + 0x2c) = &UNK_0c672389;
      *(undefined **)(iVar1 + 0x30) = &UNK_0c672325;
      *(undefined **)(iVar1 + 0x34) = &UNK_0c672311;
      *(undefined **)(iVar1 + 0x38) = &UNK_0c6722fd;
      *(undefined **)(iVar1 + 0x3c) = &UNK_0c6722e1;
      *(undefined **)(iVar1 + 0x40) = &UNK_0c6722c5;
      *(undefined **)(iVar1 + 0x44) = &UNK_0c6722a9;
      *(undefined **)(iVar1 + 0x48) = &UNK_0c672291;
      *(undefined **)(iVar1 + 0x4c) = &UNK_0c672279;
      *(undefined **)(iVar1 + 0x50) = &UNK_0c672265;
      *(undefined **)(iVar1 + 0x54) = &UNK_0c672251;
      *(undefined **)(iVar1 + 0x58) = &UNK_0c67223d;
      *(undefined **)(iVar1 + 0x5c) = &UNK_0c672229;
      *(undefined **)(iVar1 + 0x60) = &UNK_0c672211;
      *(undefined **)(iVar1 + 0x6c) = &UNK_0c672441;
      *(undefined **)(iVar1 + 0x70) = &UNK_0c6723d9;
      *(undefined **)(iVar1 + 100) = &UNK_0c66ed69;
      *(undefined **)(iVar1 + 0x68) = &UNK_0c66fb35;
      *(undefined **)(iVar1 + 0x74) = &UNK_0c67239d;
      iVar1 = FUN_0c66fb20();
      iVar1 = (**(code **)(iVar1 + 0x68))();
      FUN_0c8dae48(iVar1 == 1);
      return;
    }
  }
  return;
}


