// FUN_0c6b589a @ 0xc6b589a  (thumb)

undefined4 * FUN_0c6b589a(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  cVar1 = *(char *)(param_4 + 2);
  uVar2 = FUN_0c6b6fa0();
  FUN_0c36f218(2,0x2ccd14f0,0x2ccd169a,(int)cVar1,0x2ccd14f0,uVar2);
  puVar3 = (undefined4 *)FUN_0c36f054(0x62f0);
  uVar2 = FUN_0c36f054(0x16);
  *puVar3 = uVar2;
  uVar2 = FUN_0c36f054(0x1d4);
  puVar3[1] = uVar2;
  uVar2 = FUN_0c36f054(0x24);
  puVar3[2] = uVar2;
  uVar2 = FUN_0c36f054(0x14);
  puVar3[3] = uVar2;
  puVar4 = (undefined4 *)FUN_0c36f054(0xc);
  puVar3[4] = puVar4;
  uVar2 = FUN_0c36f054(0xf4);
  *puVar4 = uVar2;
  iVar5 = puVar3[4];
  uVar2 = FUN_0c36f054(0xf4);
  *(undefined4 *)(iVar5 + 4) = uVar2;
  iVar5 = puVar3[4];
  uVar2 = FUN_0c36f054(0xf4);
  *(undefined4 *)(iVar5 + 8) = uVar2;
  FUN_0c6b6c68(puVar3);
  if (param_1 == 1) {
    puVar3[0x19] = 0x800000;
    uVar2 = 0x2ccd16b3;
    *(char *)(puVar3 + 10) = (char)param_1;
  }
  else if (param_1 == 2) {
    *(char *)(puVar3 + 10) = (char)param_1;
    puVar3[0xb] = 0x41480000;
    uVar2 = 0x2ccd16c8;
    puVar3[0x19] = 0;
  }
  else {
    uVar2 = 0x2ccd16dd;
  }
  FUN_0c36f218(2,0x2ccd14f0,uVar2,(int)cVar1,0x2ccd14f0);
  return puVar3;
}


