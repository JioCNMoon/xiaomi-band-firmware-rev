// FUN_0c58d838 @ 0xc58d838  (thumb)

void FUN_0c58d838(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puStack_44;
  undefined4 auStack_40 [2];
  int iStack_38;
  undefined *puStack_30;
  
  iVar1 = func_0x0c4c8310();
  if (iVar1 == 0) {
    pcVar2 = (char *)FUN_0c5880f4();
    if (*pcVar2 == '\x01') {
      *pcVar2 = '\x02';
      isArray(*(undefined4 *)(iRam2011e720 + 0x14),0);
      func_0x0c4c8960(*(undefined4 *)(iRam2011e720 + 0x18),1);
      FUN_0c5881ac(pcVar2,0);
    }
    else {
      uVar4 = *(undefined4 *)(iRam2011e724 + 0x18);
      isArray(*(undefined4 *)(iRam2011e720 + 0x14),0);
      iVar1 = iRam2011e724;
      uVar3 = FUN_0c125c38(0x2cbe18fc);
      iVar1 = defineProperties(iVar1,uVar4);
      func_0x0c4c8980(auStack_40,0,0x24);
      puStack_44 = &UNK_0c64d809;
      puStack_30 = &UNK_0c64d7c1;
      FUN_0c40a130(iVar1,5,0,uVar3,0,&puStack_44,2);
      if (iVar1 != 0) {
        func_0x0c4c8cb8(*(undefined4 *)(iVar1 + 0x6c),0x4788ff,0);
      }
    }
  }
  else if (iVar1 == 1) {
    FUN_0c130d20(6,0x2cbe1910,0x2cbe1664,0x2cd3beac);
    func_0x0c4c8980(&puStack_44,0,0x2c);
    auStack_40[0] = 0xe0004;
    iStack_38 = iVar1;
    (*pcRam200eb6e4)(&puStack_44);
    return;
  }
  return;
}


