// FUN_0c0a8cc6 @ 0xc0a8cc6  (thumb)

undefined4 FUN_0c0a8cc6(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  code *pcVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  int iStack_28;
  int iStack_24;
  
  cVar1 = *(char *)(param_1 + param_3);
  iStack_28 = param_3;
  pcVar2 = pcRam2cce5c78;
  do {
    if (cVar1 == '\0') {
      pcRam2cce5c78 = pcVar2;
      return 0;
    }
    pcRam2cce5c78 = pcVar2;
    uVar3 = (*pcVar2)(param_1,&iStack_28);
    if ((((uVar3 == 0x202e) || (uVar3 - 0x590 < 0x170)) || (uVar3 - 0xfb1d < 0x2e3)) ||
       (uVar3 - 0xfe70 < 0x90)) {
      return 1;
    }
    if (pbRam20103380 == (byte *)0x0) {
      uVar5 = 0x20;
      pbVar4 = (byte *)0x2cb39464;
LAB_0c0a8d20:
      uVar6 = 0;
      do {
        uVar6 = uVar6 + 1 & 0xffff;
        if (uVar3 == uVar5) goto LAB_0c0a8d32;
        uVar5 = (uint)pbVar4[uVar6];
      } while (uVar5 != 0);
    }
    else {
      uVar5 = (uint)*pbRam20103380;
      pbVar4 = pbRam20103380;
      if (uVar5 != 0) goto LAB_0c0a8d20;
    }
    iStack_24 = 0;
    while (uVar5 = (*pcVar2)(0x2cce57f8,&iStack_24), uVar3 != uVar5) {
      if (*(char *)(iStack_24 + 0x2cce57f8) == '\0') {
        return 0;
      }
    }
LAB_0c0a8d32:
    cVar1 = *(char *)(param_1 + iStack_28);
    pcVar2 = pcRam2cce5c78;
  } while( true );
}


