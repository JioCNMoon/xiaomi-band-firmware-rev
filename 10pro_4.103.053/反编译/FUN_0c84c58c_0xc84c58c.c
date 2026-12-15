// FUN_0c84c58c @ 0xc84c58c  (thumb)

void FUN_0c84c58c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  func_0x0c596ca0(*param_1,1);
  iVar2 = func_0x0c596168(*param_1,0x2cdfae74);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = *param_1;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_30 = 0;
  iStack_2c = iVar3;
  func_0x0c596120(uRam20116bd0,&uStack_30,0,param_4);
  func_0x0c5974f0(iVar3);
  iStack_3c = 0;
  uVar4 = func_0x0c596100(iVar3,0,0x5a);
  iVar2 = *(int *)(iVar3 + 0x34);
  cVar1 = *(char *)(iVar2 + iStack_3c);
  uStack_30 = uVar4;
  while( true ) {
    if (cVar1 == '\0') {
      *(byte *)(iVar3 + 0x70) = *(byte *)(iVar3 + 0x70) | 1;
      iVar2 = FUN_0c89d134(iVar3);
      if (iVar2 != 0) {
        func_0x0c597698(uRam20116bd0,iVar2,0);
      }
      return;
    }
    func_0x0c596090(iVar2,&uStack_38,&uStack_34,&iStack_3c);
    func_0x0c596f18(uVar4,&uStack_30,uStack_38,uStack_34);
    if ((uStack_24._2_1_ != '\0') && (uStack_24._2_1_ != '\n')) break;
    iVar2 = *(int *)(iVar3 + 0x34);
    cVar1 = *(char *)(iVar2 + iStack_3c);
  }
  func_0x0c596c78(2,0x2ccc2c48,0x36c,0x2cdfae14,0x2ccc2cdc);
  *(byte *)(iVar3 + 0x70) = *(byte *)(iVar3 + 0x70) & 0xfe;
  return;
}


