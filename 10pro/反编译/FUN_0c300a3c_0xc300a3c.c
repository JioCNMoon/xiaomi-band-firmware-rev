// FUN_0c300a3c @ 0xc300a3c  (thumb)

undefined4 FUN_0c300a3c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined1 auStack_48 [40];
  
  iVar2 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  func_0x0c4c8980(auStack_48,0,0x28);
  if (cRam20104730 == '\0') {
    return 0;
  }
  FUN_0c129b1c(0x20104754);
  iVar3 = iRam20104748;
  if (iRam20104748 == 0x20104744) {
    FUN_0c12ab30(0x2cb56930);
    iVar3 = iRam20104740;
    if (iRam20104740 == 0x2010473c) goto LAB_0c300b88;
    do {
      FUN_0c2e8f68(iVar3 + 0x25,&uStack_5c);
      iVar2 = iVar2 + 1;
      FUN_0c12a810(0x2cb56948,iVar2,*(undefined2 *)(iVar3 + 0x30),&uStack_5c,
                   *(undefined1 *)(iVar3 + 0x70),(int)*(short *)(iVar3 + 0x2c),auStack_48,
                   *(undefined2 *)(iVar3 + 0x48),*(undefined2 *)(iVar3 + 0x2e),iVar3 + 0x4c,
                   *(undefined4 *)(iVar3 + 100),*(undefined4 *)(iVar3 + 0x68));
      piVar1 = (int *)(iVar3 + 4);
      iVar3 = *piVar1;
    } while (*piVar1 != 0x2010473c);
    FUN_0c144f08(0x20104754);
  }
  else {
    do {
      iVar4 = iVar3 + 0xc;
      iVar2 = iVar2 + 1;
      FUN_0c2e9580(iVar4,auStack_48,0x28);
      FUN_0c12a810(0x2cb56910,iVar2,*(undefined2 *)(iVar3 + 8),auStack_48);
      piVar1 = (int *)(iVar3 + 4);
      iVar3 = *piVar1;
    } while (*piVar1 != 0x20104744);
    if (iRam20104740 == 0x2010473c) {
LAB_0c300b88:
      FUN_0c144f08(0x20104754);
      FUN_0c12ab30(0x2cb569a8);
      return 0;
    }
    iVar3 = 0;
    iVar2 = iRam20104740;
    do {
      FUN_0c2e8f68(iVar2 + 0x25,&uStack_5c);
      FUN_0c2e9580(iVar4,auStack_48,0x28);
      iVar3 = iVar3 + 1;
      FUN_0c12a810(0x2cb56948,iVar3,*(undefined2 *)(iVar2 + 0x30),&uStack_5c,
                   *(undefined1 *)(iVar2 + 0x70),(int)*(short *)(iVar2 + 0x2c),auStack_48,
                   *(undefined2 *)(iVar2 + 0x48),*(undefined2 *)(iVar2 + 0x2e),iVar2 + 0x4c,
                   *(undefined4 *)(iVar2 + 100),*(undefined4 *)(iVar2 + 0x68));
      iVar2 = *(int *)(iVar2 + 4);
    } while (iVar2 != 0x2010473c);
    FUN_0c144f08(0x20104754);
  }
  return 0;
}


