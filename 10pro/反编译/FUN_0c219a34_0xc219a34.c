// FUN_0c219a34 @ 0xc219a34  (thumb)

undefined4 FUN_0c219a34(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  
  iVar1 = func_0x0c4c85b0(param_2);
  uVar5 = 0;
  pcVar6 = (char *)0x2cced8a0;
  while( true ) {
    iVar2 = FUN_0c130bb0(pcVar6,0x2c);
    while (iVar2 != 0) {
      if ((iVar1 == iVar2 - (int)pcVar6) && (iVar3 = FUN_0c130b48(pcVar6,param_2,iVar1), iVar3 == 0)
         ) goto LAB_0c219ab0;
      pcVar6 = pcVar6 + (iVar2 - (int)pcVar6) + 1;
      iVar2 = FUN_0c130bb0(pcVar6,0x2c);
    }
    iVar2 = func_0x0c4c85b0(pcVar6);
    if ((iVar1 == iVar2) && (iVar3 = FUN_0c130b48(pcVar6,param_2,iVar1), iVar2 = iVar1, iVar3 == 0))
    break;
    pcVar6 = pcVar6 + iVar2 + 1;
    uVar5 = uVar5 + 1;
    if (*pcVar6 == '\0') {
      return 0xfffffffe;
    }
  }
LAB_0c219ab0:
  if ((int)uVar5 < 0x1e) {
    iVar1 = 1 << (uVar5 & 0xff);
  }
  else {
    iVar1 = *(int *)((uVar5 - 0x1e) * 4 + 0x2cce9fb0);
  }
  uVar4 = FUN_0c218594(param_1,iVar1);
  return uVar4;
}


