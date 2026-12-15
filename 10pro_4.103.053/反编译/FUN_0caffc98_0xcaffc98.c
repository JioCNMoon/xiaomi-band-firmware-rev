// FUN_0caffc98 @ 0xcaffc98  (thumb)

undefined4 * FUN_0caffc98(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = (int)cRam2ce47c6a;
  uVar1 = FUN_0cb013a0();
  FUN_0c561638(2,0x2ce1aa38,0x2ce1abe2,iVar4,0x2ce1aa38,uVar1);
  puVar2 = (undefined4 *)FindHandle(0x62f0);
  uVar1 = FindHandle(0x16);
  *puVar2 = uVar1;
  uVar1 = FindHandle(0x1d4);
  puVar2[1] = uVar1;
  uVar1 = FindHandle(0x24);
  puVar2[2] = uVar1;
  uVar1 = FindHandle(0x14);
  puVar2[3] = uVar1;
  puVar3 = (undefined4 *)FindHandle(0xc);
  puVar2[4] = puVar3;
  uVar1 = FindHandle(0xf4);
  *puVar3 = uVar1;
  iVar5 = puVar2[4];
  uVar1 = FindHandle(0xf4);
  *(undefined4 *)(iVar5 + 4) = uVar1;
  iVar5 = puVar2[4];
  uVar1 = FindHandle(0xf4);
  *(undefined4 *)(iVar5 + 8) = uVar1;
  FUN_0cb01068(puVar2);
  if (param_1 == 1) {
    puVar2[0x19] = 0x800000;
    uVar1 = 0x2ce1abfb;
    *(char *)(puVar2 + 10) = (char)param_1;
  }
  else if (param_1 == 2) {
    *(char *)(puVar2 + 10) = (char)param_1;
    puVar2[0xb] = 0x41480000;
    uVar1 = 0x2ce1ac10;
    puVar2[0x19] = 0;
  }
  else {
    uVar1 = 0x2ce1ac25;
  }
  FUN_0c561638(2,0x2ce1aa38,uVar1,iVar4,0x2ce1aa38);
  return puVar2;
}


