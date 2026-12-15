// FUN_0c561b74 @ 0xc561b74  (thumb)

undefined4 FUN_0c561b74(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 uVar8;
  char cStack_a0;
  char acStack_9f [131];
  
  uVar1 = func_0x0c5975d8();
  if (0x7f < uVar1) {
    return 0;
  }
  func_0x0c596378(&cStack_a0,param_1);
  if (uVar1 != 0) {
    uVar6 = 1;
    pcVar7 = &cStack_a0;
    while( true ) {
      pcVar7 = pcVar7 + 1;
      if ((*pcVar7 == '/') || (uVar1 == uVar6)) {
        *pcVar7 = '\0';
        iVar2 = FUN_0ca27f7c(&cStack_a0,0x1ed);
        if ((iVar2 == -1) && (piVar3 = (int *)FUN_0ca40254(), *piVar3 != 0x11)) {
          puVar4 = (undefined4 *)FUN_0ca40254();
          uVar8 = *puVar4;
          puVar4 = (undefined4 *)FUN_0ca40254();
          uVar5 = FUN_0ca4e8c0(*puVar4);
          FUN_0ca4ef40(3,0,0x2cc2fe84,0x2cc2ef2c,&cStack_a0,uVar8,uVar5);
          return 0;
        }
        *pcVar7 = '/';
      }
      if (uVar1 == uVar6) break;
      uVar6 = uVar6 + 1;
    }
  }
  return 1;
}


