// FUN_0c672494 @ 0xc672494  (thumb)

void FUN_0c672494(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (iRam20107ac8 == 0) {
    uStack_24 = uRam2cdccc0c;
    uStack_20 = uRam2cdccc10;
    uStack_1c = uRam2cdccc14;
    uRam20107abc = param_1;
    uRam20107ac0 = param_2;
    uRam20107ac4 = param_3;
    iVar1 = FUN_0c5f5674(&uStack_24,0x20107abc);
    iRam20107ac8 = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x1c) = 0xc672375;
      *(undefined4 *)(iVar1 + 0x20) = 0xc672361;
      *(undefined4 *)(iVar1 + 0x24) = 0xc67234d;
      *(undefined4 *)(iVar1 + 0x28) = 0xc672339;
      *(undefined4 *)(iVar1 + 0x2c) = 0xc672389;
      *(undefined4 *)(iVar1 + 0x30) = 0xc672325;
      *(undefined4 *)(iVar1 + 0x34) = 0xc672311;
      *(undefined4 *)(iVar1 + 0x38) = 0xc6722fd;
      *(undefined4 *)(iVar1 + 0x3c) = 0xc6722e1;
      *(undefined4 *)(iVar1 + 0x40) = 0xc6722c5;
      *(undefined4 *)(iVar1 + 0x44) = 0xc6722a9;
      *(undefined4 *)(iVar1 + 0x48) = 0xc672291;
      *(undefined4 *)(iVar1 + 0x4c) = 0xc672279;
      *(undefined4 *)(iVar1 + 0x50) = 0xc672265;
      *(undefined4 *)(iVar1 + 0x54) = 0xc672251;
      *(undefined4 *)(iVar1 + 0x58) = 0xc67223d;
      *(undefined4 *)(iVar1 + 0x5c) = 0xc672229;
      *(undefined4 *)(iVar1 + 0x60) = 0xc672211;
      *(undefined4 *)(iVar1 + 0x6c) = 0xc672441;
      *(undefined4 *)(iVar1 + 0x70) = 0xc6723d9;
      *(undefined4 *)(iVar1 + 100) = 0xc66ed69;
      *(undefined4 *)(iVar1 + 0x68) = 0xc66fb35;
      *(undefined4 *)(iVar1 + 0x74) = 0xc67239d;
      iVar1 = FUN_0c66fb20();
      iVar1 = (**(code **)(iVar1 + 0x68))();
      FUN_0c8dae48(iVar1 == 1);
      return;
    }
  }
  return;
}


