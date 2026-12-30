// FUN_0c6b5898 @ 0xc6b5898  (thumb)

undefined4 * FUN_0c6b5898(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = (int)cRam2cd5489a;
  uVar1 = FUN_0c6b6fa0();
  FUN_0c36f218(2,0x2ccd14f0,0x2ccd169a,iVar4,0x2ccd14f0,uVar1);
  puVar2 = (undefined4 *)FUN_0c36f054(0x62f0);
  uVar1 = FUN_0c36f054(0x16);
  *puVar2 = uVar1;
  uVar1 = FUN_0c36f054(0x1d4);
  puVar2[1] = uVar1;
  uVar1 = FUN_0c36f054(0x24);
  puVar2[2] = uVar1;
  uVar1 = FUN_0c36f054(0x14);
  puVar2[3] = uVar1;
  puVar3 = (undefined4 *)FUN_0c36f054(0xc);
  puVar2[4] = puVar3;
  uVar1 = FUN_0c36f054(0xf4);
  *puVar3 = uVar1;
  iVar5 = puVar2[4];
  uVar1 = FUN_0c36f054(0xf4);
  *(undefined4 *)(iVar5 + 4) = uVar1;
  iVar5 = puVar2[4];
  uVar1 = FUN_0c36f054(0xf4);
  *(undefined4 *)(iVar5 + 8) = uVar1;
  FUN_0c6b6c68(puVar2);
  if (param_1 == 1) {
    puVar2[0x19] = 0x800000;
    uVar1 = 0x2ccd16b3;
    *(char *)(puVar2 + 10) = (char)param_1;
  }
  else if (param_1 == 2) {
    *(char *)(puVar2 + 10) = (char)param_1;
    puVar2[0xb] = 0x41480000;
    uVar1 = 0x2ccd16c8;
    puVar2[0x19] = 0;
  }
  else {
    uVar1 = 0x2ccd16dd;
  }
  FUN_0c36f218(2,0x2ccd14f0,uVar1,iVar4,0x2ccd14f0);
  return puVar2;
}


