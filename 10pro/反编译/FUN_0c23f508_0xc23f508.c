// FUN_0c23f508 @ 0xc23f508  (thumb)

undefined4 FUN_0c23f508(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcStack_28;
  undefined1 auStack_24 [4];
  uint uStack_20;
  int iStack_1c;
  uint uStack_18;
  int iStack_14;
  
  if ((-1 < (int)((uint)*(byte *)(param_1 + 0xce1) << 0x1e)) || (*(int *)(param_1 + 0xbf0) == 0)) {
    *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
    return 0;
  }
  iVar2 = FUN_0c26145c(*(int *)(param_1 + 0xbf0),&pcStack_28,10,&uStack_20);
  if (iVar2 != 1) {
    cVar1 = *pcStack_28;
    while ((cVar1 != '\0' && (((cVar1 == ' ' || (cVar1 == '\t')) || (cVar1 == '-'))))) {
      pcStack_28 = pcStack_28 + 1;
      cVar1 = *pcStack_28;
    }
    iVar3 = FUN_0c26145c(pcStack_28,auStack_24,10,&uStack_18);
    if (iVar3 == 1) {
      return 0x21;
    }
    if (iVar3 == 2) {
      if (iVar2 == 0) {
        *(uint *)(param_1 + 0xbf8) = uStack_20;
        *(int *)(param_1 + 0xbfc) = iStack_1c;
        return 0;
      }
    }
    else if ((iVar2 == 2) && (iVar3 == 0)) {
      *(uint *)(param_1 + 0x90) = uStack_18;
      *(int *)(param_1 + 0x94) = iStack_14;
      *(uint *)(param_1 + 0xbf8) = -uStack_18;
      *(uint *)(param_1 + 0xbfc) = -iStack_14 - (uint)(uStack_18 != 0);
      return 0;
    }
    if ((int)((iStack_14 - iStack_1c) - (uint)(uStack_18 < uStack_20)) < 0 ==
        (SBORROW4(iStack_14,iStack_1c) !=
        SBORROW4(iStack_14 - iStack_1c,(uint)(uStack_18 < uStack_20)))) {
      uVar4 = uStack_18 - uStack_20;
      iVar2 = (iStack_14 - iStack_1c) - (uint)(uStack_18 < uStack_20);
      if (iVar2 != 0x7fffffff || uVar4 != 0xffffffff) {
        *(uint *)(param_1 + 0x90) = uVar4 + 1;
        *(uint *)(param_1 + 0x94) = iVar2 + (uint)(0xfffffffe < uVar4);
        *(uint *)(param_1 + 0xbf8) = uStack_20;
        *(int *)(param_1 + 0xbfc) = iStack_1c;
        return 0;
      }
    }
  }
  return 0x21;
}


