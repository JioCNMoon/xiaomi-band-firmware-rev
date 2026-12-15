// FUN_0ca0ccf4 @ 0xca0ccf4  (thumb)

int FUN_0ca0ccf4(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 auStack_104 [2];
  char *pcStack_fc;
  char *apcStack_f8 [2];
  uint uStack_f0;
  char *pcStack_c8;
  byte bStack_c2;
  uint uStack_88;
  char cStack_79;
  undefined1 auStack_70 [8];
  uint uStack_68;
  
  auStack_104[0] = param_1;
  func_0x0cbbb510(auStack_70,0,0x58);
  iVar2 = FUN_0ca08388(auStack_104,&pcStack_fc,2);
  if (iVar2 != 0) {
    return iVar2;
  }
  pcStack_c8 = pcStack_fc;
  iVar2 = FUN_0ca07854(0x460);
  if (iVar2 == 0) {
    return 0x11;
  }
  *(int *)(pcStack_fc + 0x10) = iVar2;
  *(int *)(pcStack_fc + 0x14) = iVar2 + 0x200;
  iVar3 = FUN_0ca0a410(&pcStack_c8,auStack_104[0]);
  if (iVar3 != 0) goto LAB_0ca0cdbc;
  if (cStack_79 < '\0') {
    iVar3 = 6;
    goto LAB_0ca0cdbc;
  }
  if ((int)((uint)bStack_c2 << 0x1f) < 0) {
LAB_0ca0cdd4:
    iVar3 = 7;
  }
  else {
    cVar1 = *pcStack_fc;
    apcStack_f8[0] = pcStack_fc;
    if (cVar1 == '\x04') {
      FUN_0ca07874(pcStack_fc,apcStack_f8);
      uVar4 = uStack_f0;
      if ((bStack_c2 & 0x10) != 0) {
        uStack_68 = uStack_f0;
        uVar4 = uStack_68;
        goto LAB_0ca0cd84;
      }
    }
    else {
      uVar4 = (uint)*(ushort *)(uStack_88 + 0x1a);
      if (cVar1 == '\x03') {
        uStack_88 = (uint)*(ushort *)(uStack_88 + 0x14);
      }
      if (cVar1 == '\x03') {
        uVar4 = uVar4 | uStack_88 << 0x10;
      }
      if ((bStack_c2 & 0x10) != 0) {
LAB_0ca0cd84:
        uStack_68 = uVar4;
        uVar4 = uStack_68;
        iVar3 = FUN_0ca08a04(auStack_70,0);
        if (iVar3 != 0) goto LAB_0ca0cdbc;
        iVar3 = FUN_0ca09b70(auStack_70);
        if (iVar3 == 0) goto LAB_0ca0cdd4;
        if (iVar3 != 4) goto LAB_0ca0cdbc;
      }
    }
    iVar3 = FUN_0ca08ee4(&pcStack_c8);
    if ((iVar3 == 0) && ((uVar4 == 0 || (iVar3 = FUN_0ca0909c(apcStack_f8,uVar4,0), iVar3 == 0)))) {
      iVar3 = FUN_0ca08144(pcStack_fc);
    }
  }
LAB_0ca0cdbc:
  FUN_0ca07864(iVar2);
  return iVar3;
}


