// FUN_0c1cde60 @ 0xc1cde60  (thumb)

undefined4 FUN_0c1cde60(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 auStack_150 [52];
  undefined1 auStack_11c [64];
  undefined1 auStack_dc [32];
  undefined1 auStack_bc [31];
  undefined1 uStack_9d;
  undefined1 auStack_9c [64];
  char acStack_5c [64];
  uint uStack_1c;
  
  puVar4 = auStack_150;
  if (param_1 - 2U < 2) {
    func_0x0c596e18(auStack_11c,0,0x60);
    FUN_0ca4ee20(auStack_dc,param_2[1],0x1f);
    if (param_1 == 3) {
      FUN_0ca4ee20(auStack_11c,param_2[2],0x3f);
    }
    FUN_0c1cca78(0x2cbc61f0);
    iVar1 = FUN_0c37a9d4(auStack_bc,*param_2,auStack_11c);
    if (iVar1 == 0) {
      FUN_0ca46bb8(0x2cbc6204);
      if (acStack_5c[0] != '\0') {
        FUN_0ca4688c(0x2cbc5fd0,acStack_5c);
      }
      FUN_0ca4688c(0x2cbc5fe0,auStack_bc);
      if (uStack_1c != 0) {
        puVar5 = &uStack_9d;
        uVar3 = 0;
        do {
          puVar5 = puVar5 + 1;
          FUN_0ca468b8(puVar4,0x2cbc5ff4,*puVar5);
          uVar3 = uVar3 + 1;
          puVar4 = puVar4 + 3;
          if (uStack_1c <= uVar3) {
            if (uStack_1c == 0) goto LAB_0c1cdefa;
            break;
          }
        } while (uVar3 != 0x10);
        FUN_0ca4688c(0x2cbc6218,uStack_1c,auStack_150);
      }
    }
    else {
      FUN_0ca46bb8(0x2cbc6238);
    }
LAB_0c1cdefa:
    uVar2 = 0;
  }
  else {
    FUN_0ca4688c(0x2cbc5f60,0x2cbc5f48);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


