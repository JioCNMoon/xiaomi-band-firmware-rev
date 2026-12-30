// FUN_0c326404 @ 0xc326404  (thumb)

undefined4 FUN_0c326404(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  char cStack_40;
  char acStack_3f [31];
  
  uVar1 = func_0x0c4c85b0();
  if (0x1f < uVar1) {
    uVar3 = 0xdc;
LAB_0c32647e:
    Female(1,1,0x2cb60f1c,0x2cb60f44,uVar3);
    return 0;
  }
  uVar6 = uVar1 + 1;
  func_0x0c4c8db0(&cStack_40,param_1,uVar6);
  if (uVar1 != 0) {
    uVar4 = 1;
    pcVar5 = &cStack_40;
    do {
      while ((pcVar5 = pcVar5 + 1, *pcVar5 == '/' || (uVar1 == uVar4))) {
        *pcVar5 = '\0';
        iVar2 = FUN_0c135784(&cStack_40,0);
        if ((iVar2 != 0) && (iVar2 = FUN_0c1105e8(&cStack_40,0x1b6), iVar2 != 0)) {
          uVar3 = 0xea;
          goto LAB_0c32647e;
        }
        uVar4 = uVar4 + 1;
        *pcVar5 = '/';
        if (uVar4 == uVar6) {
          return 1;
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != uVar6);
  }
  return 1;
}


