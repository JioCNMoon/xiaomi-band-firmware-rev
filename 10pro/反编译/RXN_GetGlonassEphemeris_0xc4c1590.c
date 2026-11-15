// RXN_GetGlonassEphemeris @ 0xc4c1590  (FUN_0c3a2658)

void RXN_GetGlonassEphemeris(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined4 uStack_18;
  char cStack_14;
  
  iVar2 = func_0x0c5d0528(0,1);
  cVar1 = *(char *)(param_1 + 8);
  if (iVar2 == 0) {
    func_0x0c130d20(3,0x2cbb2494,0x2cb7aa24,0x2cd27298);
  }
  else {
    uStack_18 = func_0x0c5d09ac(iVar2 + 2);
    cStack_14 = cVar1;
    func_0x0c130d20(6,0x2cbb24ac,0x2cb7aa24,0x2cd27298,cVar1);
    uRam20114298 = cVar1 == '\0';
    func_0x0c4c0a44(0xb,9,&uStack_18,8);
  }
  lVar4 = func_0x0c4ba58c(0);
  if (lVar4 != 3) {
    return;
  }
  uVar3 = func_0x0c4ba58c(10);
  start_firmware_update(uVar3,1);
  return;
}


