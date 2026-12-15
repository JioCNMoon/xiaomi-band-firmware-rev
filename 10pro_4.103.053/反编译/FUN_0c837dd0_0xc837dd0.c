// FUN_0c837dd0 @ 0xc837dd0  (thumb)

undefined4 FUN_0c837dd0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == 0) {
    return 0;
  }
  if (*(short *)(param_1 + 0x88c) == 0) {
    return 0;
  }
  if (*(char *)(param_1 + 99) == '\0') {
    cVar1 = *(char *)(param_1 + 0x22);
  }
  else {
    iVar3 = param_1 + 99;
    iVar4 = FUN_0c83d544(iVar3,0x2ccef414);
    if (iVar4 != 0) goto LAB_0c837e50;
    cVar1 = *(char *)(param_1 + 0x22);
  }
  if (cVar1 != '\0') {
    iVar3 = param_1 + 0x22;
    iVar4 = FUN_0c83d544(iVar3,0x2ccef414);
    if (iVar4 != 0) goto LAB_0c837e50;
  }
  if (iRam20115d48 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6d22c,0x2ccbb310,0x2cdedb2c);
    iVar3 = param_1 + 99;
  }
  else {
    if (*(short *)(iRam20115d48 + 0xe6) != 0) {
      iVar4 = 0;
      do {
        iVar2 = iRam20115d48;
        iVar5 = iVar4 * 0x62;
        iVar3 = FUN_0c83d544(iVar5 + 0xe8 + iRam20115d48,param_1 + 0xa4);
        iVar4 = iVar4 + 1;
        if (iVar3 == 0) {
          iVar3 = param_1 + 99;
          FUN_0c83d578(iVar3,iVar5 + 0x109 + iVar2,0x40);
          goto LAB_0c837e50;
        }
      } while ((iVar4 < (int)(uint)*(ushort *)(iRam20115d48 + 0xe6)) && (iVar4 != 10));
    }
    FUN_0ca4ef40(4,0,0x2ccb336c,0x2ccbb310,0x2cdedb2c,param_1 + 0xa4);
    iVar3 = param_1 + 99;
  }
LAB_0c837e50:
  FUN_0ca46938(0x20115be4,200,0x2ccb3510,iVar3,param_1 + 0xa8e,param_1 + 0xaae);
  return 0x20115be4;
}


