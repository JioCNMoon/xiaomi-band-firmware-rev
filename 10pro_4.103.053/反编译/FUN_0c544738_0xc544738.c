// FUN_0c544738 @ 0xc544738  (thumb)

int FUN_0c544738(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  code *pcVar6;
  undefined4 uStack_348;
  undefined1 *puStack_344;
  undefined1 auStack_340 [4];
  undefined4 uStack_33c;
  int iStack_338;
  undefined1 auStack_334 [132];
  int iStack_2b0;
  undefined4 uStack_2ac;
  undefined1 auStack_2a8 [132];
  undefined4 uStack_224;
  uint uStack_220;
  int iStack_21c;
  undefined4 uStack_218;
  char cStack_214;
  undefined1 uStack_213;
  
  if (param_1 < 0) {
    FUN_0ca4ef40(3,0,0x2cc2b8b0,0x2cdbb738,0x152,param_1);
    return -0x16;
  }
  uStack_348 = 0x84;
  uVar1 = FUN_0ca5cea0(param_1,&uStack_220,0x200,0x40,auStack_334,&uStack_348);
  if (uVar1 < 0x10) {
    FUN_0ca4ef40(3,0,0x2cc2b8dc,0x2cdbb738,0x15f,uVar1,0x10);
    return -5;
  }
  if (uVar1 != iStack_21c + 0x10U) {
    FUN_0ca4ef40(3,0,0x2cc2b914,0x2cdbb738,0x167,uVar1,iStack_21c + 0x10U);
    return -5;
  }
  if (0x1c < uStack_220) {
    FUN_0ca4ef40(3,0,0x2cc2b94c,0x2cdbb738,0x16e,uStack_220);
    return -0x16;
  }
  if (iStack_21c == 0) {
    uStack_213 = 0;
  }
  if (cStack_214 == '\0') {
    uVar4 = 0x59;
  }
  else {
    uVar4 = 0x4e;
  }
  FUN_0ca4ef40(6,0,0x2cc2b968,0x2cdbb738,0x177,uStack_220,uStack_218,iStack_21c,uVar4);
  uStack_224 = 0x84;
  uStack_2ac = uStack_218;
  iStack_2b0 = param_1;
  func_0x0c595e30(auStack_2a8,auStack_334);
  puStack_344 = (undefined1 *)0x0;
  pcVar6 = *(code **)(uStack_220 * 4 + 0x2cdbb790);
  if (pcVar6 == (code *)0x0) {
    iVar2 = -0x26;
    if (cStack_214 != '\0') {
      return -0x26;
    }
  }
  else {
    iVar2 = (*pcVar6)(&iStack_2b0,&uStack_220,&puStack_344);
    if (iVar2 == 0x7fffffff) {
      return 0;
    }
    if (cStack_214 != '\0') {
      return iVar2;
    }
    puVar5 = puStack_344;
    if (puStack_344 != (undefined1 *)0x0) goto LAB_0c5447fc;
  }
  puVar5 = auStack_340;
  uStack_33c = 0;
  iStack_338 = iVar2;
LAB_0c5447fc:
  iVar2 = FUN_0c54463c(param_1,puVar5,auStack_334,uStack_348);
  puVar5 = puStack_344;
  iVar3 = FUN_0c543b0c();
  if (puVar5 == (undefined1 *)0x0) {
    return iVar2;
  }
  if (puVar5 != *(undefined1 **)(iVar3 + 0x9d0)) {
    FUN_0ca57f88(puVar5);
    return iVar2;
  }
  return iVar2;
}


