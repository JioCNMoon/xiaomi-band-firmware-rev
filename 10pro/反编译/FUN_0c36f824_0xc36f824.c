// FUN_0c36f824 @ 0xc36f824  (thumb)

undefined4 FUN_0c36f824(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  char cStack_a0;
  char acStack_9f [131];
  
  uVar1 = func_0x0c4c85b0();
  if (0x7f < uVar1) {
    return 0;
  }
  func_0x0c4c8db0(&cStack_a0,param_1,uVar1 + 1);
  if (uVar1 != 0) {
    uVar6 = 1;
    pcVar8 = &cStack_a0;
    while( true ) {
      pcVar8 = pcVar8 + 1;
      if ((*pcVar8 == '/') || (uVar1 == uVar6)) {
        *pcVar8 = '\0';
        iVar2 = FUN_0c1105e8(&cStack_a0,0x1ed);
        if ((iVar2 == -1) && (piVar3 = (int *)FUN_0c1245bc(), *piVar3 != 0x11)) {
          puVar4 = (undefined4 *)FUN_0c1245bc();
          uVar7 = *puVar4;
          puVar4 = (undefined4 *)FUN_0c1245bc();
          uVar5 = FUN_0c1306fc(*puVar4);
          FUN_0c130d20(3,0x2cb71a2c,0x2cb71484,&cStack_a0,uVar7,uVar5);
          return 0;
        }
        *pcVar8 = '/';
      }
      if (uVar1 == uVar6) break;
      uVar6 = uVar6 + 1;
    }
  }
  return 1;
}


