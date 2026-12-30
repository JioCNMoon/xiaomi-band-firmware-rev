// FUN_0c27a6e0 @ 0xc27a6e0  (thumb)

void FUN_0c27a6e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  
  iVar1 = interconnect_state_clear(param_2);
  if (iVar1 == 0) {
    FUN_0c1c2f3a(param_2,0xff222224,0);
    FUN_0c1c2f4a(param_2,0xff,0);
    FUN_0c1c2faa(param_2,0,0);
    FUN_0c1c2f3a(param_2,0xff191919,0);
    puVar2 = (undefined4 *)FUN_0c249f74(param_2,0x2c6bd31b);
    FUN_0c1bafe2(puVar2,1,10);
    iVar1 = FUN_0c1debbc(param_2);
    FUN_0c2eee14(iVar1,0x200ca8d0,0xff,0);
    FUN_0c1bafe2(iVar1,4,10,0xfffffff6);
  }
  else {
    puVar2 = (undefined4 *)FUN_0c1c073c(param_2,0);
    iVar1 = FUN_0c1c073c(param_2,1);
  }
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  iVar3 = FUN_0c474846(*puVar2,0x2c6832f0);
  if (((iVar3 == 0) || (puVar4 = (undefined4 *)FUN_0c1c073c(puVar2,0), puVar4 == (undefined4 *)0x0))
     || (iVar3 = FUN_0c474846(*puVar4,0x2c6825bc), iVar3 == 0)) goto LAB_0c27a7aa;
  uVar6 = uRam200bd310 & 0xff;
  if (uVar6 < 0x65) {
    if (uVar6 < 0xb) {
      FUN_0c1c301a(puVar2,0xffff352f,0);
      FUN_0c1c301a(puVar2,0xffff352f,0x20000);
      uVar5 = 0xffff352f;
    }
    else {
      if (0x14 < uVar6) goto LAB_0c27a7f8;
      FUN_0c1c301a(puVar2,0xffffd600,0);
      FUN_0c1c301a(puVar2,0xffffd600,0x20000);
      uVar5 = 0xffffd600;
    }
  }
  else {
    uVar6 = 100;
LAB_0c27a7f8:
    FUN_0c1c301a(puVar2,0xff00f67b,0);
    FUN_0c1c301a(puVar2,0xff00f67b,0x20000);
    uVar5 = 0xff00f67b;
  }
  FUN_0c44f140(puVar4,uVar5);
  FUN_0c1dca2a(puVar2,uVar6);
LAB_0c27a7aa:
  if (iVar1 != 0) {
    check_support_language(iVar1,0x2c6e3392,uRam200bd310);
  }
  return;
}


