// FUN_0c9a66d8 @ 0xc9a66d8  (thumb)

void FUN_0c9a66d8(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_30 = 0;
  iStack_2c = param_1;
  func_0x0ca00580(uRam2013eae0,&uStack_30,0);
  func_0x0ca00dc0(param_1);
  iStack_3c = 0;
  uVar2 = func_0x0ca00e08(param_1,0,0x5a);
  iVar3 = *(int *)(param_1 + 0x34);
  cVar1 = *(char *)(iVar3 + iStack_3c);
  uStack_30 = uVar2;
  while( true ) {
    if (cVar1 == '\0') {
      *(byte *)(param_1 + 0x70) = *(byte *)(param_1 + 0x70) | 1;
      iVar3 = FUN_0c9a628c(param_1);
      if (iVar3 != 0) {
        func_0x0ca00fe0(uRam2013eae0,iVar3,0);
      }
      return;
    }
    func_0x0ca00090(iVar3,&uStack_38,&uStack_34,&iStack_3c);
    func_0x0ca00ca0(uVar2,&uStack_30,uStack_38,uStack_34);
    if ((uStack_24._2_1_ != '\0') && (uStack_24._2_1_ != '\n')) break;
    iVar3 = *(int *)(param_1 + 0x34);
    cVar1 = *(char *)(iVar3 + iStack_3c);
  }
  func_0x0ca00ac0(2,0x2ccab744,0x2e8,0x2cdba7e4,0x2ccab808);
  *(byte *)(param_1 + 0x70) = *(byte *)(param_1 + 0x70) & 0xfe;
  return;
}


