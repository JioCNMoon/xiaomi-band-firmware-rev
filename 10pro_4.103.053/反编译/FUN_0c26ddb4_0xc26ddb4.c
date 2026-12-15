// FUN_0c26ddb4 @ 0xc26ddb4  (thumb)

ulonglong FUN_0c26ddb4(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  int iStack_68;
  undefined1 auStack_64 [4];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int aiStack_58 [10];
  int iStack_30;
  int iStack_2c;
  uint uStack_1c;
  
  func_0x0c596e18(auStack_64,0,0x48);
  uStack_60 = 1;
  uStack_1c = param_5 & 1;
  iStack_2c = param_3 + param_2;
  aiStack_58[0] = 0x20;
  aiStack_58[1] = 1;
  iStack_68 = param_1;
  uStack_5c = param_4;
  iStack_30 = param_2;
  iVar1 = FUN_0c25f614(&iStack_68);
  if ((iVar1 == 0) &&
     (uVar4 = FUN_0c261db8(&iStack_68), iVar1 = (int)(uVar4 >> 0x20), piVar2 = (int *)uVar4,
     iVar1 != 6)) {
    if ((aiStack_58[0] == -0x56) || (uVar5 = FUN_0c25ede8(&iStack_68,0x2cbe4050), (int)uVar5 == 0))
    {
      return uVar4;
    }
    if ((0xfffffff4ffffffff < uVar4) && (iVar3 = *piVar2, *piVar2 = iVar3 + -1, iVar3 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar5 >> 0x20),piVar2,iVar1);
    }
  }
  FUN_0c215d6c(&iStack_68,aiStack_58);
  return 0;
}


